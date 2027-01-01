#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hj/HJIOMFDJLLA.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/od/ODHMHHGKCJP.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define CJJMHCJPHLN_CTOR_OFFSET UNITYSDK_OFFSET(0xE58B270)
#define CJJMHCJPHLN_NCNIPPEOPGP_OFFSET UNITYSDK_OFFSET(0xE58B120)
#define CJJMHCJPHLN_FHAPPCADGCE_OFFSET UNITYSDK_OFFSET(0xE58B190)

namespace offsets {
struct CJJMHCJPHLN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56290u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE58B270u;
    static constexpr ::std::uintptr_t kRva_NCNIPPEOPGP = 0xE58B120u;
    static constexpr int kSlot_NCNIPPEOPGP = 12;
    static constexpr ::std::uintptr_t kRva_FHAPPCADGCE = 0xE58B190u;
    static constexpr int kSlot_FHAPPCADGCE = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CJJMHCJPHLN_TypeDefinitionIndex = 56290u;
#pragma pack(push, 1)
class CJJMHCJPHLN : public ::ODHMHHGKCJP {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE58B270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJJMHCJPHLN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJJMHCJPHLN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NCNIPPEOPGP = ::MOMODPMFIKE* (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_NCNIPPEOPGP { static constexpr ::std::uintptr_t rva = 0xE58B120u; static constexpr int slot = 12; static constexpr ::std::string_view name = "NCNIPPEOPGP"; using Fn = Fn_NCNIPPEOPGP; };
    ::MOMODPMFIKE* NCNIPPEOPGP(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJJMHCJPHLN_NCNIPPEOPGP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MOMODPMFIKE* (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJJMHCJPHLN_NCNIPPEOPGP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::MOMODPMFIKE* CallVirtual_NCNIPPEOPGP(::RPG::GameCore::FixPoint a1) {
        return ::unitysdk::invoke_virtual<::MOMODPMFIKE*>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_FHAPPCADGCE = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::HJIOMFDJLLA, const ::MethodInfo*);
    struct Hook_FHAPPCADGCE { static constexpr ::std::uintptr_t rva = 0xE58B190u; static constexpr int slot = 13; static constexpr ::std::string_view name = "FHAPPCADGCE"; using Fn = Fn_FHAPPCADGCE; };
    ::System::Void FHAPPCADGCE(::RPG::GameCore::FixPoint a1, ::HJIOMFDJLLA a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJJMHCJPHLN_FHAPPCADGCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::HJIOMFDJLLA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJJMHCJPHLN_FHAPPCADGCE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_FHAPPCADGCE(::RPG::GameCore::FixPoint a1, ::HJIOMFDJLLA a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CJJMHCJPHLN) == 0x38, "CJJMHCJPHLN size mismatch");
UNITYSDK_DIAG_POP
