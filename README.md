# Социально-педагогическая характеристика группы

Программа читает данные студентов из текстовых файлов и формирует LaTeX-документы с характеристикой группы. Для компиляции документов в PDF нужны GCC/G++, Make и TeX Live с пакетами для русского языка.

## Подготовка данных

Для каждого студента создайте отдельный текстовый файл в кодировке UTF-8. Каждое поле записывается с новой строки в формате `ключ=значение`. Для признаков укажите `1` — да, `0` — нет. Например:

```text
fullName=Иванов Иван Иванович
liveInGomel=1
outOfTown=0
benefitsChernobyl=0
```

Заполните все предусмотренные приложением признаки. Имена файлов студентов укажите в массиве `fileNames`, а их количество — в `STUDENT_COUNT`. Порядок признаков должен совпадать с порядком колонок таблицы; не меняйте его в `fieldNames` без соответствующего изменения шаблонов и обработки итогов.

## Поля признаков

- `liveInGomel` — постоянно проживает в Гомеле.
- `outOfTown` — иногородний студент.
- `benefitsChernobyl` — имеет льготы, связанные с катастрофой на ЧАЭС.
- `foreignCitizen` — иностранный гражданин.
- `paidEducation` — платная форма обучения.
- `freeEducation` — бюджетная форма обучения.
- `largeFamilyThreeChildren` — из многодетной семьи.
- `singleParentFamily` — из неполной семьи.
- `orphansInProvisionUniversity` — находится на гособеспечении в университете.
- `orphansOfMilitaryPersonnel` — ребёнок военнослужащего, погибшего при исполнении воинских обязанностей.
- `disabledChild` — ребёнок-инвалид.
- `disabledPersonGroupOne`, `disabledPersonGroupTwo`, `disabledPersonGroupThree` — инвалидность I, II или III группы соответственно.
- `married` — состоит в браке.
- `spouseStudentGSUHasChildren`, `spouseStudentGSUNoneChildren` — супруг или супруга учится в ГГУ; есть или нет детей соответственно.
- `spouseStudentSecondUVOHasChildren`, `spouseStudentSecondUVONoneChildren` — супруг или супруга учится в другом УВО; есть или нет детей.
- `spouseNoneStudentHasChildren`, `spouseNoneStudentNoneChildren` — супруг или супруга не учится; есть или нет детей.
- `hasChildrenNotMarried` — есть дети, не состоит в браке.
- `liveInDormitoryPaidEducation`, `liveInDormitoryFreeEducation` — проживает в общежитии и обучается платно или бюджетно.
- `liveInDormitoryOrphans`, `liveInDormitoryDisabled` — проживает в общежитии и относится к категории сирот или имеет инвалидность.
- `liveInDormitoryBenefitsChernobyl` — проживает в общежитии и имеет льготы, связанные с ЧАЭС.
- `liveInDormitoryLargeFamily`, `liveInDormitoryForeignCitizen` — проживает в общежитии и относится к многодетной семье или является иностранным гражданином.
- `achievementsInSportsScienceStudiesCreativity` — имеет достижения в спорте, науке, учёбе или творчестве.
- `memberBRSM` — член БРСМ.
- `unionMember` — член профсоюза.
- `participationInStudentSelfGovernment` — участвует в студенческом самоуправлении.

## Сборка

Запустите в папке проекта:

```bash
make
```
