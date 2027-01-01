#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct NOMNCJNIHEH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86224u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKGGBEAELPE = 0x0u;
    static constexpr ::std::size_t kField_JMBBELFBOOP = 0x8u;
    static constexpr ::std::size_t kField_DBBNCOIGOEE = 0x10u;
    static constexpr ::std::size_t kField_NJPMBLBIBOD = 0x18u;
    static constexpr ::std::size_t kField_GAJLMKAAABE = 0x20u;
    static constexpr ::std::size_t kField_IHANNLFHALC = 0x28u;
    static constexpr ::std::size_t kField_DLGIAODIPNE = 0x30u;
    static constexpr ::std::size_t kField_FFKDGAJNLCC = 0x38u;
    static constexpr ::std::size_t kField_MLDLOJJBIJD = 0x3Cu;
    static constexpr ::std::size_t kField_LCHLDHNIILN = 0x40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NOMNCJNIHEH_TypeDefinitionIndex = 86224u;
#pragma pack(push, 1)
struct NOMNCJNIHEH {
    ::IMPIEEHBDPL* FKGGBEAELPE; // 0x0
    ::Il2CppObject* JMBBELFBOOP; // 0x8
    ::Il2CppObject* DBBNCOIGOEE; // 0x10
    ::System::Action* NJPMBLBIBOD; // 0x18
    ::DLNJIEKDFFA* GAJLMKAAABE; // 0x20
    ::Il2CppObject* IHANNLFHALC; // 0x28
    ::Il2CppObject* DLGIAODIPNE; // 0x30
    ::System::Boolean FFKDGAJNLCC; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::UInt32 MLDLOJJBIJD; // 0x3C
    ::System::UInt32 LCHLDHNIILN; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NOMNCJNIHEH) == 0x48, "NOMNCJNIHEH size mismatch");
static_assert(offsetof(NOMNCJNIHEH, FKGGBEAELPE) == 0x0, "NOMNCJNIHEH.FKGGBEAELPE offset mismatch");
static_assert(offsetof(NOMNCJNIHEH, JMBBELFBOOP) == 0x8, "NOMNCJNIHEH.JMBBELFBOOP offset mismatch");
static_assert(offsetof(NOMNCJNIHEH, DBBNCOIGOEE) == 0x10, "NOMNCJNIHEH.DBBNCOIGOEE offset mismatch");
static_assert(offsetof(NOMNCJNIHEH, NJPMBLBIBOD) == 0x18, "NOMNCJNIHEH.NJPMBLBIBOD offset mismatch");
static_assert(offsetof(NOMNCJNIHEH, GAJLMKAAABE) == 0x20, "NOMNCJNIHEH.GAJLMKAAABE offset mismatch");
static_assert(offsetof(NOMNCJNIHEH, IHANNLFHALC) == 0x28, "NOMNCJNIHEH.IHANNLFHALC offset mismatch");
static_assert(offsetof(NOMNCJNIHEH, DLGIAODIPNE) == 0x30, "NOMNCJNIHEH.DLGIAODIPNE offset mismatch");
static_assert(offsetof(NOMNCJNIHEH, FFKDGAJNLCC) == 0x38, "NOMNCJNIHEH.FFKDGAJNLCC offset mismatch");
static_assert(offsetof(NOMNCJNIHEH, MLDLOJJBIJD) == 0x3C, "NOMNCJNIHEH.MLDLOJJBIJD offset mismatch");
static_assert(offsetof(NOMNCJNIHEH, LCHLDHNIILN) == 0x40, "NOMNCJNIHEH.LCHLDHNIILN offset mismatch");
UNITYSDK_DIAG_POP
