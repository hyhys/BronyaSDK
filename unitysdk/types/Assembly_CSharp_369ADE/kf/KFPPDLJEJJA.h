#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ik/IKTransformRef.h"

#define KFPPDLJEJJA_CIJDJDICMMM_OFFSET UNITYSDK_OFFSET(0x1B490)
#define KFPPDLJEJJA_PAJNLHNAKFH_OFFSET UNITYSDK_OFFSET(0x1B4F0)
#define KFPPDLJEJJA_LNNAEEICHND_OFFSET UNITYSDK_OFFSET(0x1B500)
#define KFPPDLJEJJA_PKELPMDKHCB_OFFSET UNITYSDK_OFFSET(0x1B510)

namespace offsets {
struct KFPPDLJEJJA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71587u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CPMJKEFEHNG = 0x0u;
    static constexpr ::std::size_t kField_ABMPFJPOBNK = 0x8u;
    static constexpr ::std::size_t kField_BFNECDGPLKD = 0x10u;
    static constexpr ::std::size_t kField_JMLLFGFHEPF = 0x18u;
    static constexpr ::std::size_t kField_FCKMPDEABHO = 0x20u;
    static constexpr ::std::uintptr_t kRva_CIJDJDICMMM = 0x1B490u;
    static constexpr ::std::uintptr_t kRva_PAJNLHNAKFH = 0x1B4F0u;
    static constexpr ::std::uintptr_t kRva_LNNAEEICHND = 0x1B500u;
    static constexpr ::std::uintptr_t kRva_PKELPMDKHCB = 0x1B510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KFPPDLJEJJA_TypeDefinitionIndex = 71587u;
#pragma pack(push, 1)
struct KFPPDLJEJJA {
    ::System::Boolean CPMJKEFEHNG; // 0x0
    ::std::uint8_t _pad_0x1[0x7];
    ::Il2CppArray<::OBENABFOGDA>* ABMPFJPOBNK; // 0x8
    ::Il2CppArray<::FIDNALJJLMJ>* BFNECDGPLKD; // 0x10
    ::Il2CppArray<::RPG::Client::AimSolver__ODFFMKBADOO>* JMLLFGFHEPF; // 0x18
    ::Il2CppList<::UnityEngine::Quaternion>* FCKMPDEABHO; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CIJDJDICMMM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CIJDJDICMMM { static constexpr ::std::uintptr_t rva = 0x1B490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIJDJDICMMM"; using Fn = Fn_CIJDJDICMMM; };
    ::System::Boolean CIJDJDICMMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFPPDLJEJJA_CIJDJDICMMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFPPDLJEJJA_CIJDJDICMMM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PAJNLHNAKFH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PAJNLHNAKFH { static constexpr ::std::uintptr_t rva = 0x1B4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAJNLHNAKFH"; using Fn = Fn_PAJNLHNAKFH; };
    ::System::Boolean PAJNLHNAKFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFPPDLJEJJA_PAJNLHNAKFH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFPPDLJEJJA_PAJNLHNAKFH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LNNAEEICHND = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LNNAEEICHND { static constexpr ::std::uintptr_t rva = 0x1B500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNNAEEICHND"; using Fn = Fn_LNNAEEICHND; };
    ::System::Boolean LNNAEEICHND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFPPDLJEJJA_LNNAEEICHND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFPPDLJEJJA_LNNAEEICHND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PKELPMDKHCB = ::System::Void (*)(void*, ::RootMotion::IKJob::IKTransformRef, const ::MethodInfo*);
    struct Hook_PKELPMDKHCB { static constexpr ::std::uintptr_t rva = 0x1B510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKELPMDKHCB"; using Fn = Fn_PKELPMDKHCB; };
    ::System::Void PKELPMDKHCB(::RootMotion::IKJob::IKTransformRef a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFPPDLJEJJA_PKELPMDKHCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RootMotion::IKJob::IKTransformRef, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFPPDLJEJJA_PKELPMDKHCB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KFPPDLJEJJA) == 0x28, "KFPPDLJEJJA size mismatch");
static_assert(offsetof(KFPPDLJEJJA, CPMJKEFEHNG) == 0x0, "KFPPDLJEJJA.CPMJKEFEHNG offset mismatch");
static_assert(offsetof(KFPPDLJEJJA, ABMPFJPOBNK) == 0x8, "KFPPDLJEJJA.ABMPFJPOBNK offset mismatch");
static_assert(offsetof(KFPPDLJEJJA, BFNECDGPLKD) == 0x10, "KFPPDLJEJJA.BFNECDGPLKD offset mismatch");
static_assert(offsetof(KFPPDLJEJJA, JMLLFGFHEPF) == 0x18, "KFPPDLJEJJA.JMLLFGFHEPF offset mismatch");
static_assert(offsetof(KFPPDLJEJJA, FCKMPDEABHO) == 0x20, "KFPPDLJEJJA.FCKMPDEABHO offset mismatch");
UNITYSDK_DIAG_POP
