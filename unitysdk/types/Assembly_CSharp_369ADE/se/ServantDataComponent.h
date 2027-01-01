#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/CharacterDataComponent.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_SERVANTDATACOMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0xFC11B10)
#define RPG_GAMECORE_SERVANTDATACOMPONENT_INITBATTLECHARACTERDATA_OFFSET UNITYSDK_OFFSET(0xFC10E80)
#define RPG_GAMECORE_SERVANTDATACOMPONENT_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFC113E0)
#define RPG_GAMECORE_SERVANTDATACOMPONENT_ONABILITYCHARACTERINITIALIZED_OFFSET UNITYSDK_OFFSET(0xFC115A0)
#define RPG_GAMECORE_SERVANTDATACOMPONENT_RESETSERVANTPROPERTY_OFFSET UNITYSDK_OFFSET(0xFC11620)
#define RPG_GAMECORE_SERVANTDATACOMPONENT_INITEVENT_OFFSET UNITYSDK_OFFSET(0xFC11310)
#define RPG_GAMECORE_SERVANTDATACOMPONENT_UNINITEVENT_OFFSET UNITYSDK_OFFSET(0xFC114D0)
#define RPG_GAMECORE_SERVANTDATACOMPONENT_ONPREABILITYADD_OFFSET UNITYSDK_OFFSET(0xFC11850)
#define RPG_GAMECORE_SERVANTDATACOMPONENT_ISLIFEBINDINGTARGET_OFFSET UNITYSDK_OFFSET(0xFC118F0)
#define RPG_GAMECORE_SERVANTDATACOMPONENT_ONCHARACTERSTAGESTATECHANGE_OFFSET UNITYSDK_OFFSET(0xFC11980)
#define RPG_GAMECORE_SERVANTDATACOMPONENT_GET_HASLIFE_OFFSET UNITYSDK_OFFSET(0xFC11A30)
#define RPG_GAMECORE_SERVANTDATACOMPONENT_SET_ROWDATA_OFFSET UNITYSDK_OFFSET(0xFC11A40)
#define RPG_GAMECORE_SERVANTDATACOMPONENT_GET_SERVANTROWDATA_OFFSET UNITYSDK_OFFSET(0xFC11AD0)
#define RPG_GAMECORE_SERVANTDATACOMPONENT_GET_AVATARSERVANTROW_OFFSET UNITYSDK_OFFSET(0xFC11AE0)
#define RPG_GAMECORE_SERVANTDATACOMPONENT_GET_SERVANTCONFIG_OFFSET UNITYSDK_OFFSET(0xFC112F0)
#define RPG_GAMECORE_SERVANTDATACOMPONENT_GET_CREATEPARAMS_OFFSET UNITYSDK_OFFSET(0xFC11B00)

