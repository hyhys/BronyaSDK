#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define FODFMFJGOKH_CTOR_OFFSET UNITYSDK_OFFSET(0x1730FAD0)
#define FODFMFJGOKH_GET_SCEPTERID_OFFSET UNITYSDK_OFFSET(0x1730F2F0)
#define FODFMFJGOKH_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0x1730F340)
#define FODFMFJGOKH_GET_FUNCTYPE_OFFSET UNITYSDK_OFFSET(0x1730F390)
#define FODFMFJGOKH_GET_BASICPOWER_OFFSET UNITYSDK_OFFSET(0x1730F3F0)
#define FODFMFJGOKH_GET_STYLETYPE_OFFSET UNITYSDK_OFFSET(0x1730F450)
#define FODFMFJGOKH_GET_LIMITRANGETYPE_OFFSET UNITYSDK_OFFSET(0x1730F4B0)
#define FODFMFJGOKH_GET_EFFECTTYPES_OFFSET UNITYSDK_OFFSET(0x1730F510)
#define FODFMFJGOKH_GETLOCKEDUNITS_OFFSET UNITYSDK_OFFSET(0x1730F570)
#define FODFMFJGOKH_GETALLSLOTCOUNT_OFFSET UNITYSDK_OFFSET(0x1730F5D0)
#define FODFMFJGOKH_GETSLOTUNITDATAITEM_OFFSET UNITYSDK_OFFSET(0x1730F630)
#define FODFMFJGOKH_GETSLOTUNITUID_OFFSET UNITYSDK_OFFSET(0x1730F760)
#define FODFMFJGOKH_CLEAR_OFFSET UNITYSDK_OFFSET(0x1730F8B0)
#define FODFMFJGOKH_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x1730F950)
#define FODFMFJGOKH_IAMKCPLNCLK_OFFSET UNITYSDK_OFFSET(0x1730F9F0)

