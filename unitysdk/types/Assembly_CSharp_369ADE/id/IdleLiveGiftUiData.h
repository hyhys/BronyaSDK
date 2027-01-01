#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/id/IdleLiveGiftEffectType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTUIDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD6BB150)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTUIDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xD6BA910)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTUIDATA_INITGIFTCONTENT_OFFSET UNITYSDK_OFFSET(0xD6BB160)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTUIDATA_INITSENDERICON_OFFSET UNITYSDK_OFFSET(0xD6BB330)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveGiftUiData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78997u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SenderUiData = 0x10u;
    static constexpr ::std::size_t kField_Icon = 0x18u;
    static constexpr ::std::size_t kField_AbilityName = 0x20u;
    static constexpr ::std::size_t kField_SenderIcon = 0x28u;
    static constexpr ::std::size_t kField_Content = 0x30u;
    static constexpr ::std::size_t kField_GiftId = 0x40u;
    static constexpr ::std::size_t kField_Rarity = 0x44u;
    static constexpr ::std::size_t kField_ItemId = 0x48u;
    static constexpr ::std::size_t kField_EffectType = 0x4Cu;
    static constexpr ::std::size_t kField_Count = 0x50u;
    static constexpr ::std::size_t kField_FlySpeed = 0x54u;
    static constexpr ::std::size_t kField_HasAbility = 0x58u;
    static constexpr ::std::size_t kField_ProtectTime = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6BB150u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD6BA910u;
    static constexpr ::std::uintptr_t kRva_m_InitGiftContent = 0xD6BB160u;
    static constexpr ::std::uintptr_t kRva_m_InitSenderIcon = 0xD6BB330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveGiftUiData_TypeDefinitionIndex = 78997u;
#pragma pack(push, 1)
class IdleLiveGiftUiData : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityIdleLive::GiftSenderUiData* SenderUiData; // 0x10
    ::System::String* Icon; // 0x18
    ::System::String* AbilityName; // 0x20
    ::System::String* SenderIcon; // 0x28
    ::RPG::Client::TextID Content; // 0x30
    ::System::UInt32 GiftId; // 0x40
    ::System::UInt32 Rarity; // 0x44
    ::System::UInt32 ItemId; // 0x48
    ::RPG::GameCore::IdleLiveGiftEffectType EffectType; // 0x4C
    ::System::UInt32 Count; // 0x50
    ::System::Single FlySpeed; // 0x54
    ::System::Boolean HasAbility; // 0x58
    ::std::uint8_t _pad_0x59[0x3];
    ::System::Single ProtectTime; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6BB150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTUIDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTUIDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ActivityIdleLive::IdleLiveGiftUiData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD6BA910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ActivityIdleLive::IdleLiveGiftUiData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTUIDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveGiftUiData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTUIDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_InitGiftContent = ::System::Void (*)(void*, ::RPG::GameCore::IdleLiveGiftRow*, const ::MethodInfo*);
    struct Hook_m_InitGiftContent { static constexpr ::std::uintptr_t rva = 0xD6BB160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitGiftContent"; using Fn = Fn_m_InitGiftContent; };
    ::System::Void m_InitGiftContent(::RPG::GameCore::IdleLiveGiftRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTUIDATA_INITGIFTCONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::IdleLiveGiftRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTUIDATA_INITGIFTCONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitSenderIcon = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_InitSenderIcon { static constexpr ::std::uintptr_t rva = 0xD6BB330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitSenderIcon"; using Fn = Fn_m_InitSenderIcon; };
    ::System::Void m_InitSenderIcon(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTUIDATA_INITSENDERICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTUIDATA_INITSENDERICON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveGiftUiData) == 0x60, "IdleLiveGiftUiData size mismatch");
static_assert(offsetof(IdleLiveGiftUiData, SenderUiData) == 0x10, "IdleLiveGiftUiData.SenderUiData offset mismatch");
static_assert(offsetof(IdleLiveGiftUiData, Icon) == 0x18, "IdleLiveGiftUiData.Icon offset mismatch");
static_assert(offsetof(IdleLiveGiftUiData, AbilityName) == 0x20, "IdleLiveGiftUiData.AbilityName offset mismatch");
static_assert(offsetof(IdleLiveGiftUiData, SenderIcon) == 0x28, "IdleLiveGiftUiData.SenderIcon offset mismatch");
static_assert(offsetof(IdleLiveGiftUiData, Content) == 0x30, "IdleLiveGiftUiData.Content offset mismatch");
static_assert(offsetof(IdleLiveGiftUiData, GiftId) == 0x40, "IdleLiveGiftUiData.GiftId offset mismatch");
static_assert(offsetof(IdleLiveGiftUiData, Rarity) == 0x44, "IdleLiveGiftUiData.Rarity offset mismatch");
static_assert(offsetof(IdleLiveGiftUiData, ItemId) == 0x48, "IdleLiveGiftUiData.ItemId offset mismatch");
static_assert(offsetof(IdleLiveGiftUiData, EffectType) == 0x4C, "IdleLiveGiftUiData.EffectType offset mismatch");
static_assert(offsetof(IdleLiveGiftUiData, Count) == 0x50, "IdleLiveGiftUiData.Count offset mismatch");
static_assert(offsetof(IdleLiveGiftUiData, FlySpeed) == 0x54, "IdleLiveGiftUiData.FlySpeed offset mismatch");
static_assert(offsetof(IdleLiveGiftUiData, HasAbility) == 0x58, "IdleLiveGiftUiData.HasAbility offset mismatch");
static_assert(offsetof(IdleLiveGiftUiData, ProtectTime) == 0x5C, "IdleLiveGiftUiData.ProtectTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
