#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bn/BNFDICJPCHG.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ROGUEMAGICUNITDATAITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF3ABA50)
#define RPG_CLIENT_ROGUEMAGICUNITDATAITEM_CREATE_OFFSET UNITYSDK_OFFSET(0xF39FFC0)
#define RPG_CLIENT_ROGUEMAGICUNITDATAITEM_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xF3AB9E0)
#define RPG_CLIENT_ROGUEMAGICUNITDATAITEM_CREATEDISPLAYITEM_OFFSET UNITYSDK_OFFSET(0xF3AB980)
#define RPG_CLIENT_ROGUEMAGICUNITDATAITEM_CREATEDISPLAYITEM_OFFSET_2 UNITYSDK_OFFSET(0xF3ABA60)
#define RPG_CLIENT_ROGUEMAGICUNITDATAITEM_CREATEFROMBATTLE_OFFSET UNITYSDK_OFFSET(0xF3A1CA0)
#define RPG_CLIENT_ROGUEMAGICUNITDATAITEM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF39F610)
#define RPG_CLIENT_ROGUEMAGICUNITDATAITEM_SETISLOCK_OFFSET UNITYSDK_OFFSET(0xF3ABB00)
#define RPG_CLIENT_ROGUEMAGICUNITDATAITEM_REFRESH_OFFSET UNITYSDK_OFFSET(0xF3A13C0)
#define RPG_CLIENT_ROGUEMAGICUNITDATAITEM_GET_UID_OFFSET UNITYSDK_OFFSET(0xF3ABB50)
#define RPG_CLIENT_ROGUEMAGICUNITDATAITEM_SET_UID_OFFSET UNITYSDK_OFFSET(0xF3ABB60)
#define RPG_CLIENT_ROGUEMAGICUNITDATAITEM_GET_MAGICUNITID_OFFSET UNITYSDK_OFFSET(0xF3ABB70)
#define RPG_CLIENT_ROGUEMAGICUNITDATAITEM_SET_MAGICUNITID_OFFSET UNITYSDK_OFFSET(0xF3ABB80)
#define RPG_CLIENT_ROGUEMAGICUNITDATAITEM_GET_MAGICUNITLEVEL_OFFSET UNITYSDK_OFFSET(0xF3ABB90)
#define RPG_CLIENT_ROGUEMAGICUNITDATAITEM_SET_MAGICUNITLEVEL_OFFSET UNITYSDK_OFFSET(0xF3ABBA0)
#define RPG_CLIENT_ROGUEMAGICUNITDATAITEM_GET_CATEGORY_OFFSET UNITYSDK_OFFSET(0xF39DCF0)
#define RPG_CLIENT_ROGUEMAGICUNITDATAITEM_GET_MOUNTTYPE_OFFSET UNITYSDK_OFFSET(0xF3A1D50)
#define RPG_CLIENT_ROGUEMAGICUNITDATAITEM_GET_MAGICUNITNAME_OFFSET UNITYSDK_OFFSET(0xF3ABC20)
#define RPG_CLIENT_ROGUEMAGICUNITDATAITEM_GET_MAGICUNITICON_OFFSET UNITYSDK_OFFSET(0xF3ABD60)
#define RPG_CLIENT_ROGUEMAGICUNITDATAITEM_GET_BUFFDESC_OFFSET UNITYSDK_OFFSET(0xF39D010)
#define RPG_CLIENT_ROGUEMAGICUNITDATAITEM_GET_BUFFSIMPLEDESC_OFFSET UNITYSDK_OFFSET(0xF39D490)
#define RPG_CLIENT_ROGUEMAGICUNITDATAITEM_GET_EXTRAEFFECTS_OFFSET UNITYSDK_OFFSET(0xF39D900)
#define RPG_CLIENT_ROGUEMAGICUNITDATAITEM_GET_ISLOCK_OFFSET UNITYSDK_OFFSET(0xF3ABEB0)
#define RPG_CLIENT_ROGUEMAGICUNITDATAITEM_SET_ISLOCK_OFFSET UNITYSDK_OFFSET(0xF3ABEC0)
#define RPG_CLIENT_ROGUEMAGICUNITDATAITEM_GET_ROW_OFFSET UNITYSDK_OFFSET(0xF3ABBB0)
#define RPG_CLIENT_ROGUEMAGICUNITDATAITEM_GET_DISPLAYROW_OFFSET UNITYSDK_OFFSET(0xF3ABD00)
#define RPG_CLIENT_ROGUEMAGICUNITDATAITEM_GET_MAZEBUFFROW_OFFSET UNITYSDK_OFFSET(0xF3ABE00)
#define RPG_CLIENT_ROGUEMAGICUNITDATAITEM_GET_FUNCTYPE_OFFSET UNITYSDK_OFFSET(0xF39E620)
#define RPG_CLIENT_ROGUEMAGICUNITDATAITEM_GET_STYLETYPE_OFFSET UNITYSDK_OFFSET(0xF39E6C0)
#define RPG_CLIENT_ROGUEMAGICUNITDATAITEM_GET_LIMITRANGETYPE_OFFSET UNITYSDK_OFFSET(0xF3ABED0)
#define RPG_CLIENT_ROGUEMAGICUNITDATAITEM_GET_ATTACHRANGETYPES_OFFSET UNITYSDK_OFFSET(0xF3ABF70)
#define RPG_CLIENT_ROGUEMAGICUNITDATAITEM_GET_EFFECTTYPES_OFFSET UNITYSDK_OFFSET(0xF3AC010)
#define RPG_CLIENT_ROGUEMAGICUNITDATAITEM_GET_SPECIALTYPE_OFFSET UNITYSDK_OFFSET(0xF3AC0B0)
#define RPG_CLIENT_ROGUEMAGICUNITDATAITEM_GET_BASICPOWERORFACTOR_OFFSET UNITYSDK_OFFSET(0xF3AC150)