namespace offsets {
struct FODFMFJGOKH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70572u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PCDLLMCECHI = 0x10u;
    static constexpr ::std::size_t kField_FEDGNIEMJNP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1730FAD0u;
    static constexpr ::std::uintptr_t kRva_get_ScepterID = 0x1730F2F0u;
    static constexpr int kSlot_get_ScepterID = 5;
    static constexpr ::std::uintptr_t kRva_get_Level = 0x1730F340u;
    static constexpr int kSlot_get_Level = 6;
    static constexpr ::std::uintptr_t kRva_get_FuncType = 0x1730F390u;
    static constexpr int kSlot_get_FuncType = 7;
    static constexpr ::std::uintptr_t kRva_get_BasicPower = 0x1730F3F0u;
    static constexpr int kSlot_get_BasicPower = 4;
    static constexpr ::std::uintptr_t kRva_get_StyleType = 0x1730F450u;
    static constexpr int kSlot_get_StyleType = 8;
    static constexpr ::std::uintptr_t kRva_get_LimitRangeType = 0x1730F4B0u;
    static constexpr int kSlot_get_LimitRangeType = 9;
    static constexpr ::std::uintptr_t kRva_get_EffectTypes = 0x1730F510u;
    static constexpr int kSlot_get_EffectTypes = 10;
    static constexpr ::std::uintptr_t kRva_GetLockedUnits = 0x1730F570u;
    static constexpr int kSlot_GetLockedUnits = 11;
    static constexpr ::std::uintptr_t kRva_GetAllSlotCount = 0x1730F5D0u;
    static constexpr int kSlot_GetAllSlotCount = 12;
    static constexpr ::std::uintptr_t kRva_GetSlotUnitDataItem = 0x1730F630u;
    static constexpr int kSlot_GetSlotUnitDataItem = 14;
    static constexpr ::std::uintptr_t kRva_GetSlotUnitUID = 0x1730F760u;
    static constexpr int kSlot_GetSlotUnitUID = 13;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1730F8B0u;
    static constexpr int kSlot_Clear = 15;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x1730F950u;
    static constexpr ::std::uintptr_t kRva_IAMKCPLNCLK = 0x1730F9F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FODFMFJGOKH_TypeDefinitionIndex = 70572u;
#pragma pack(push, 1)
class FODFMFJGOKH : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::Il2CppObject*, ::RPG::Client::RogueMagicUnitDataItem*>* PCDLLMCECHI; // 0x10
    ::RPG::Client::RogueMagicScepterDataItem* FEDGNIEMJNP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1730FAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FODFMFJGOKH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FODFMFJGOKH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ScepterID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScepterID { static constexpr ::std::uintptr_t rva = 0x1730F2F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_ScepterID"; using Fn = Fn_get_ScepterID; };
    ::System::UInt32 get_ScepterID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FODFMFJGOKH_GET_SCEPTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FODFMFJGOKH_GET_SCEPTERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ScepterID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0x1730F340u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FODFMFJGOKH_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FODFMFJGOKH_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Level() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_FuncType = ::RPG::GameCore::RogueMagicScepterFuncType (*)(void*, const ::MethodInfo*);
    struct Hook_get_FuncType { static constexpr ::std::uintptr_t rva = 0x1730F390u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_FuncType"; using Fn = Fn_get_FuncType; };
    ::RPG::GameCore::RogueMagicScepterFuncType get_FuncType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FODFMFJGOKH_GET_FUNCTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueMagicScepterFuncType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FODFMFJGOKH_GET_FUNCTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::RogueMagicScepterFuncType CallVirtual_get_FuncType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::RogueMagicScepterFuncType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_BasicPower = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_BasicPower { static constexpr ::std::uintptr_t rva = 0x1730F3F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_BasicPower"; using Fn = Fn_get_BasicPower; };
    ::RPG::GameCore::FixPoint get_BasicPower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FODFMFJGOKH_GET_BASICPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FODFMFJGOKH_GET_BASICPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_get_BasicPower() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_StyleType = ::RPG::GameCore::RogueMagicStyleType (*)(void*, const ::MethodInfo*);
    struct Hook_get_StyleType { static constexpr ::std::uintptr_t rva = 0x1730F450u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_StyleType"; using Fn = Fn_get_StyleType; };
    ::RPG::GameCore::RogueMagicStyleType get_StyleType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FODFMFJGOKH_GET_STYLETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueMagicStyleType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FODFMFJGOKH_GET_STYLETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::RogueMagicStyleType CallVirtual_get_StyleType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::RogueMagicStyleType>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_LimitRangeType = ::RPG::GameCore::RogueMagicRangeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_LimitRangeType { static constexpr ::std::uintptr_t rva = 0x1730F4B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_LimitRangeType"; using Fn = Fn_get_LimitRangeType; };
    ::RPG::GameCore::RogueMagicRangeType get_LimitRangeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FODFMFJGOKH_GET_LIMITRANGETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueMagicRangeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FODFMFJGOKH_GET_LIMITRANGETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::RogueMagicRangeType CallVirtual_get_LimitRangeType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::RogueMagicRangeType>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_EffectTypes = ::Il2CppArray<::RPG::GameCore::RogueMagicEffectType>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectTypes { static constexpr ::std::uintptr_t rva = 0x1730F510u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_EffectTypes"; using Fn = Fn_get_EffectTypes; };
    ::Il2CppArray<::RPG::GameCore::RogueMagicEffectType>* get_EffectTypes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FODFMFJGOKH_GET_EFFECTTYPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::RogueMagicEffectType>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FODFMFJGOKH_GET_EFFECTTYPES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::RPG::GameCore::RogueMagicEffectType>* CallVirtual_get_EffectTypes() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::RPG::GameCore::RogueMagicEffectType>*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GetLockedUnits = ::Il2CppList<::RPG::Client::RogueMagicUnitDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLockedUnits { static constexpr ::std::uintptr_t rva = 0x1730F570u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetLockedUnits"; using Fn = Fn_GetLockedUnits; };
    ::Il2CppList<::RPG::Client::RogueMagicUnitDataItem*>* GetLockedUnits(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FODFMFJGOKH_GETLOCKEDUNITS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueMagicUnitDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FODFMFJGOKH_GETLOCKEDUNITS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::RPG::Client::RogueMagicUnitDataItem*>* CallVirtual_GetLockedUnits() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::Client::RogueMagicUnitDataItem*>*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_GetAllSlotCount = ::System::UInt32 (*)(void*, ::RPG::GameCore::RogueMagicMountType, const ::MethodInfo*);
    struct Hook_GetAllSlotCount { static constexpr ::std::uintptr_t rva = 0x1730F5D0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GetAllSlotCount"; using Fn = Fn_GetAllSlotCount; };
    ::System::UInt32 GetAllSlotCount(::RPG::GameCore::RogueMagicMountType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FODFMFJGOKH_GETALLSLOTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::RogueMagicMountType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FODFMFJGOKH_GETALLSLOTCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetAllSlotCount(::RPG::GameCore::RogueMagicMountType a1) {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_GetSlotUnitDataItem = ::RPG::Client::RogueMagicUnitDataItem* (*)(void*, ::RPG::GameCore::RogueMagicMountType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSlotUnitDataItem { static constexpr ::std::uintptr_t rva = 0x1730F630u; static constexpr int slot = 14; static constexpr ::std::string_view name = "GetSlotUnitDataItem"; using Fn = Fn_GetSlotUnitDataItem; };
    ::RPG::Client::RogueMagicUnitDataItem* GetSlotUnitDataItem(::RPG::GameCore::RogueMagicMountType a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FODFMFJGOKH_GETSLOTUNITDATAITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueMagicUnitDataItem* (*)(void*, ::RPG::GameCore::RogueMagicMountType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FODFMFJGOKH_GETSLOTUNITDATAITEM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::RPG::Client::RogueMagicUnitDataItem* CallVirtual_GetSlotUnitDataItem(::RPG::GameCore::RogueMagicMountType a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::RPG::Client::RogueMagicUnitDataItem*>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2);
    }
    using Fn_GetSlotUnitUID = ::System::UInt32 (*)(void*, ::RPG::GameCore::RogueMagicMountType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSlotUnitUID { static constexpr ::std::uintptr_t rva = 0x1730F760u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetSlotUnitUID"; using Fn = Fn_GetSlotUnitUID; };
    ::System::UInt32 GetSlotUnitUID(::RPG::GameCore::RogueMagicMountType a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FODFMFJGOKH_GETSLOTUNITUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::RogueMagicMountType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FODFMFJGOKH_GETSLOTUNITUID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSlotUnitUID(::RPG::GameCore::RogueMagicMountType a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1730F8B0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FODFMFJGOKH_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FODFMFJGOKH_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::Client::RogueMagicScepterDataItem*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x1730F950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::Client::RogueMagicScepterDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FODFMFJGOKH_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueMagicScepterDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FODFMFJGOKH_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IAMKCPLNCLK = ::System::Void (*)(void*, ::RPG::GameCore::RogueMagicMountType, ::System::UInt32, ::RPG::Client::RogueMagicUnitDataItem*, const ::MethodInfo*);
    struct Hook_IAMKCPLNCLK { static constexpr ::std::uintptr_t rva = 0x1730F9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAMKCPLNCLK"; using Fn = Fn_IAMKCPLNCLK; };
    ::System::Void IAMKCPLNCLK(::RPG::GameCore::RogueMagicMountType a1, ::System::UInt32 a2, ::RPG::Client::RogueMagicUnitDataItem* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FODFMFJGOKH_IAMKCPLNCLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueMagicMountType, ::System::UInt32, ::RPG::Client::RogueMagicUnitDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FODFMFJGOKH_IAMKCPLNCLK_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FODFMFJGOKH) == 0x20, "FODFMFJGOKH size mismatch");
static_assert(offsetof(FODFMFJGOKH, PCDLLMCECHI) == 0x10, "FODFMFJGOKH.PCDLLMCECHI offset mismatch");
static_assert(offsetof(FODFMFJGOKH, FEDGNIEMJNP) == 0x18, "FODFMFJGOKH.FEDGNIEMJNP offset mismatch");
UNITYSDK_DIAG_POP
