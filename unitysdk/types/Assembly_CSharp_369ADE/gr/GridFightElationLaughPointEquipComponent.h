#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCOMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0xE4436E0)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCOMPONENT_SETUPTRAITEFFECT_OFFSET UNITYSDK_OFFSET(0xE441FB0)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCOMPONENT_UPDATE_OFFSET UNITYSDK_OFFSET(0xE442000)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCOMPONENT_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xE4423D0)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCOMPONENT_GETUNLOCKNEEDLAYER_OFFSET UNITYSDK_OFFSET(0xE442460)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCOMPONENT_GETSLOT_OFFSET UNITYSDK_OFFSET(0xE4426A0)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCOMPONENT_GETSLOTEQUIPITEMDATA_OFFSET UNITYSDK_OFFSET(0xE442730)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCOMPONENT_ISCRAFTABLE_OFFSET UNITYSDK_OFFSET(0xE442A20)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCOMPONENT_HASCRAFTABLE_OFFSET UNITYSDK_OFFSET(0xE442BF0)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCOMPONENT_ISEQUIPAVAILABLEFORCRAFT_OFFSET UNITYSDK_OFFSET(0xE442C60)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCOMPONENT_ISSLOTREADYFORDRESS_OFFSET UNITYSDK_OFFSET(0xE442D20)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCOMPONENT_GETNEXTEMPTYUNLOCKSLOTINDEX_OFFSET UNITYSDK_OFFSET(0xE442E40)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCOMPONENT_GETRECOMMENDS_OFFSET UNITYSDK_OFFSET(0xE442F00)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCOMPONENT_GET_SLOTCOUNT_OFFSET UNITYSDK_OFFSET(0xE4436C0)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCOMPONENT_SET_SLOTCOUNT_OFFSET UNITYSDK_OFFSET(0xE4436D0)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCOMPONENT_ADDRECOMMEND_OFFSET UNITYSDK_OFFSET(0xE443580)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCOMPONENT_INITRECDATA_OFFSET UNITYSDK_OFFSET(0xE443380)

