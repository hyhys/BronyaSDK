#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jn/JNALBIEDNLH.h"

#define PPCLNGCEGAB_CTOR_OFFSET UNITYSDK_OFFSET(0xD4DDFC0)
#define PPCLNGCEGAB_PLOCMANNCPB_OFFSET UNITYSDK_OFFSET(0xD4DDFA0)
#define PPCLNGCEGAB_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0xD4DE050)
#define PPCLNGCEGAB_IJEPAJIMDPA_OFFSET UNITYSDK_OFFSET(0xD4DE330)
#define PPCLNGCEGAB_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xD4DE6E0)
#define PPCLNGCEGAB_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xD4DE740)
#define PPCLNGCEGAB_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xD4DE780)

namespace offsets {
struct PPCLNGCEGAB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82223u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MJHFACCBGLL = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4DDFC0u;
    static constexpr ::std::uintptr_t kRva_PLOCMANNCPB = 0xD4DDFA0u;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0xD4DE050u;
    static constexpr int kSlot_HKKFFCBJOKM = 4;
    static constexpr ::std::uintptr_t kRva_IJEPAJIMDPA = 0xD4DE330u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xD4DE6E0u;
    static constexpr int kSlot_JLANKNHFKCN = 7;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xD4DE740u;
    static constexpr int kSlot_HADOHLNHHGB = 5;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xD4DE780u;
    static constexpr int kSlot_KHGIKBFDLFB = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPCLNGCEGAB_TypeDefinitionIndex = 82223u;
#pragma pack(push, 1)
class PPCLNGCEGAB : public ::JNALBIEDNLH {
public:
    ::RPG::GameCore::ChenLingBattleAbility_FireVisualEffect* MJHFACCBGLL; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::BaseChenLingBattleAbilityNodeConfig*, ::CIIKBJFOKHL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4DDFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::BaseChenLingBattleAbilityNodeConfig* a1, ::CIIKBJFOKHL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPCLNGCEGAB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BaseChenLingBattleAbilityNodeConfig*, ::CIIKBJFOKHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPCLNGCEGAB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PLOCMANNCPB = ::RPG::GameCore::ChenLingBattleEffectConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_PLOCMANNCPB { static constexpr ::std::uintptr_t rva = 0xD4DDFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLOCMANNCPB"; using Fn = Fn_PLOCMANNCPB; };
    ::RPG::GameCore::ChenLingBattleEffectConfig* PLOCMANNCPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPCLNGCEGAB_PLOCMANNCPB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChenLingBattleEffectConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPCLNGCEGAB_PLOCMANNCPB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HKKFFCBJOKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0xD4DE050u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Void HKKFFCBJOKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPCLNGCEGAB_HKKFFCBJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPCLNGCEGAB_HKKFFCBJOKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HKKFFCBJOKM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_IJEPAJIMDPA = ::System::Void (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_IJEPAJIMDPA { static constexpr ::std::uintptr_t rva = 0xD4DE330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJEPAJIMDPA"; using Fn = Fn_IJEPAJIMDPA; };
    ::System::Void IJEPAJIMDPA(::ALMFLCJCHKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPCLNGCEGAB_IJEPAJIMDPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPCLNGCEGAB_IJEPAJIMDPA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xD4DE6E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPCLNGCEGAB_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPCLNGCEGAB_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xD4DE740u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPCLNGCEGAB_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPCLNGCEGAB_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xD4DE780u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPCLNGCEGAB_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPCLNGCEGAB_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KHGIKBFDLFB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPCLNGCEGAB) == 0x30, "PPCLNGCEGAB size mismatch");
static_assert(offsetof(PPCLNGCEGAB, MJHFACCBGLL) == 0x28, "PPCLNGCEGAB.MJHFACCBGLL offset mismatch");
UNITYSDK_DIAG_POP
