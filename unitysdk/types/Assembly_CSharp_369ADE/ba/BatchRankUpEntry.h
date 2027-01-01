#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BATCHRANKUPENTRY_CTOR_OFFSET UNITYSDK_OFFSET(0xD9F85D0)
#define RPG_CLIENT_BATCHRANKUPENTRY_GET_EQUIPMENTUNIQUEID_OFFSET UNITYSDK_OFFSET(0xD9F8590)
#define RPG_CLIENT_BATCHRANKUPENTRY_SET_EQUIPMENTUNIQUEID_OFFSET UNITYSDK_OFFSET(0xD9F85A0)
#define RPG_CLIENT_BATCHRANKUPENTRY_GET_ITEMCOSTS_OFFSET UNITYSDK_OFFSET(0xD9F85B0)
#define RPG_CLIENT_BATCHRANKUPENTRY_SET_ITEMCOSTS_OFFSET UNITYSDK_OFFSET(0xD9F85C0)

namespace RPG::Client {
namespace offsets {
struct BatchRankUpEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72553u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ItemCosts_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_EquipmentUniqueID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9F85D0u;
    static constexpr ::std::uintptr_t kRva_get_EquipmentUniqueID = 0xD9F8590u;
    static constexpr ::std::uintptr_t kRva_set_EquipmentUniqueID = 0xD9F85A0u;
    static constexpr ::std::uintptr_t kRva_get_ItemCosts = 0xD9F85B0u;
    static constexpr ::std::uintptr_t kRva_set_ItemCosts = 0xD9F85C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BatchRankUpEntry_TypeDefinitionIndex = 72553u;
#pragma pack(push, 1)
class BatchRankUpEntry : public ::Il2CppObject {
public:
    ::Il2CppList<::Proto::ItemCost*>* m_ItemCosts_k_u_BackingField; // 0x10
    ::System::UInt32 m_EquipmentUniqueID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9F85D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATCHRANKUPENTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATCHRANKUPENTRY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EquipmentUniqueID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipmentUniqueID { static constexpr ::std::uintptr_t rva = 0xD9F8590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipmentUniqueID"; using Fn = Fn_get_EquipmentUniqueID; };
    ::System::UInt32 get_EquipmentUniqueID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATCHRANKUPENTRY_GET_EQUIPMENTUNIQUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATCHRANKUPENTRY_GET_EQUIPMENTUNIQUEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EquipmentUniqueID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EquipmentUniqueID { static constexpr ::std::uintptr_t rva = 0xD9F85A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EquipmentUniqueID"; using Fn = Fn_set_EquipmentUniqueID; };
    ::System::Void set_EquipmentUniqueID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATCHRANKUPENTRY_SET_EQUIPMENTUNIQUEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATCHRANKUPENTRY_SET_EQUIPMENTUNIQUEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemCosts = ::Il2CppList<::Proto::ItemCost*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemCosts { static constexpr ::std::uintptr_t rva = 0xD9F85B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemCosts"; using Fn = Fn_get_ItemCosts; };
    ::Il2CppList<::Proto::ItemCost*>* get_ItemCosts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATCHRANKUPENTRY_GET_ITEMCOSTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Proto::ItemCost*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATCHRANKUPENTRY_GET_ITEMCOSTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemCosts = ::System::Void (*)(void*, ::Il2CppList<::Proto::ItemCost*>*, const ::MethodInfo*);
    struct Hook_set_ItemCosts { static constexpr ::std::uintptr_t rva = 0xD9F85C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemCosts"; using Fn = Fn_set_ItemCosts; };
    ::System::Void set_ItemCosts(::Il2CppList<::Proto::ItemCost*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATCHRANKUPENTRY_SET_ITEMCOSTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::Proto::ItemCost*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATCHRANKUPENTRY_SET_ITEMCOSTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BatchRankUpEntry) == 0x20, "BatchRankUpEntry size mismatch");
static_assert(offsetof(BatchRankUpEntry, m_ItemCosts_k_u_BackingField) == 0x10, "BatchRankUpEntry.m_ItemCosts_k_u_BackingField offset mismatch");
static_assert(offsetof(BatchRankUpEntry, m_EquipmentUniqueID_k_u_BackingField) == 0x18, "BatchRankUpEntry.m_EquipmentUniqueID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
