#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FATEBUFFSLOTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE1E0A20)
#define RPG_CLIENT_FATEBUFFSLOTDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE1E0A30)
#define RPG_CLIENT_FATEBUFFSLOTDATA_SETSLOTINDEX_OFFSET UNITYSDK_OFFSET(0xE1E0AB0)
#define RPG_CLIENT_FATEBUFFSLOTDATA_EQUIPBUFFDATA_OFFSET UNITYSDK_OFFSET(0xE1E0B10)
#define RPG_CLIENT_FATEBUFFSLOTDATA_CLEARSLOT_OFFSET UNITYSDK_OFFSET(0xE1E0B60)
#define RPG_CLIENT_FATEBUFFSLOTDATA_ISUSEDIFFICULTYUNLOCKPHASE_OFFSET UNITYSDK_OFFSET(0xE1E0BB0)
#define RPG_CLIENT_FATEBUFFSLOTDATA_GET_SLOTID_OFFSET UNITYSDK_OFFSET(0xE1E0CA0)
#define RPG_CLIENT_FATEBUFFSLOTDATA_SET_SLOTID_OFFSET UNITYSDK_OFFSET(0xE1E0CB0)
#define RPG_CLIENT_FATEBUFFSLOTDATA_GET_EQUIPPEDBUFFDATA_OFFSET UNITYSDK_OFFSET(0xE1E0CC0)
#define RPG_CLIENT_FATEBUFFSLOTDATA_SET_EQUIPPEDBUFFDATA_OFFSET UNITYSDK_OFFSET(0xE1E0CD0)
#define RPG_CLIENT_FATEBUFFSLOTDATA_GET_SLOTINDEX_OFFSET UNITYSDK_OFFSET(0xE1E0CE0)
#define RPG_CLIENT_FATEBUFFSLOTDATA_SET_SLOTINDEX_OFFSET UNITYSDK_OFFSET(0xE1E0CF0)
#define RPG_CLIENT_FATEBUFFSLOTDATA_GET_EXTRASLOTINDEX_OFFSET UNITYSDK_OFFSET(0xE1E0D00)
#define RPG_CLIENT_FATEBUFFSLOTDATA_SET_EXTRASLOTINDEX_OFFSET UNITYSDK_OFFSET(0xE1E0D10)
#define RPG_CLIENT_FATEBUFFSLOTDATA_GET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xE1DF0F0)
#define RPG_CLIENT_FATEBUFFSLOTDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xE1E0EF0)
#define RPG_CLIENT_FATEBUFFSLOTDATA_GET_SLOTTYPE_OFFSET UNITYSDK_OFFSET(0xE1E0D20)
#define RPG_CLIENT_FATEBUFFSLOTDATA_GET_UNLOCKPHASE_OFFSET UNITYSDK_OFFSET(0xE1E0E70)
#define RPG_CLIENT_FATEBUFFSLOTDATA_GET_LOCKHINTDISPLAYID_OFFSET UNITYSDK_OFFSET(0xE1E1030)
#define RPG_CLIENT_FATEBUFFSLOTDATA_GET_LOCKHINTDISPLAYTEXTSTR_OFFSET UNITYSDK_OFFSET(0xE1E1090)
#define RPG_CLIENT_FATEBUFFSLOTDATA_GET_LOCKHINTDISPLAYTEXT_OFFSET UNITYSDK_OFFSET(0xE1E11A0)
#define RPG_CLIENT_FATEBUFFSLOTDATA_GET_UNLOCKREMAINROUNDS_OFFSET UNITYSDK_OFFSET(0xE1E1240)

