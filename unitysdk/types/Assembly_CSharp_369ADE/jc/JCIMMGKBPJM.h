#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jc/JCIMMGKBPJM__BEIEBDOFIIE.h"

#define JCIMMGKBPJM_CTOR_OFFSET UNITYSDK_OFFSET(0xBFB85D0)
#define JCIMMGKBPJM_ABHMCPCPPPP_OFFSET UNITYSDK_OFFSET(0xBFB7180)
#define JCIMMGKBPJM_PMEMJPBAKNO_OFFSET UNITYSDK_OFFSET(0xBFB7FB0)
#define JCIMMGKBPJM_MEHFBLBEGMA_OFFSET UNITYSDK_OFFSET(0xBFB7C40)

namespace offsets {
struct JCIMMGKBPJM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81320u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBFB85D0u;
    static constexpr ::std::uintptr_t kRva_ABHMCPCPPPP = 0xBFB7180u;
    static constexpr int kSlot_ABHMCPCPPPP = 4;
    static constexpr ::std::uintptr_t kRva_PMEMJPBAKNO = 0xBFB7FB0u;
    static constexpr ::std::uintptr_t kRva_MEHFBLBEGMA = 0xBFB7C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCIMMGKBPJM_TypeDefinitionIndex = 81320u;
#pragma pack(push, 1)
class JCIMMGKBPJM : public ::Il2CppObject {
public:
    using BEIEBDOFIIE = ::JCIMMGKBPJM__BEIEBDOFIIE;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBFB85D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCIMMGKBPJM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCIMMGKBPJM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ABHMCPCPPPP = ::Il2CppObject* (*)(void*, ::IOGNBKGNPFD*, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig*, const ::MethodInfo*);
    struct Hook_ABHMCPCPPPP { static constexpr ::std::uintptr_t rva = 0xBFB7180u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ABHMCPCPPPP"; using Fn = Fn_ABHMCPCPPPP; };
    ::Il2CppObject* ABHMCPCPPPP(::IOGNBKGNPFD* a1, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCIMMGKBPJM_ABHMCPCPPPP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::IOGNBKGNPFD*, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCIMMGKBPJM_ABHMCPCPPPP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ABHMCPCPPPP(::IOGNBKGNPFD* a1, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_PMEMJPBAKNO = ::GHMGGIHEHJE* (*)(::GHMGGIHEHJE*, ::JIJBCGDANLJ*, ::RPG::Client::RoadRashGameAbilityTargetSelector_FireTargetConfig*, const ::MethodInfo*);
    struct Hook_PMEMJPBAKNO { static constexpr ::std::uintptr_t rva = 0xBFB7FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMEMJPBAKNO"; using Fn = Fn_PMEMJPBAKNO; };
    static ::GHMGGIHEHJE* PMEMJPBAKNO(::GHMGGIHEHJE* a1, ::JIJBCGDANLJ* a2, ::RPG::Client::RoadRashGameAbilityTargetSelector_FireTargetConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCIMMGKBPJM_PMEMJPBAKNO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GHMGGIHEHJE* (*)(::GHMGGIHEHJE*, ::JIJBCGDANLJ*, ::RPG::Client::RoadRashGameAbilityTargetSelector_FireTargetConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCIMMGKBPJM_PMEMJPBAKNO_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MEHFBLBEGMA = ::JCIMMGKBPJM__BEIEBDOFIIE (*)(::GHMGGIHEHJE*, ::RPG::Client::RoadRashGameAbilityTargetSelector_FireTargetConfig*, const ::MethodInfo*);
    struct Hook_MEHFBLBEGMA { static constexpr ::std::uintptr_t rva = 0xBFB7C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEHFBLBEGMA"; using Fn = Fn_MEHFBLBEGMA; };
    static ::JCIMMGKBPJM__BEIEBDOFIIE MEHFBLBEGMA(::GHMGGIHEHJE* a1, ::RPG::Client::RoadRashGameAbilityTargetSelector_FireTargetConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCIMMGKBPJM_MEHFBLBEGMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::JCIMMGKBPJM__BEIEBDOFIIE (*)(::GHMGGIHEHJE*, ::RPG::Client::RoadRashGameAbilityTargetSelector_FireTargetConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCIMMGKBPJM_MEHFBLBEGMA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCIMMGKBPJM) == 0x10, "JCIMMGKBPJM size mismatch");
UNITYSDK_DIAG_POP
