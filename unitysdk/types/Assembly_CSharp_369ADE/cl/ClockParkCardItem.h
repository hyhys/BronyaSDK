#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cl/ClockParkCardRarity.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CLOCKPARKCARDITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xDE1DD40)
#define RPG_CLIENT_CLOCKPARKCARDITEM_CCTOR_OFFSET UNITYSDK_OFFSET(0xDE202D0)
#define RPG_CLIENT_CLOCKPARKCARDITEM_HASEMPTYSLOT_OFFSET UNITYSDK_OFFSET(0xDE1D940)
#define RPG_CLIENT_CLOCKPARKCARDITEM_HASANYDICE_OFFSET UNITYSDK_OFFSET(0xDE1F6F0)
#define RPG_CLIENT_CLOCKPARKCARDITEM_GETEFFECTROWS_OFFSET UNITYSDK_OFFSET(0xDE1F740)
#define RPG_CLIENT_CLOCKPARKCARDITEM_GETAVAILABLEACTIONROW_OFFSET UNITYSDK_OFFSET(0xDE1F940)
#define RPG_CLIENT_CLOCKPARKCARDITEM_TRYADDDICE_OFFSET UNITYSDK_OFFSET(0xDE1FA40)
#define RPG_CLIENT_CLOCKPARKCARDITEM_ADDDICE_OFFSET UNITYSDK_OFFSET(0xDE1FB70)
#define RPG_CLIENT_CLOCKPARKCARDITEM_SETDICE_OFFSET UNITYSDK_OFFSET(0xDE1DE10)
#define RPG_CLIENT_CLOCKPARKCARDITEM_REMOVEDICE_OFFSET UNITYSDK_OFFSET(0xDE1FCB0)
#define RPG_CLIENT_CLOCKPARKCARDITEM_INITCARDHINTRARITY_OFFSET UNITYSDK_OFFSET(0xDE1E2B0)
#define RPG_CLIENT_CLOCKPARKCARDITEM_ONDICECHANGED_OFFSET UNITYSDK_OFFSET(0xDE1FBF0)
#define RPG_CLIENT_CLOCKPARKCARDITEM_GET_SLOTINFO_OFFSET UNITYSDK_OFFSET(0xDE1FF70)
#define RPG_CLIENT_CLOCKPARKCARDITEM_SET_SLOTINFO_OFFSET UNITYSDK_OFFSET(0xDE1FF80)
#define RPG_CLIENT_CLOCKPARKCARDITEM_GET_CARDVALUE_OFFSET UNITYSDK_OFFSET(0xDE1FF90)
#define RPG_CLIENT_CLOCKPARKCARDITEM_SET_CARDVALUE_OFFSET UNITYSDK_OFFSET(0xDE1FFA0)
#define RPG_CLIENT_CLOCKPARKCARDITEM_GET_CARDTIPS_OFFSET UNITYSDK_OFFSET(0xDE1FFB0)
#define RPG_CLIENT_CLOCKPARKCARDITEM_GET_CARDTIPSPARAM_OFFSET UNITYSDK_OFFSET(0xDE200E0)
#define RPG_CLIENT_CLOCKPARKCARDITEM_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xDE20130)
#define RPG_CLIENT_CLOCKPARKCARDITEM_SET_CONFIG_OFFSET UNITYSDK_OFFSET(0xDE20140)
#define RPG_CLIENT_CLOCKPARKCARDITEM_GET_CARDDESC_OFFSET UNITYSDK_OFFSET(0xDE20150)
#define RPG_CLIENT_CLOCKPARKCARDITEM_GET_CARDTAG_OFFSET UNITYSDK_OFFSET(0xDE201C0)
#define RPG_CLIENT_CLOCKPARKCARDITEM_GET_CARDFOREIMGPATH_OFFSET UNITYSDK_OFFSET(0xDE20230)
#define RPG_CLIENT_CLOCKPARKCARDITEM_GET_CARDIMGPATH_OFFSET UNITYSDK_OFFSET(0xDE20280)
#define RPG_CLIENT_CLOCKPARKCARDITEM_GET_CARDSLOTCOUNT_OFFSET UNITYSDK_OFFSET(0xDE1E260)
#define RPG_CLIENT_CLOCKPARKCARDITEM_GET_CARDTIPSTYPE_OFFSET UNITYSDK_OFFSET(0xDE20090)