namespace RPG::Client {
namespace offsets {
struct RogueMagicUnitDataItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70578u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MagicUnitID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsLock_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_MagicUnitLevel_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_UID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3ABA50u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF39FFC0u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xF3AB9E0u;
    static constexpr ::std::uintptr_t kRva_CreateDisplayItem = 0xF3AB980u;
    static constexpr ::std::uintptr_t kRva_CreateDisplayItem_2 = 0xF3ABA60u;
    static constexpr ::std::uintptr_t kRva_CreateFromBattle = 0xF3A1CA0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF39F610u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_SetIsLock = 0xF3ABB00u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xF3A13C0u;
    static constexpr ::std::uintptr_t kRva_get_UID = 0xF3ABB50u;
    static constexpr ::std::uintptr_t kRva_set_UID = 0xF3ABB60u;
    static constexpr ::std::uintptr_t kRva_get_MagicUnitID = 0xF3ABB70u;
    static constexpr ::std::uintptr_t kRva_set_MagicUnitID = 0xF3ABB80u;
    static constexpr ::std::uintptr_t kRva_get_MagicUnitLevel = 0xF3ABB90u;
    static constexpr ::std::uintptr_t kRva_set_MagicUnitLevel = 0xF3ABBA0u;
    static constexpr ::std::uintptr_t kRva_get_Category = 0xF39DCF0u;
    static constexpr ::std::uintptr_t kRva_get_MountType = 0xF3A1D50u;
    static constexpr ::std::uintptr_t kRva_get_MagicUnitName = 0xF3ABC20u;
    static constexpr ::std::uintptr_t kRva_get_MagicUnitIcon = 0xF3ABD60u;
    static constexpr ::std::uintptr_t kRva_get_BuffDesc = 0xF39D010u;
    static constexpr ::std::uintptr_t kRva_get_BuffSimpleDesc = 0xF39D490u;
    static constexpr ::std::uintptr_t kRva_get_ExtraEffects = 0xF39D900u;
    static constexpr ::std::uintptr_t kRva_get_IsLock = 0xF3ABEB0u;
    static constexpr ::std::uintptr_t kRva_set_IsLock = 0xF3ABEC0u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xF3ABBB0u;
    static constexpr ::std::uintptr_t kRva_get_u_DisplayRow = 0xF3ABD00u;
    static constexpr ::std::uintptr_t kRva_get_u_MazeBuffRow = 0xF3ABE00u;
    static constexpr ::std::uintptr_t kRva_get_FuncType = 0xF39E620u;
    static constexpr ::std::uintptr_t kRva_get_StyleType = 0xF39E6C0u;
    static constexpr ::std::uintptr_t kRva_get_LimitRangeType = 0xF3ABED0u;
    static constexpr ::std::uintptr_t kRva_get_AttachRangeTypes = 0xF3ABF70u;
    static constexpr ::std::uintptr_t kRva_get_EffectTypes = 0xF3AC010u;
    static constexpr ::std::uintptr_t kRva_get_SpecialType = 0xF3AC0B0u;
    static constexpr ::std::uintptr_t kRva_get_BasicPowerOrFactor = 0xF3AC150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueMagicUnitDataItem_TypeDefinitionIndex = 70578u;
#pragma pack(push, 1)
class RogueMagicUnitDataItem : public ::Il2CppObject {
public:
    ::System::UInt32 m_MagicUnitID_k_u_BackingField; // 0x10
    ::System::Boolean m_IsLock_k_u_BackingField; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::System::UInt32 m_MagicUnitLevel_k_u_BackingField; // 0x18
    ::System::UInt32 m_UID_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3ABA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUNITDATAITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUNITDATAITEM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RogueMagicUnitDataItem* (*)(::MMBBHFNJILI*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF39FFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RogueMagicUnitDataItem* Create(::MMBBHFNJILI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUNITDATAITEM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueMagicUnitDataItem* (*)(::MMBBHFNJILI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUNITDATAITEM_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::Client::RogueMagicUnitDataItem* (*)(::OKCCLEEPELM*, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xF3AB9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::Client::RogueMagicUnitDataItem* Create_2(::OKCCLEEPELM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUNITDATAITEM_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueMagicUnitDataItem* (*)(::OKCCLEEPELM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUNITDATAITEM_CREATE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateDisplayItem = ::RPG::Client::RogueMagicUnitDataItem* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateDisplayItem { static constexpr ::std::uintptr_t rva = 0xF3AB980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDisplayItem"; using Fn = Fn_CreateDisplayItem; };
    static ::RPG::Client::RogueMagicUnitDataItem* CreateDisplayItem(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUNITDATAITEM_CREATEDISPLAYITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueMagicUnitDataItem* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUNITDATAITEM_CREATEDISPLAYITEM_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateDisplayItem_2 = ::RPG::Client::RogueMagicUnitDataItem* (*)(::BNFDICJPCHG, const ::MethodInfo*);
    struct Hook_CreateDisplayItem_2 { static constexpr ::std::uintptr_t rva = 0xF3ABA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDisplayItem"; using Fn = Fn_CreateDisplayItem_2; };
    static ::RPG::Client::RogueMagicUnitDataItem* CreateDisplayItem_2(::BNFDICJPCHG a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUNITDATAITEM_CREATEDISPLAYITEM_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueMagicUnitDataItem* (*)(::BNFDICJPCHG, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUNITDATAITEM_CREATEDISPLAYITEM_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateFromBattle = ::RPG::Client::RogueMagicUnitDataItem* (*)(::RPG::GameCore::BattleRogueMagicData__MagicUnit*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateFromBattle { static constexpr ::std::uintptr_t rva = 0xF3A1CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFromBattle"; using Fn = Fn_CreateFromBattle; };
    static ::RPG::Client::RogueMagicUnitDataItem* CreateFromBattle(::RPG::GameCore::BattleRogueMagicData__MagicUnit* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUNITDATAITEM_CREATEFROMBATTLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueMagicUnitDataItem* (*)(::RPG::GameCore::BattleRogueMagicData__MagicUnit*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUNITDATAITEM_CREATEFROMBATTLE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF39F610u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUNITDATAITEM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUNITDATAITEM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetIsLock = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetIsLock { static constexpr ::std::uintptr_t rva = 0xF3ABB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIsLock"; using Fn = Fn_SetIsLock; };
    ::System::Void SetIsLock(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUNITDATAITEM_SETISLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUNITDATAITEM_SETISLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, ::MMBBHFNJILI*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xF3A13C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(::MMBBHFNJILI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUNITDATAITEM_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MMBBHFNJILI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUNITDATAITEM_REFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UID { static constexpr ::std::uintptr_t rva = 0xF3ABB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UID"; using Fn = Fn_get_UID; };
    ::System::UInt32 get_UID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUNITDATAITEM_GET_UID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUNITDATAITEM_GET_UID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UID { static constexpr ::std::uintptr_t rva = 0xF3ABB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UID"; using Fn = Fn_set_UID; };
    ::System::Void set_UID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUNITDATAITEM_SET_UID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUNITDATAITEM_SET_UID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MagicUnitID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MagicUnitID { static constexpr ::std::uintptr_t rva = 0xF3ABB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MagicUnitID"; using Fn = Fn_get_MagicUnitID; };
    ::System::UInt32 get_MagicUnitID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUNITDATAITEM_GET_MAGICUNITID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUNITDATAITEM_GET_MAGICUNITID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MagicUnitID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MagicUnitID { static constexpr ::std::uintptr_t rva = 0xF3ABB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MagicUnitID"; using Fn = Fn_set_MagicUnitID; };
    ::System::Void set_MagicUnitID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUNITDATAITEM_SET_MAGICUNITID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUNITDATAITEM_SET_MAGICUNITID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MagicUnitLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MagicUnitLevel { static constexpr ::std::uintptr_t rva = 0xF3ABB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MagicUnitLevel"; using Fn = Fn_get_MagicUnitLevel; };
    ::System::UInt32 get_MagicUnitLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUNITDATAITEM_GET_MAGICUNITLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUNITDATAITEM_GET_MAGICUNITLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MagicUnitLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MagicUnitLevel { static constexpr ::std::uintptr_t rva = 0xF3ABBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MagicUnitLevel"; using Fn = Fn_set_MagicUnitLevel; };
    ::System::Void set_MagicUnitLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUNITDATAITEM_SET_MAGICUNITLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUNITDATAITEM_SET_MAGICUNITLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Category = ::RPG::GameCore::RogueMagicUnitCategory (*)(void*, const ::MethodInfo*);
    struct Hook_get_Category { static constexpr ::std::uintptr_t rva = 0xF39DCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Category"; using Fn = Fn_get_Category; };
    ::RPG::GameCore::RogueMagicUnitCategory get_Category(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUNITDATAITEM_GET_CATEGORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueMagicUnitCategory (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUNITDATAITEM_GET_CATEGORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MountType = ::RPG::GameCore::RogueMagicMountType (*)(void*, const ::MethodInfo*);
    struct Hook_get_MountType { static constexpr ::std::uintptr_t rva = 0xF3A1D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MountType"; using Fn = Fn_get_MountType; };
    ::RPG::GameCore::RogueMagicMountType get_MountType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUNITDATAITEM_GET_MOUNTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueMagicMountType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUNITDATAITEM_GET_MOUNTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MagicUnitName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_MagicUnitName { static constexpr ::std::uintptr_t rva = 0xF3ABC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MagicUnitName"; using Fn = Fn_get_MagicUnitName; };
    ::RPG::Client::TextID get_MagicUnitName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUNITDATAITEM_GET_MAGICUNITNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUNITDATAITEM_GET_MAGICUNITNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MagicUnitIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MagicUnitIcon { static constexpr ::std::uintptr_t rva = 0xF3ABD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MagicUnitIcon"; using Fn = Fn_get_MagicUnitIcon; };
    ::System::String* get_MagicUnitIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUNITDATAITEM_GET_MAGICUNITICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUNITDATAITEM_GET_MAGICUNITICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuffDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffDesc { static constexpr ::std::uintptr_t rva = 0xF39D010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffDesc"; using Fn = Fn_get_BuffDesc; };
    ::System::String* get_BuffDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUNITDATAITEM_GET_BUFFDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUNITDATAITEM_GET_BUFFDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuffSimpleDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffSimpleDesc { static constexpr ::std::uintptr_t rva = 0xF39D490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffSimpleDesc"; using Fn = Fn_get_BuffSimpleDesc; };
    ::System::String* get_BuffSimpleDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUNITDATAITEM_GET_BUFFSIMPLEDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUNITDATAITEM_GET_BUFFSIMPLEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExtraEffects = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraEffects { static constexpr ::std::uintptr_t rva = 0xF39D900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraEffects"; using Fn = Fn_get_ExtraEffects; };
    ::Il2CppArray<::System::UInt32>* get_ExtraEffects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUNITDATAITEM_GET_EXTRAEFFECTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUNITDATAITEM_GET_EXTRAEFFECTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLock { static constexpr ::std::uintptr_t rva = 0xF3ABEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLock"; using Fn = Fn_get_IsLock; };
    ::System::Boolean get_IsLock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUNITDATAITEM_GET_ISLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUNITDATAITEM_GET_ISLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsLock = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsLock { static constexpr ::std::uintptr_t rva = 0xF3ABEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsLock"; using Fn = Fn_set_IsLock; };
    ::System::Void set_IsLock(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUNITDATAITEM_SET_ISLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUNITDATAITEM_SET_ISLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::RogueMagicUnitRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xF3ABBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::RogueMagicUnitRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUNITDATAITEM_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueMagicUnitRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUNITDATAITEM_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_DisplayRow = ::RPG::GameCore::RogueMagicUnitDisplayRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_DisplayRow { static constexpr ::std::uintptr_t rva = 0xF3ABD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__DisplayRow"; using Fn = Fn_get_u_DisplayRow; };
    ::RPG::GameCore::RogueMagicUnitDisplayRow* get_u_DisplayRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUNITDATAITEM_GET_DISPLAYROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueMagicUnitDisplayRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUNITDATAITEM_GET_DISPLAYROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_MazeBuffRow = ::RPG::GameCore::MazeBuffRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_MazeBuffRow { static constexpr ::std::uintptr_t rva = 0xF3ABE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__MazeBuffRow"; using Fn = Fn_get_u_MazeBuffRow; };
    ::RPG::GameCore::MazeBuffRow* get_u_MazeBuffRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUNITDATAITEM_GET_MAZEBUFFROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MazeBuffRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUNITDATAITEM_GET_MAZEBUFFROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FuncType = ::RPG::GameCore::RogueMagicScepterFuncType (*)(void*, const ::MethodInfo*);
    struct Hook_get_FuncType { static constexpr ::std::uintptr_t rva = 0xF39E620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FuncType"; using Fn = Fn_get_FuncType; };
    ::RPG::GameCore::RogueMagicScepterFuncType get_FuncType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUNITDATAITEM_GET_FUNCTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueMagicScepterFuncType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUNITDATAITEM_GET_FUNCTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StyleType = ::RPG::GameCore::RogueMagicStyleType (*)(void*, const ::MethodInfo*);
    struct Hook_get_StyleType { static constexpr ::std::uintptr_t rva = 0xF39E6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StyleType"; using Fn = Fn_get_StyleType; };
    ::RPG::GameCore::RogueMagicStyleType get_StyleType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUNITDATAITEM_GET_STYLETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueMagicStyleType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUNITDATAITEM_GET_STYLETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LimitRangeType = ::RPG::GameCore::RogueMagicRangeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_LimitRangeType { static constexpr ::std::uintptr_t rva = 0xF3ABED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LimitRangeType"; using Fn = Fn_get_LimitRangeType; };
    ::RPG::GameCore::RogueMagicRangeType get_LimitRangeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUNITDATAITEM_GET_LIMITRANGETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueMagicRangeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUNITDATAITEM_GET_LIMITRANGETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AttachRangeTypes = ::Il2CppArray<::RPG::GameCore::RogueMagicRangeType>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttachRangeTypes { static constexpr ::std::uintptr_t rva = 0xF3ABF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttachRangeTypes"; using Fn = Fn_get_AttachRangeTypes; };
    ::Il2CppArray<::RPG::GameCore::RogueMagicRangeType>* get_AttachRangeTypes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUNITDATAITEM_GET_ATTACHRANGETYPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::RogueMagicRangeType>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUNITDATAITEM_GET_ATTACHRANGETYPES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EffectTypes = ::Il2CppArray<::RPG::GameCore::RogueMagicEffectType>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectTypes { static constexpr ::std::uintptr_t rva = 0xF3AC010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectTypes"; using Fn = Fn_get_EffectTypes; };
    ::Il2CppArray<::RPG::GameCore::RogueMagicEffectType>* get_EffectTypes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUNITDATAITEM_GET_EFFECTTYPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::RogueMagicEffectType>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUNITDATAITEM_GET_EFFECTTYPES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpecialType = ::RPG::GameCore::RogueMagicSpecialType (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialType { static constexpr ::std::uintptr_t rva = 0xF3AC0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialType"; using Fn = Fn_get_SpecialType; };
    ::RPG::GameCore::RogueMagicSpecialType get_SpecialType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUNITDATAITEM_GET_SPECIALTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueMagicSpecialType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUNITDATAITEM_GET_SPECIALTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BasicPowerOrFactor = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_BasicPowerOrFactor { static constexpr ::std::uintptr_t rva = 0xF3AC150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BasicPowerOrFactor"; using Fn = Fn_get_BasicPowerOrFactor; };
    ::RPG::GameCore::FixPoint get_BasicPowerOrFactor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICUNITDATAITEM_GET_BASICPOWERORFACTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICUNITDATAITEM_GET_BASICPOWERORFACTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueMagicUnitDataItem) == 0x20, "RogueMagicUnitDataItem size mismatch");
static_assert(offsetof(RogueMagicUnitDataItem, m_MagicUnitID_k_u_BackingField) == 0x10, "RogueMagicUnitDataItem.m_MagicUnitID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMagicUnitDataItem, m_IsLock_k_u_BackingField) == 0x14, "RogueMagicUnitDataItem.m_IsLock_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMagicUnitDataItem, m_MagicUnitLevel_k_u_BackingField) == 0x18, "RogueMagicUnitDataItem.m_MagicUnitLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMagicUnitDataItem, m_UID_k_u_BackingField) == 0x1C, "RogueMagicUnitDataItem.m_UID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