namespace RPG::Client {
namespace offsets {
struct GridFightElationLaughPointEquipComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68375u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SlotList = 0x10u;
    static constexpr ::std::size_t kField_m_Effect = 0x18u;
    static constexpr ::std::size_t kField_m_BasicEquipIDToRecom = 0x20u;
    static constexpr ::std::size_t kField_m_SlotCount_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4436E0u;
    static constexpr ::std::uintptr_t kRva_SetupTraitEffect = 0xE441FB0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE442000u;
    static constexpr ::std::uintptr_t kRva_IsUnlock = 0xE4423D0u;
    static constexpr ::std::uintptr_t kRva_GetUnlockNeedLayer = 0xE442460u;
    static constexpr ::std::uintptr_t kRva_GetSlot = 0xE4426A0u;
    static constexpr ::std::uintptr_t kRva_GetSlotEquipItemData = 0xE442730u;
    static constexpr ::std::uintptr_t kRva_IsCraftable = 0xE442A20u;
    static constexpr ::std::uintptr_t kRva_HasCraftable = 0xE442BF0u;
    static constexpr ::std::uintptr_t kRva_IsEquipAvailableForCraft = 0xE442C60u;
    static constexpr ::std::uintptr_t kRva_IsSlotReadyForDress = 0xE442D20u;
    static constexpr ::std::uintptr_t kRva_GetNextEmptyUnlockSlotIndex = 0xE442E40u;
    static constexpr ::std::uintptr_t kRva_GetRecommends = 0xE442F00u;
    static constexpr int kSlot_GetRecommends = 4;
    static constexpr ::std::uintptr_t kRva_get_SlotCount = 0xE4436C0u;
    static constexpr ::std::uintptr_t kRva_set_SlotCount = 0xE4436D0u;
    static constexpr ::std::uintptr_t kRva_m_AddRecommend = 0xE443580u;
    static constexpr ::std::uintptr_t kRva_m_InitRecData = 0xE443380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightElationLaughPointEquipComponent_TypeDefinitionIndex = 68375u;
#pragma pack(push, 1)
class GridFightElationLaughPointEquipComponent : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::GridFightElationLaughPointSlot*>* m_SlotList; // 0x10
    ::RPG::Client::GridFightTraitElationLaughPointEffect* m_Effect; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>* m_BasicEquipIDToRecom; // 0x20
    ::System::Int32 m_SlotCount_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4436E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCOMPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCOMPONENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupTraitEffect = ::System::Void (*)(void*, ::RPG::Client::GridFightTraitElationLaughPointEffect*, const ::MethodInfo*);
    struct Hook_SetupTraitEffect { static constexpr ::std::uintptr_t rva = 0xE441FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupTraitEffect"; using Fn = Fn_SetupTraitEffect; };
    ::System::Void SetupTraitEffect(::RPG::Client::GridFightTraitElationLaughPointEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCOMPONENT_SETUPTRAITEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTraitElationLaughPointEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCOMPONENT_SETUPTRAITEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::HDCJJFDLHIO*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE442000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::HDCJJFDLHIO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCOMPONENT_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HDCJJFDLHIO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCOMPONENT_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsUnlock = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsUnlock { static constexpr ::std::uintptr_t rva = 0xE4423D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUnlock"; using Fn = Fn_IsUnlock; };
    ::System::Boolean IsUnlock(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCOMPONENT_ISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCOMPONENT_ISUNLOCK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetUnlockNeedLayer = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetUnlockNeedLayer { static constexpr ::std::uintptr_t rva = 0xE442460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnlockNeedLayer"; using Fn = Fn_GetUnlockNeedLayer; };
    ::System::UInt32 GetUnlockNeedLayer(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCOMPONENT_GETUNLOCKNEEDLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCOMPONENT_GETUNLOCKNEEDLAYER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSlot = ::RPG::Client::GridFightElationLaughPointSlot* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetSlot { static constexpr ::std::uintptr_t rva = 0xE4426A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSlot"; using Fn = Fn_GetSlot; };
    ::RPG::Client::GridFightElationLaughPointSlot* GetSlot(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCOMPONENT_GETSLOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightElationLaughPointSlot* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCOMPONENT_GETSLOT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSlotEquipItemData = ::RPG::Client::GridFightEquipItemData* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetSlotEquipItemData { static constexpr ::std::uintptr_t rva = 0xE442730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSlotEquipItemData"; using Fn = Fn_GetSlotEquipItemData; };
    ::RPG::Client::GridFightEquipItemData* GetSlotEquipItemData(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCOMPONENT_GETSLOTEQUIPITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemData* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCOMPONENT_GETSLOTEQUIPITEMDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsCraftable = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsCraftable { static constexpr ::std::uintptr_t rva = 0xE442A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCraftable"; using Fn = Fn_IsCraftable; };
    ::System::Boolean IsCraftable(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCOMPONENT_ISCRAFTABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCOMPONENT_ISCRAFTABLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasCraftable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasCraftable { static constexpr ::std::uintptr_t rva = 0xE442BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasCraftable"; using Fn = Fn_HasCraftable; };
    ::System::Boolean HasCraftable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCOMPONENT_HASCRAFTABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCOMPONENT_HASCRAFTABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsEquipAvailableForCraft = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook_IsEquipAvailableForCraft { static constexpr ::std::uintptr_t rva = 0xE442C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEquipAvailableForCraft"; using Fn = Fn_IsEquipAvailableForCraft; };
    ::System::Boolean IsEquipAvailableForCraft(::RPG::Client::GridFightEquipItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCOMPONENT_ISEQUIPAVAILABLEFORCRAFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCOMPONENT_ISEQUIPAVAILABLEFORCRAFT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsSlotReadyForDress = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsSlotReadyForDress { static constexpr ::std::uintptr_t rva = 0xE442D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSlotReadyForDress"; using Fn = Fn_IsSlotReadyForDress; };
    ::System::Boolean IsSlotReadyForDress(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCOMPONENT_ISSLOTREADYFORDRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCOMPONENT_ISSLOTREADYFORDRESS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNextEmptyUnlockSlotIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetNextEmptyUnlockSlotIndex { static constexpr ::std::uintptr_t rva = 0xE442E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextEmptyUnlockSlotIndex"; using Fn = Fn_GetNextEmptyUnlockSlotIndex; };
    ::System::Int32 GetNextEmptyUnlockSlotIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCOMPONENT_GETNEXTEMPTYUNLOCKSLOTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCOMPONENT_GETNEXTEMPTYUNLOCKSLOTINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRecommends = ::Il2CppList<::EOKANEBANBL*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRecommends { static constexpr ::std::uintptr_t rva = 0xE442F00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetRecommends"; using Fn = Fn_GetRecommends; };
    ::Il2CppList<::EOKANEBANBL*>* GetRecommends(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCOMPONENT_GETRECOMMENDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::EOKANEBANBL*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCOMPONENT_GETRECOMMENDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::EOKANEBANBL*>* CallVirtual_GetRecommends() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::EOKANEBANBL*>*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_SlotCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SlotCount { static constexpr ::std::uintptr_t rva = 0xE4436C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SlotCount"; using Fn = Fn_get_SlotCount; };
    ::System::Int32 get_SlotCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCOMPONENT_GET_SLOTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCOMPONENT_GET_SLOTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SlotCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_SlotCount { static constexpr ::std::uintptr_t rva = 0xE4436D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SlotCount"; using Fn = Fn_set_SlotCount; };
    ::System::Void set_SlotCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCOMPONENT_SET_SLOTCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCOMPONENT_SET_SLOTCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddRecommend = ::System::Void (*)(::System::UInt32, ::System::Int32, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_m_AddRecommend { static constexpr ::std::uintptr_t rva = 0xE443580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddRecommend"; using Fn = Fn_m_AddRecommend; };
    static ::System::Void m_AddRecommend(::System::UInt32 a1, ::System::Int32 a2, ::Il2CppList<::System::UInt32>* a3, ::Il2CppList<::System::Int32>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCOMPONENT_ADDRECOMMEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::System::Int32, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCOMPONENT_ADDRECOMMEND_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_InitRecData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitRecData { static constexpr ::std::uintptr_t rva = 0xE443380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitRecData"; using Fn = Fn_m_InitRecData; };
    ::System::Void m_InitRecData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCOMPONENT_INITRECDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCOMPONENT_INITRECDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightElationLaughPointEquipComponent) == 0x30, "GridFightElationLaughPointEquipComponent size mismatch");
static_assert(offsetof(GridFightElationLaughPointEquipComponent, m_SlotList) == 0x10, "GridFightElationLaughPointEquipComponent.m_SlotList offset mismatch");
static_assert(offsetof(GridFightElationLaughPointEquipComponent, m_Effect) == 0x18, "GridFightElationLaughPointEquipComponent.m_Effect offset mismatch");
static_assert(offsetof(GridFightElationLaughPointEquipComponent, m_BasicEquipIDToRecom) == 0x20, "GridFightElationLaughPointEquipComponent.m_BasicEquipIDToRecom offset mismatch");
static_assert(offsetof(GridFightElationLaughPointEquipComponent, m_SlotCount_k_u_BackingField) == 0x28, "GridFightElationLaughPointEquipComponent.m_SlotCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