namespace RPG::Client {
namespace offsets {
struct ClockParkCardItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64045u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EffectResult = 0x10u;
    static constexpr ::std::size_t kField_AttributeDisplayPositiveHint = 0x18u;
    static constexpr ::std::size_t kField_m_SlotInfo_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_SuccessEffectResult = 0x30u;
    static constexpr ::std::size_t kField_AttributeDisplayNegativeHint = 0x38u;
    static constexpr ::std::size_t kField_AttributeBuffHint = 0x40u;
    static constexpr ::std::size_t kField_CardID = 0x48u;
    static constexpr ::std::size_t kField_m_CardValue_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_Rarity = 0x50u;
    static constexpr ::std::uint32_t kStatic_m_EffectHelper = 0x20390u;
    static constexpr ::std::uint32_t kStatic_OnDiceChangedActionCallback = 0x20398u;
    static constexpr ::std::uint32_t kStatic_m_DiceMaxValue = 0x7B60u;
    static constexpr ::std::uint32_t kStatic_m_DiceMinValue = 0x7B64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE1DD40u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDE202D0u;
    static constexpr ::std::uintptr_t kRva_HasEmptySlot = 0xDE1D940u;
    static constexpr ::std::uintptr_t kRva_HasAnyDice = 0xDE1F6F0u;
    static constexpr ::std::uintptr_t kRva_GetEffectRows = 0xDE1F740u;
    static constexpr ::std::uintptr_t kRva_GetAvailableActionRow = 0xDE1F940u;
    static constexpr ::std::uintptr_t kRva_TryAddDice = 0xDE1FA40u;
    static constexpr ::std::uintptr_t kRva_AddDice = 0xDE1FB70u;
    static constexpr ::std::uintptr_t kRva_SetDice = 0xDE1DE10u;
    static constexpr ::std::uintptr_t kRva_RemoveDice = 0xDE1FCB0u;
    static constexpr ::std::uintptr_t kRva_m_InitCardHintRarity = 0xDE1E2B0u;
    static constexpr ::std::uintptr_t kRva_m_OnDiceChanged = 0xDE1FBF0u;
    static constexpr ::std::uintptr_t kRva_get_SlotInfo = 0xDE1FF70u;
    static constexpr ::std::uintptr_t kRva_set_SlotInfo = 0xDE1FF80u;
    static constexpr ::std::uintptr_t kRva_get_CardValue = 0xDE1FF90u;
    static constexpr ::std::uintptr_t kRva_set_CardValue = 0xDE1FFA0u;
    static constexpr ::std::uintptr_t kRva_get_CardTips = 0xDE1FFB0u;
    static constexpr ::std::uintptr_t kRva_get_CardTipsParam = 0xDE200E0u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0xDE20130u;
    static constexpr ::std::uintptr_t kRva_set_Config = 0xDE20140u;
    static constexpr ::std::uintptr_t kRva_get_CardDesc = 0xDE20150u;
    static constexpr ::std::uintptr_t kRva_get_CardTag = 0xDE201C0u;
    static constexpr ::std::uintptr_t kRva_get_CardForeImgPath = 0xDE20230u;
    static constexpr ::std::uintptr_t kRva_get_CardImgPath = 0xDE20280u;
    static constexpr ::std::uintptr_t kRva_get_CardSlotCount = 0xDE1E260u;
    static constexpr ::std::uintptr_t kRva_get_CardTipsType = 0xDE20090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClockParkCardItem_TypeDefinitionIndex = 64045u;
#pragma pack(push, 1)
class ClockParkCardItem : public ::Il2CppObject {
public:
    ::RPG::Client::ClockParkEffectResult* EffectResult; // 0x10
    ::Il2CppDictionary<::RPG::Client::ClockParkAttributeType, ::System::Boolean>* AttributeDisplayPositiveHint; // 0x18
    ::RPG::Client::ClockParkSlotInfo* m_SlotInfo_k_u_BackingField; // 0x20
    ::RPG::GameCore::ClockParkCardRow* m_Config_k_u_BackingField; // 0x28
    ::RPG::Client::ClockParkEffectResult* SuccessEffectResult; // 0x30
    ::Il2CppDictionary<::RPG::Client::ClockParkAttributeType, ::System::Boolean>* AttributeDisplayNegativeHint; // 0x38
    ::Il2CppDictionary<::RPG::Client::ClockParkAttributeType, ::System::Boolean>* AttributeBuffHint; // 0x40
    ::System::UInt32 CardID; // 0x48
    ::System::UInt32 m_CardValue_k_u_BackingField; // 0x4C
    ::RPG::Client::ClockParkCardRarity Rarity; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::ClockParkEffectResult** StaticGet_m_EffectHelper() noexcept {
        return reinterpret_cast<::RPG::Client::ClockParkEffectResult**>(::Il2CppClass::GetStaticFieldFromIndex(ClockParkCardItem_TypeDefinitionIndex, 0x20390u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_OnDiceChangedActionCallback() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ClockParkCardItem_TypeDefinitionIndex, 0x20398u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_m_DiceMaxValue() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(ClockParkCardItem_TypeDefinitionIndex, 0x7B60u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_m_DiceMinValue() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(ClockParkCardItem_TypeDefinitionIndex, 0x7B64u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE1DD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCARDITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCARDITEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDE202D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCARDITEM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCARDITEM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HasEmptySlot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasEmptySlot { static constexpr ::std::uintptr_t rva = 0xDE1D940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasEmptySlot"; using Fn = Fn_HasEmptySlot; };
    ::System::Boolean HasEmptySlot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCARDITEM_HASEMPTYSLOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCARDITEM_HASEMPTYSLOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasAnyDice = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasAnyDice { static constexpr ::std::uintptr_t rva = 0xDE1F6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAnyDice"; using Fn = Fn_HasAnyDice; };
    ::System::Boolean HasAnyDice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCARDITEM_HASANYDICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCARDITEM_HASANYDICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEffectRows = ::Il2CppList<::RPG::GameCore::ClockParkEffectRow*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEffectRows { static constexpr ::std::uintptr_t rva = 0xDE1F740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEffectRows"; using Fn = Fn_GetEffectRows; };
    ::Il2CppList<::RPG::GameCore::ClockParkEffectRow*>* GetEffectRows(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCARDITEM_GETEFFECTROWS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::ClockParkEffectRow*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCARDITEM_GETEFFECTROWS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAvailableActionRow = ::RPG::GameCore::ClockParkCardActionRow* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAvailableActionRow { static constexpr ::std::uintptr_t rva = 0xDE1F940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvailableActionRow"; using Fn = Fn_GetAvailableActionRow; };
    ::RPG::GameCore::ClockParkCardActionRow* GetAvailableActionRow(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCARDITEM_GETAVAILABLEACTIONROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ClockParkCardActionRow* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCARDITEM_GETAVAILABLEACTIONROW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryAddDice = ::System::Boolean (*)(void*, ::RPG::Client::ClockParkDiceItem*, const ::MethodInfo*);
    struct Hook_TryAddDice { static constexpr ::std::uintptr_t rva = 0xDE1FA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAddDice"; using Fn = Fn_TryAddDice; };
    ::System::Boolean TryAddDice(::RPG::Client::ClockParkDiceItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCARDITEM_TRYADDDICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ClockParkDiceItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCARDITEM_TRYADDDICE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddDice = ::System::Boolean (*)(void*, ::System::Int32, ::RPG::Client::ClockParkDiceItem*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddDice { static constexpr ::std::uintptr_t rva = 0xDE1FB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddDice"; using Fn = Fn_AddDice; };
    ::System::Boolean AddDice(::System::Int32 a1, ::RPG::Client::ClockParkDiceItem* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCARDITEM_ADDDICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::RPG::Client::ClockParkDiceItem*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCARDITEM_ADDDICE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetDice = ::System::Void (*)(void*, ::System::Int32, ::RPG::Client::ClockParkDiceItem*, const ::MethodInfo*);
    struct Hook_SetDice { static constexpr ::std::uintptr_t rva = 0xDE1DE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDice"; using Fn = Fn_SetDice; };
    ::System::Void SetDice(::System::Int32 a1, ::RPG::Client::ClockParkDiceItem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCARDITEM_SETDICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::Client::ClockParkDiceItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCARDITEM_SETDICE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RemoveDice = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RemoveDice { static constexpr ::std::uintptr_t rva = 0xDE1FCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveDice"; using Fn = Fn_RemoveDice; };
    ::System::Boolean RemoveDice(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCARDITEM_REMOVEDICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCARDITEM_REMOVEDICE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitCardHintRarity = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitCardHintRarity { static constexpr ::std::uintptr_t rva = 0xDE1E2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitCardHintRarity"; using Fn = Fn_m_InitCardHintRarity; };
    ::System::Void m_InitCardHintRarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCARDITEM_INITCARDHINTRARITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCARDITEM_INITCARDHINTRARITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnDiceChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDiceChanged { static constexpr ::std::uintptr_t rva = 0xDE1FBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnDiceChanged"; using Fn = Fn_m_OnDiceChanged; };
    ::System::Void m_OnDiceChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCARDITEM_ONDICECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCARDITEM_ONDICECHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SlotInfo = ::RPG::Client::ClockParkSlotInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SlotInfo { static constexpr ::std::uintptr_t rva = 0xDE1FF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SlotInfo"; using Fn = Fn_get_SlotInfo; };
    ::RPG::Client::ClockParkSlotInfo* get_SlotInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCARDITEM_GET_SLOTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ClockParkSlotInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCARDITEM_GET_SLOTINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SlotInfo = ::System::Void (*)(void*, ::RPG::Client::ClockParkSlotInfo*, const ::MethodInfo*);
    struct Hook_set_SlotInfo { static constexpr ::std::uintptr_t rva = 0xDE1FF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SlotInfo"; using Fn = Fn_set_SlotInfo; };
    ::System::Void set_SlotInfo(::RPG::Client::ClockParkSlotInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCARDITEM_SET_SLOTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ClockParkSlotInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCARDITEM_SET_SLOTINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CardValue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CardValue { static constexpr ::std::uintptr_t rva = 0xDE1FF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CardValue"; using Fn = Fn_get_CardValue; };
    ::System::UInt32 get_CardValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCARDITEM_GET_CARDVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCARDITEM_GET_CARDVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CardValue = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CardValue { static constexpr ::std::uintptr_t rva = 0xDE1FFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CardValue"; using Fn = Fn_set_CardValue; };
    ::System::Void set_CardValue(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCARDITEM_SET_CARDVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCARDITEM_SET_CARDVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CardTips = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_CardTips { static constexpr ::std::uintptr_t rva = 0xDE1FFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CardTips"; using Fn = Fn_get_CardTips; };
    ::RPG::Client::TextID get_CardTips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCARDITEM_GET_CARDTIPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCARDITEM_GET_CARDTIPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CardTipsParam = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CardTipsParam { static constexpr ::std::uintptr_t rva = 0xDE200E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CardTipsParam"; using Fn = Fn_get_CardTipsParam; };
    ::System::UInt32 get_CardTipsParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCARDITEM_GET_CARDTIPSPARAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCARDITEM_GET_CARDTIPSPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Config = ::RPG::GameCore::ClockParkCardRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0xDE20130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::RPG::GameCore::ClockParkCardRow* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCARDITEM_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ClockParkCardRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCARDITEM_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Config = ::System::Void (*)(void*, ::RPG::GameCore::ClockParkCardRow*, const ::MethodInfo*);
    struct Hook_set_Config { static constexpr ::std::uintptr_t rva = 0xDE20140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Config"; using Fn = Fn_set_Config; };
    ::System::Void set_Config(::RPG::GameCore::ClockParkCardRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCARDITEM_SET_CONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ClockParkCardRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCARDITEM_SET_CONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CardDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_CardDesc { static constexpr ::std::uintptr_t rva = 0xDE20150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CardDesc"; using Fn = Fn_get_CardDesc; };
    ::RPG::Client::TextID get_CardDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCARDITEM_GET_CARDDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCARDITEM_GET_CARDDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CardTag = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_CardTag { static constexpr ::std::uintptr_t rva = 0xDE201C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CardTag"; using Fn = Fn_get_CardTag; };
    ::RPG::Client::TextID get_CardTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCARDITEM_GET_CARDTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCARDITEM_GET_CARDTAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CardForeImgPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CardForeImgPath { static constexpr ::std::uintptr_t rva = 0xDE20230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CardForeImgPath"; using Fn = Fn_get_CardForeImgPath; };
    ::System::String* get_CardForeImgPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCARDITEM_GET_CARDFOREIMGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCARDITEM_GET_CARDFOREIMGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CardImgPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CardImgPath { static constexpr ::std::uintptr_t rva = 0xDE20280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CardImgPath"; using Fn = Fn_get_CardImgPath; };
    ::System::String* get_CardImgPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCARDITEM_GET_CARDIMGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCARDITEM_GET_CARDIMGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CardSlotCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CardSlotCount { static constexpr ::std::uintptr_t rva = 0xDE1E260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CardSlotCount"; using Fn = Fn_get_CardSlotCount; };
    ::System::UInt32 get_CardSlotCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCARDITEM_GET_CARDSLOTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCARDITEM_GET_CARDSLOTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CardTipsType = ::RPG::GameCore::ClockParkCardTipsTypeEnum (*)(void*, const ::MethodInfo*);
    struct Hook_get_CardTipsType { static constexpr ::std::uintptr_t rva = 0xDE20090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CardTipsType"; using Fn = Fn_get_CardTipsType; };
    ::RPG::GameCore::ClockParkCardTipsTypeEnum get_CardTipsType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCARDITEM_GET_CARDTIPSTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ClockParkCardTipsTypeEnum (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCARDITEM_GET_CARDTIPSTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClockParkCardItem) == 0x58, "ClockParkCardItem size mismatch");
static_assert(offsetof(ClockParkCardItem, EffectResult) == 0x10, "ClockParkCardItem.EffectResult offset mismatch");
static_assert(offsetof(ClockParkCardItem, AttributeDisplayPositiveHint) == 0x18, "ClockParkCardItem.AttributeDisplayPositiveHint offset mismatch");
static_assert(offsetof(ClockParkCardItem, m_SlotInfo_k_u_BackingField) == 0x20, "ClockParkCardItem.m_SlotInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(ClockParkCardItem, m_Config_k_u_BackingField) == 0x28, "ClockParkCardItem.m_Config_k_u_BackingField offset mismatch");
static_assert(offsetof(ClockParkCardItem, SuccessEffectResult) == 0x30, "ClockParkCardItem.SuccessEffectResult offset mismatch");
static_assert(offsetof(ClockParkCardItem, AttributeDisplayNegativeHint) == 0x38, "ClockParkCardItem.AttributeDisplayNegativeHint offset mismatch");
static_assert(offsetof(ClockParkCardItem, AttributeBuffHint) == 0x40, "ClockParkCardItem.AttributeBuffHint offset mismatch");
static_assert(offsetof(ClockParkCardItem, CardID) == 0x48, "ClockParkCardItem.CardID offset mismatch");
static_assert(offsetof(ClockParkCardItem, m_CardValue_k_u_BackingField) == 0x4C, "ClockParkCardItem.m_CardValue_k_u_BackingField offset mismatch");
static_assert(offsetof(ClockParkCardItem, Rarity) == 0x50, "ClockParkCardItem.Rarity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