namespace RPG::Client {
namespace offsets {
struct FateBuffSlotData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66631u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EquippedBuffData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Row = 0x18u;
    static constexpr ::std::size_t kField_m_BelongBuffInfo = 0x20u;
    static constexpr ::std::size_t kField_m_SlotID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ExtraSlotIndex_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_SlotIndex_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1E0A20u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE1E0A30u;
    static constexpr ::std::uintptr_t kRva_SetSlotIndex = 0xE1E0AB0u;
    static constexpr ::std::uintptr_t kRva_EquipBuffData = 0xE1E0B10u;
    static constexpr ::std::uintptr_t kRva_ClearSlot = 0xE1E0B60u;
    static constexpr ::std::uintptr_t kRva_IsUseDifficultyUnlockPhase = 0xE1E0BB0u;
    static constexpr ::std::uintptr_t kRva_get_SlotID = 0xE1E0CA0u;
    static constexpr ::std::uintptr_t kRva_set_SlotID = 0xE1E0CB0u;
    static constexpr ::std::uintptr_t kRva_get_EquippedBuffData = 0xE1E0CC0u;
    static constexpr ::std::uintptr_t kRva_set_EquippedBuffData = 0xE1E0CD0u;
    static constexpr ::std::uintptr_t kRva_get_SlotIndex = 0xE1E0CE0u;
    static constexpr ::std::uintptr_t kRva_set_SlotIndex = 0xE1E0CF0u;
    static constexpr ::std::uintptr_t kRva_get_ExtraSlotIndex = 0xE1E0D00u;
    static constexpr ::std::uintptr_t kRva_set_ExtraSlotIndex = 0xE1E0D10u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlock = 0xE1DF0F0u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xE1E0EF0u;
    static constexpr ::std::uintptr_t kRva_get_SlotType = 0xE1E0D20u;
    static constexpr ::std::uintptr_t kRva_get_UnlockPhase = 0xE1E0E70u;
    static constexpr ::std::uintptr_t kRva_get_LockHintDisplayID = 0xE1E1030u;
    static constexpr ::std::uintptr_t kRva_get_LockHintDisplayTextStr = 0xE1E1090u;
    static constexpr ::std::uintptr_t kRva_get_LockHintDisplayText = 0xE1E11A0u;
    static constexpr ::std::uintptr_t kRva_get_UnlockRemainRounds = 0xE1E1240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateBuffSlotData_TypeDefinitionIndex = 66631u;
#pragma pack(push, 1)
class FateBuffSlotData : public ::Il2CppObject {
public:
    ::RPG::Client::FateBuffData* m_EquippedBuffData_k_u_BackingField; // 0x10
    ::EGEFJOHILLD* m_Row; // 0x18
    ::RPG::Client::FateBuffTraitInfo* m_BelongBuffInfo; // 0x20
    ::System::UInt32 m_SlotID_k_u_BackingField; // 0x28
    ::System::UInt32 m_ExtraSlotIndex_k_u_BackingField; // 0x2C
    ::System::UInt32 m_SlotIndex_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1E0A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSLOTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSLOTDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::FateBuffSlotData* (*)(::System::UInt32, ::RPG::Client::FateBuffTraitInfo*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE1E0A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::FateBuffSlotData* Create(::System::UInt32 a1, ::RPG::Client::FateBuffTraitInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSLOTDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateBuffSlotData* (*)(::System::UInt32, ::RPG::Client::FateBuffTraitInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSLOTDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetSlotIndex = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetSlotIndex { static constexpr ::std::uintptr_t rva = 0xE1E0AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSlotIndex"; using Fn = Fn_SetSlotIndex; };
    ::System::Void SetSlotIndex(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSLOTDATA_SETSLOTINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSLOTDATA_SETSLOTINDEX_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EquipBuffData = ::System::Void (*)(void*, ::RPG::Client::FateBuffData*, const ::MethodInfo*);
    struct Hook_EquipBuffData { static constexpr ::std::uintptr_t rva = 0xE1E0B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EquipBuffData"; using Fn = Fn_EquipBuffData; };
    ::System::Void EquipBuffData(::RPG::Client::FateBuffData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSLOTDATA_EQUIPBUFFDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateBuffData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSLOTDATA_EQUIPBUFFDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearSlot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearSlot { static constexpr ::std::uintptr_t rva = 0xE1E0B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearSlot"; using Fn = Fn_ClearSlot; };
    ::System::Void ClearSlot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSLOTDATA_CLEARSLOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSLOTDATA_CLEARSLOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsUseDifficultyUnlockPhase = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsUseDifficultyUnlockPhase { static constexpr ::std::uintptr_t rva = 0xE1E0BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUseDifficultyUnlockPhase"; using Fn = Fn_IsUseDifficultyUnlockPhase; };
    static ::System::Boolean IsUseDifficultyUnlockPhase(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSLOTDATA_ISUSEDIFFICULTYUNLOCKPHASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSLOTDATA_ISUSEDIFFICULTYUNLOCKPHASE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_SlotID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SlotID { static constexpr ::std::uintptr_t rva = 0xE1E0CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SlotID"; using Fn = Fn_get_SlotID; };
    ::System::UInt32 get_SlotID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSLOTDATA_GET_SLOTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSLOTDATA_GET_SLOTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SlotID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SlotID { static constexpr ::std::uintptr_t rva = 0xE1E0CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SlotID"; using Fn = Fn_set_SlotID; };
    ::System::Void set_SlotID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSLOTDATA_SET_SLOTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSLOTDATA_SET_SLOTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EquippedBuffData = ::RPG::Client::FateBuffData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquippedBuffData { static constexpr ::std::uintptr_t rva = 0xE1E0CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquippedBuffData"; using Fn = Fn_get_EquippedBuffData; };
    ::RPG::Client::FateBuffData* get_EquippedBuffData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSLOTDATA_GET_EQUIPPEDBUFFDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateBuffData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSLOTDATA_GET_EQUIPPEDBUFFDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EquippedBuffData = ::System::Void (*)(void*, ::RPG::Client::FateBuffData*, const ::MethodInfo*);
    struct Hook_set_EquippedBuffData { static constexpr ::std::uintptr_t rva = 0xE1E0CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EquippedBuffData"; using Fn = Fn_set_EquippedBuffData; };
    ::System::Void set_EquippedBuffData(::RPG::Client::FateBuffData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSLOTDATA_SET_EQUIPPEDBUFFDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateBuffData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSLOTDATA_SET_EQUIPPEDBUFFDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SlotIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SlotIndex { static constexpr ::std::uintptr_t rva = 0xE1E0CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SlotIndex"; using Fn = Fn_get_SlotIndex; };
    ::System::UInt32 get_SlotIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSLOTDATA_GET_SLOTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSLOTDATA_GET_SLOTINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SlotIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SlotIndex { static constexpr ::std::uintptr_t rva = 0xE1E0CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SlotIndex"; using Fn = Fn_set_SlotIndex; };
    ::System::Void set_SlotIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSLOTDATA_SET_SLOTINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSLOTDATA_SET_SLOTINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExtraSlotIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraSlotIndex { static constexpr ::std::uintptr_t rva = 0xE1E0D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraSlotIndex"; using Fn = Fn_get_ExtraSlotIndex; };
    ::System::UInt32 get_ExtraSlotIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSLOTDATA_GET_EXTRASLOTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSLOTDATA_GET_EXTRASLOTINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExtraSlotIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ExtraSlotIndex { static constexpr ::std::uintptr_t rva = 0xE1E0D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExtraSlotIndex"; using Fn = Fn_set_ExtraSlotIndex; };
    ::System::Void set_ExtraSlotIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSLOTDATA_SET_EXTRASLOTINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSLOTDATA_SET_EXTRASLOTINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlock { static constexpr ::std::uintptr_t rva = 0xE1DF0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlock"; using Fn = Fn_get_IsUnlock; };
    ::System::Boolean get_IsUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSLOTDATA_GET_ISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSLOTDATA_GET_ISUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Row = ::EGEFJOHILLD* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xE1E0EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::EGEFJOHILLD* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSLOTDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EGEFJOHILLD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSLOTDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SlotType = ::RPG::GameCore::FateBuffSlotType (*)(void*, const ::MethodInfo*);
    struct Hook_get_SlotType { static constexpr ::std::uintptr_t rva = 0xE1E0D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SlotType"; using Fn = Fn_get_SlotType; };
    ::RPG::GameCore::FateBuffSlotType get_SlotType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSLOTDATA_GET_SLOTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FateBuffSlotType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSLOTDATA_GET_SLOTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockPhase = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockPhase { static constexpr ::std::uintptr_t rva = 0xE1E0E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockPhase"; using Fn = Fn_get_UnlockPhase; };
    ::System::UInt32 get_UnlockPhase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSLOTDATA_GET_UNLOCKPHASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSLOTDATA_GET_UNLOCKPHASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LockHintDisplayID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LockHintDisplayID { static constexpr ::std::uintptr_t rva = 0xE1E1030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LockHintDisplayID"; using Fn = Fn_get_LockHintDisplayID; };
    ::System::UInt32 get_LockHintDisplayID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSLOTDATA_GET_LOCKHINTDISPLAYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSLOTDATA_GET_LOCKHINTDISPLAYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LockHintDisplayTextStr = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LockHintDisplayTextStr { static constexpr ::std::uintptr_t rva = 0xE1E1090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LockHintDisplayTextStr"; using Fn = Fn_get_LockHintDisplayTextStr; };
    ::System::String* get_LockHintDisplayTextStr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSLOTDATA_GET_LOCKHINTDISPLAYTEXTSTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSLOTDATA_GET_LOCKHINTDISPLAYTEXTSTR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LockHintDisplayText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_LockHintDisplayText { static constexpr ::std::uintptr_t rva = 0xE1E11A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LockHintDisplayText"; using Fn = Fn_get_LockHintDisplayText; };
    ::RPG::Client::TextID get_LockHintDisplayText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSLOTDATA_GET_LOCKHINTDISPLAYTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSLOTDATA_GET_LOCKHINTDISPLAYTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockRemainRounds = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockRemainRounds { static constexpr ::std::uintptr_t rva = 0xE1E1240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockRemainRounds"; using Fn = Fn_get_UnlockRemainRounds; };
    ::System::UInt32 get_UnlockRemainRounds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSLOTDATA_GET_UNLOCKREMAINROUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSLOTDATA_GET_UNLOCKREMAINROUNDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateBuffSlotData) == 0x38, "FateBuffSlotData size mismatch");
static_assert(offsetof(FateBuffSlotData, m_EquippedBuffData_k_u_BackingField) == 0x10, "FateBuffSlotData.m_EquippedBuffData_k_u_BackingField offset mismatch");
static_assert(offsetof(FateBuffSlotData, m_Row) == 0x18, "FateBuffSlotData.m_Row offset mismatch");
static_assert(offsetof(FateBuffSlotData, m_BelongBuffInfo) == 0x20, "FateBuffSlotData.m_BelongBuffInfo offset mismatch");
static_assert(offsetof(FateBuffSlotData, m_SlotID_k_u_BackingField) == 0x28, "FateBuffSlotData.m_SlotID_k_u_BackingField offset mismatch");
static_assert(offsetof(FateBuffSlotData, m_ExtraSlotIndex_k_u_BackingField) == 0x2C, "FateBuffSlotData.m_ExtraSlotIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(FateBuffSlotData, m_SlotIndex_k_u_BackingField) == 0x30, "FateBuffSlotData.m_SlotIndex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