namespace RPG::GameCore {
namespace offsets {
struct ServantDataComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60024u;
    static constexpr ::std::size_t kSize = 0x150u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CreateParams = 0x140u;
    static constexpr ::std::size_t kField_m_ServantRowData = 0x148u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFC11B10u;
    static constexpr ::std::uintptr_t kRva_InitBattleCharacterData = 0xFC10E80u;
    static constexpr int kSlot_InitBattleCharacterData = 26;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFC113E0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnAbilityCharacterInitialized = 0xFC115A0u;
    static constexpr int kSlot_OnAbilityCharacterInitialized = 25;
    static constexpr ::std::uintptr_t kRva_ResetServantProperty = 0xFC11620u;
    static constexpr ::std::uintptr_t kRva_m_InitEvent = 0xFC11310u;
    static constexpr ::std::uintptr_t kRva_m_UnInitEvent = 0xFC114D0u;
    static constexpr ::std::uintptr_t kRva_m_OnPreAbilityAdd = 0xFC11850u;
    static constexpr ::std::uintptr_t kRva_m_IsLifeBindingTarget = 0xFC118F0u;
    static constexpr ::std::uintptr_t kRva_m_OnCharacterStageStateChange = 0xFC11980u;
    static constexpr ::std::uintptr_t kRva_get_HasLife = 0xFC11A30u;
    static constexpr int kSlot_get_HasLife = 28;
    static constexpr ::std::uintptr_t kRva_set_RowData = 0xFC11A40u;
    static constexpr int kSlot_set_RowData = 30;
    static constexpr ::std::uintptr_t kRva_get_ServantRowData = 0xFC11AD0u;
    static constexpr ::std::uintptr_t kRva_get_AvatarServantRow = 0xFC11AE0u;
    static constexpr ::std::uintptr_t kRva_get_ServantConfig = 0xFC112F0u;
    static constexpr ::std::uintptr_t kRva_get_CreateParams = 0xFC11B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ServantDataComponent_TypeDefinitionIndex = 60024u;
#pragma pack(push, 1)
class ServantDataComponent : public ::RPG::GameCore::CharacterDataComponent {
public:
    ::CCLCHEGGNOF* m_CreateParams; // 0x140
    ::RPG::GameCore::ServantRowData* m_ServantRowData; // 0x148
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFC11B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVANTDATACOMPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVANTDATACOMPONENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitBattleCharacterData = ::System::Void (*)(void*, ::HLHIKGINAHB*, const ::MethodInfo*);
    struct Hook_InitBattleCharacterData { static constexpr ::std::uintptr_t rva = 0xFC10E80u; static constexpr int slot = 26; static constexpr ::std::string_view name = "InitBattleCharacterData"; using Fn = Fn_InitBattleCharacterData; };
    ::System::Void InitBattleCharacterData(::HLHIKGINAHB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVANTDATACOMPONENT_INITBATTLECHARACTERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HLHIKGINAHB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVANTDATACOMPONENT_INITBATTLECHARACTERDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_InitBattleCharacterData(::HLHIKGINAHB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFC113E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVANTDATACOMPONENT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVANTDATACOMPONENT_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnAbilityCharacterInitialized = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent*, const ::MethodInfo*);
    struct Hook_OnAbilityCharacterInitialized { static constexpr ::std::uintptr_t rva = 0xFC115A0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OnAbilityCharacterInitialized"; using Fn = Fn_OnAbilityCharacterInitialized; };
    ::System::Void OnAbilityCharacterInitialized(::RPG::GameCore::TurnBasedAbilityComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVANTDATACOMPONENT_ONABILITYCHARACTERINITIALIZED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVANTDATACOMPONENT_ONABILITYCHARACTERINITIALIZED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAbilityCharacterInitialized(::RPG::GameCore::TurnBasedAbilityComponent* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_ResetServantProperty = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_ResetServantProperty { static constexpr ::std::uintptr_t rva = 0xFC11620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetServantProperty"; using Fn = Fn_ResetServantProperty; };
    ::System::Void ResetServantProperty(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVANTDATACOMPONENT_RESETSERVANTPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVANTDATACOMPONENT_RESETSERVANTPROPERTY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_InitEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitEvent { static constexpr ::std::uintptr_t rva = 0xFC11310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitEvent"; using Fn = Fn_m_InitEvent; };
    ::System::Void m_InitEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVANTDATACOMPONENT_INITEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVANTDATACOMPONENT_INITEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnInitEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnInitEvent { static constexpr ::std::uintptr_t rva = 0xFC114D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnInitEvent"; using Fn = Fn_m_UnInitEvent; };
    ::System::Void m_UnInitEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVANTDATACOMPONENT_UNINITEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVANTDATACOMPONENT_UNINITEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnPreAbilityAdd = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnPreAbilityAdd { static constexpr ::std::uintptr_t rva = 0xFC11850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPreAbilityAdd"; using Fn = Fn_m_OnPreAbilityAdd; };
    ::System::Void m_OnPreAbilityAdd(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVANTDATACOMPONENT_ONPREABILITYADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVANTDATACOMPONENT_ONPREABILITYADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsLifeBindingTarget = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_IsLifeBindingTarget { static constexpr ::std::uintptr_t rva = 0xFC118F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsLifeBindingTarget"; using Fn = Fn_m_IsLifeBindingTarget; };
    ::System::Boolean m_IsLifeBindingTarget(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVANTDATACOMPONENT_ISLIFEBINDINGTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVANTDATACOMPONENT_ISLIFEBINDINGTARGET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCharacterStageStateChange = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnCharacterStageStateChange { static constexpr ::std::uintptr_t rva = 0xFC11980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCharacterStageStateChange"; using Fn = Fn_m_OnCharacterStageStateChange; };
    ::System::Void m_OnCharacterStageStateChange(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVANTDATACOMPONENT_ONCHARACTERSTAGESTATECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVANTDATACOMPONENT_ONCHARACTERSTAGESTATECHANGE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_HasLife = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasLife { static constexpr ::std::uintptr_t rva = 0xFC11A30u; static constexpr int slot = 28; static constexpr ::std::string_view name = "get_HasLife"; using Fn = Fn_get_HasLife; };
    ::System::Boolean get_HasLife(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVANTDATACOMPONENT_GET_HASLIFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVANTDATACOMPONENT_GET_HASLIFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_HasLife() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_set_RowData = ::System::Void (*)(void*, ::RPG::GameCore::ICharacterRowData*, const ::MethodInfo*);
    struct Hook_set_RowData { static constexpr ::std::uintptr_t rva = 0xFC11A40u; static constexpr int slot = 30; static constexpr ::std::string_view name = "set_RowData"; using Fn = Fn_set_RowData; };
    ::System::Void set_RowData(::RPG::GameCore::ICharacterRowData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVANTDATACOMPONENT_SET_ROWDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ICharacterRowData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVANTDATACOMPONENT_SET_ROWDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_RowData(::RPG::GameCore::ICharacterRowData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_get_ServantRowData = ::RPG::GameCore::ServantRowData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ServantRowData { static constexpr ::std::uintptr_t rva = 0xFC11AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ServantRowData"; using Fn = Fn_get_ServantRowData; };
    ::RPG::GameCore::ServantRowData* get_ServantRowData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVANTDATACOMPONENT_GET_SERVANTROWDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ServantRowData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVANTDATACOMPONENT_GET_SERVANTROWDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarServantRow = ::RPG::GameCore::IAvatarServantRowWrap* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarServantRow { static constexpr ::std::uintptr_t rva = 0xFC11AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarServantRow"; using Fn = Fn_get_AvatarServantRow; };
    ::RPG::GameCore::IAvatarServantRowWrap* get_AvatarServantRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVANTDATACOMPONENT_GET_AVATARSERVANTROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::IAvatarServantRowWrap* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVANTDATACOMPONENT_GET_AVATARSERVANTROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ServantConfig = ::RPG::GameCore::ServantConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ServantConfig { static constexpr ::std::uintptr_t rva = 0xFC112F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ServantConfig"; using Fn = Fn_get_ServantConfig; };
    ::RPG::GameCore::ServantConfig* get_ServantConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVANTDATACOMPONENT_GET_SERVANTCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ServantConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVANTDATACOMPONENT_GET_SERVANTCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CreateParams = ::CCLCHEGGNOF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CreateParams { static constexpr ::std::uintptr_t rva = 0xFC11B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CreateParams"; using Fn = Fn_get_CreateParams; };
    ::CCLCHEGGNOF* get_CreateParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVANTDATACOMPONENT_GET_CREATEPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CCLCHEGGNOF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVANTDATACOMPONENT_GET_CREATEPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ServantDataComponent) == 0x150, "ServantDataComponent size mismatch");
static_assert(offsetof(ServantDataComponent, m_CreateParams) == 0x140, "ServantDataComponent.m_CreateParams offset mismatch");
static_assert(offsetof(ServantDataComponent, m_ServantRowData) == 0x148, "ServantDataComponent.m_ServantRowData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
