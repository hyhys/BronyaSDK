#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jn/JNALBIEDNLH.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define NELDMGIGNPH_CTOR_OFFSET UNITYSDK_OFFSET(0xCBECFC0)
#define NELDMGIGNPH_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0xCBED110)
#define NELDMGIGNPH_GONPDMJKNDG_OFFSET UNITYSDK_OFFSET(0xCBED870)
#define NELDMGIGNPH_FGFFFICOLCN_OFFSET UNITYSDK_OFFSET(0xCBEDA70)
#define NELDMGIGNPH_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xCBEDE30)
#define NELDMGIGNPH_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xCBEDE70)

namespace offsets {
struct NELDMGIGNPH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82239u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GIEHPOMKGKG = 0x28u;
    static constexpr ::std::size_t kField_DIJCEKBNNKK = 0x30u;
    static constexpr ::std::size_t kField_LLNIGIGFCEA = 0x38u;
    static constexpr ::std::size_t kField_KLBDNLEGJPB = 0x3Cu;
    static constexpr ::std::size_t kField_DKOFFPPGEFI = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBECFC0u;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0xCBED110u;
    static constexpr int kSlot_HKKFFCBJOKM = 4;
    static constexpr ::std::uintptr_t kRva_GONPDMJKNDG = 0xCBED870u;
    static constexpr ::std::uintptr_t kRva_FGFFFICOLCN = 0xCBEDA70u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xCBEDE30u;
    static constexpr int kSlot_HADOHLNHHGB = 5;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xCBEDE70u;
    static constexpr int kSlot_JLANKNHFKCN = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NELDMGIGNPH_TypeDefinitionIndex = 82239u;
#pragma pack(push, 1)
class NELDMGIGNPH : public ::JNALBIEDNLH {
public:
    ::RPG::GameCore::ChenLingBattleAbility_SummonSoldier* GIEHPOMKGKG; // 0x28
    ::Il2CppObject* DIJCEKBNNKK; // 0x30
    ::System::Single LLNIGIGFCEA; // 0x38
    ::System::Boolean KLBDNLEGJPB; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::System::Single DKOFFPPGEFI; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::BaseChenLingBattleAbilityNodeConfig*, ::CIIKBJFOKHL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBECFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::BaseChenLingBattleAbilityNodeConfig* a1, ::CIIKBJFOKHL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NELDMGIGNPH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BaseChenLingBattleAbilityNodeConfig*, ::CIIKBJFOKHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NELDMGIGNPH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HKKFFCBJOKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0xCBED110u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Void HKKFFCBJOKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NELDMGIGNPH_HKKFFCBJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NELDMGIGNPH_HKKFFCBJOKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HKKFFCBJOKM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GONPDMJKNDG = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_GONPDMJKNDG { static constexpr ::std::uintptr_t rva = 0xCBED870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GONPDMJKNDG"; using Fn = Fn_GONPDMJKNDG; };
    ::UnityEngine::Vector3 GONPDMJKNDG(::UnityEngine::Vector3 a1, ::System::Single a2, ::System::Single a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NELDMGIGNPH_GONPDMJKNDG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NELDMGIGNPH_GONPDMJKNDG_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FGFFFICOLCN = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::OMNJCDDMLHI*, const ::MethodInfo*);
    struct Hook_FGFFFICOLCN { static constexpr ::std::uintptr_t rva = 0xCBEDA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGFFFICOLCN"; using Fn = Fn_FGFFFICOLCN; };
    ::System::Boolean FGFFFICOLCN(::UnityEngine::Vector3 a1, ::System::Single a2, ::System::Single a3, ::OMNJCDDMLHI* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NELDMGIGNPH_FGFFFICOLCN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::OMNJCDDMLHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NELDMGIGNPH_FGFFFICOLCN_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xCBEDE30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NELDMGIGNPH_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NELDMGIGNPH_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xCBEDE70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NELDMGIGNPH_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NELDMGIGNPH_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NELDMGIGNPH) == 0x48, "NELDMGIGNPH size mismatch");
static_assert(offsetof(NELDMGIGNPH, GIEHPOMKGKG) == 0x28, "NELDMGIGNPH.GIEHPOMKGKG offset mismatch");
static_assert(offsetof(NELDMGIGNPH, DIJCEKBNNKK) == 0x30, "NELDMGIGNPH.DIJCEKBNNKK offset mismatch");
static_assert(offsetof(NELDMGIGNPH, LLNIGIGFCEA) == 0x38, "NELDMGIGNPH.LLNIGIGFCEA offset mismatch");
static_assert(offsetof(NELDMGIGNPH, KLBDNLEGJPB) == 0x3C, "NELDMGIGNPH.KLBDNLEGJPB offset mismatch");
static_assert(offsetof(NELDMGIGNPH, DKOFFPPGEFI) == 0x40, "NELDMGIGNPH.DKOFFPPGEFI offset mismatch");
UNITYSDK_DIAG_POP
