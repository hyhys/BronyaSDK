#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kd/KDFFHMDFALG__PoseSwitchState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define KDFFHMDFALG_GAPADHHDCNC_CEIKNGGDEAO_OFFSET UNITYSDK_OFFSET(0x1AB20)
#define KDFFHMDFALG_GAPADHHDCNC_HOIOFOIGHCC_OFFSET UNITYSDK_OFFSET(0x1AB70)
#define KDFFHMDFALG_GAPADHHDCNC_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x1AB80)

namespace offsets {
struct KDFFHMDFALG__GAPADHHDCNC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63121u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CGDDOHKNKAF = 0x0u;
    static constexpr ::std::size_t kField_BMDHDNGHOFA = 0x8u;
    static constexpr ::std::size_t kField_AINMCIAHGMM = 0x18u;
    static constexpr ::std::size_t kField_NMBCMMJMIPA = 0x1Cu;
    static constexpr ::std::size_t kField_LOFKEOFNMKA = 0x2Cu;
    static constexpr ::std::size_t kField_ELCEJCOGOFJ = 0x38u;
    static constexpr ::std::size_t kField_EIBGEGPABFK = 0x3Cu;
    static constexpr ::std::size_t kField_OEOHHAMKMEC = 0x40u;
    static constexpr ::std::size_t kField_LIHJCMNPNAG = 0x44u;
    static constexpr ::std::size_t kField_BLDAGLHGDMJ = 0x48u;
    static constexpr ::std::size_t kField_CCPJNBEJAKL = 0x4Cu;
    static constexpr ::std::uintptr_t kRva_CEIKNGGDEAO = 0x1AB20u;
    static constexpr ::std::uintptr_t kRva_HOIOFOIGHCC = 0x1AB70u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x1AB80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KDFFHMDFALG__GAPADHHDCNC_TypeDefinitionIndex = 63121u;
#pragma pack(push, 1)
struct KDFFHMDFALG__GAPADHHDCNC {
    ::ELHDFFLAFGN* CGDDOHKNKAF; // 0x0
    ::UnityEngine::Quaternion BMDHDNGHOFA; // 0x8
    ::System::UInt32 AINMCIAHGMM; // 0x18
    ::UnityEngine::Quaternion NMBCMMJMIPA; // 0x1C
    ::UnityEngine::Vector3 LOFKEOFNMKA; // 0x2C
    ::System::Single ELCEJCOGOFJ; // 0x38
    ::System::Single EIBGEGPABFK; // 0x3C
    ::System::Boolean OEOHHAMKMEC; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::KDFFHMDFALG__PoseSwitchState LIHJCMNPNAG; // 0x44
    ::System::UInt32 BLDAGLHGDMJ; // 0x48
    ::System::UInt32 CCPJNBEJAKL; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CEIKNGGDEAO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CEIKNGGDEAO { static constexpr ::std::uintptr_t rva = 0x1AB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEIKNGGDEAO"; using Fn = Fn_CEIKNGGDEAO; };
    ::System::Boolean CEIKNGGDEAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDFFHMDFALG_GAPADHHDCNC_CEIKNGGDEAO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDFFHMDFALG_GAPADHHDCNC_CEIKNGGDEAO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HOIOFOIGHCC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HOIOFOIGHCC { static constexpr ::std::uintptr_t rva = 0x1AB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOIOFOIGHCC"; using Fn = Fn_HOIOFOIGHCC; };
    ::System::Boolean HOIOFOIGHCC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDFFHMDFALG_GAPADHHDCNC_HOIOFOIGHCC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDFFHMDFALG_GAPADHHDCNC_HOIOFOIGHCC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x1AB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDFFHMDFALG_GAPADHHDCNC_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDFFHMDFALG_GAPADHHDCNC_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KDFFHMDFALG__GAPADHHDCNC) == 0x50, "KDFFHMDFALG__GAPADHHDCNC size mismatch");
static_assert(offsetof(KDFFHMDFALG__GAPADHHDCNC, CGDDOHKNKAF) == 0x0, "KDFFHMDFALG__GAPADHHDCNC.CGDDOHKNKAF offset mismatch");
static_assert(offsetof(KDFFHMDFALG__GAPADHHDCNC, BMDHDNGHOFA) == 0x8, "KDFFHMDFALG__GAPADHHDCNC.BMDHDNGHOFA offset mismatch");
static_assert(offsetof(KDFFHMDFALG__GAPADHHDCNC, AINMCIAHGMM) == 0x18, "KDFFHMDFALG__GAPADHHDCNC.AINMCIAHGMM offset mismatch");
static_assert(offsetof(KDFFHMDFALG__GAPADHHDCNC, NMBCMMJMIPA) == 0x1C, "KDFFHMDFALG__GAPADHHDCNC.NMBCMMJMIPA offset mismatch");
static_assert(offsetof(KDFFHMDFALG__GAPADHHDCNC, LOFKEOFNMKA) == 0x2C, "KDFFHMDFALG__GAPADHHDCNC.LOFKEOFNMKA offset mismatch");
static_assert(offsetof(KDFFHMDFALG__GAPADHHDCNC, ELCEJCOGOFJ) == 0x38, "KDFFHMDFALG__GAPADHHDCNC.ELCEJCOGOFJ offset mismatch");
static_assert(offsetof(KDFFHMDFALG__GAPADHHDCNC, EIBGEGPABFK) == 0x3C, "KDFFHMDFALG__GAPADHHDCNC.EIBGEGPABFK offset mismatch");
static_assert(offsetof(KDFFHMDFALG__GAPADHHDCNC, OEOHHAMKMEC) == 0x40, "KDFFHMDFALG__GAPADHHDCNC.OEOHHAMKMEC offset mismatch");
static_assert(offsetof(KDFFHMDFALG__GAPADHHDCNC, LIHJCMNPNAG) == 0x44, "KDFFHMDFALG__GAPADHHDCNC.LIHJCMNPNAG offset mismatch");
static_assert(offsetof(KDFFHMDFALG__GAPADHHDCNC, BLDAGLHGDMJ) == 0x48, "KDFFHMDFALG__GAPADHHDCNC.BLDAGLHGDMJ offset mismatch");
static_assert(offsetof(KDFFHMDFALG__GAPADHHDCNC, CCPJNBEJAKL) == 0x4C, "KDFFHMDFALG__GAPADHHDCNC.CCPJNBEJAKL offset mismatch");
UNITYSDK_DIAG_POP
