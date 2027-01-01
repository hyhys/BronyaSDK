#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEWORKBENCHLEVELUPMAGICSCEPTERITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF48C260)
#define RPG_CLIENT_ROGUEWORKBENCHLEVELUPMAGICSCEPTERITEM_GET_ID_OFFSET UNITYSDK_OFFSET(0xF48C5A0)
#define RPG_CLIENT_ROGUEWORKBENCHLEVELUPMAGICSCEPTERITEM_SET_ID_OFFSET UNITYSDK_OFFSET(0xF48C5B0)
#define RPG_CLIENT_ROGUEWORKBENCHLEVELUPMAGICSCEPTERITEM_GET_COSTDATA_OFFSET UNITYSDK_OFFSET(0xF48C5C0)
#define RPG_CLIENT_ROGUEWORKBENCHLEVELUPMAGICSCEPTERITEM_SET_COSTDATA_OFFSET UNITYSDK_OFFSET(0xF48C5D0)
#define RPG_CLIENT_ROGUEWORKBENCHLEVELUPMAGICSCEPTERITEM_GET_SCEPTERDATA_OFFSET UNITYSDK_OFFSET(0xF48C5E0)
#define RPG_CLIENT_ROGUEWORKBENCHLEVELUPMAGICSCEPTERITEM_SET_SCEPTERDATA_OFFSET UNITYSDK_OFFSET(0xF48C5F0)

namespace RPG::Client {
namespace offsets {
struct RogueWorkBenchLevelUpMagicScepterItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70492u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CostData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ScepterData_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF48C260u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xF48C5A0u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xF48C5B0u;
    static constexpr ::std::uintptr_t kRva_get_CostData = 0xF48C5C0u;
    static constexpr ::std::uintptr_t kRva_set_CostData = 0xF48C5D0u;
    static constexpr ::std::uintptr_t kRva_get_ScepterData = 0xF48C5E0u;
    static constexpr ::std::uintptr_t kRva_set_ScepterData = 0xF48C5F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueWorkBenchLevelUpMagicScepterItem_TypeDefinitionIndex = 70492u;
#pragma pack(push, 1)
class RogueWorkBenchLevelUpMagicScepterItem : public ::Il2CppObject {
public:
    ::RPG::Client::RogueWorkBenchCost* m_CostData_k_u_BackingField; // 0x10
    ::RPG::Client::RogueMagicScepterDataItem* m_ScepterData_k_u_BackingField; // 0x18
    ::System::UInt32 m_ID_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::RPG::GameCore::ItemConfig*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF48C260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::Il2CppList<::RPG::GameCore::ItemConfig*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHLEVELUPMAGICSCEPTERITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::RPG::GameCore::ItemConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHLEVELUPMAGICSCEPTERITEM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xF48C5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHLEVELUPMAGICSCEPTERITEM_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHLEVELUPMAGICSCEPTERITEM_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xF48C5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHLEVELUPMAGICSCEPTERITEM_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHLEVELUPMAGICSCEPTERITEM_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CostData = ::RPG::Client::RogueWorkBenchCost* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CostData { static constexpr ::std::uintptr_t rva = 0xF48C5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CostData"; using Fn = Fn_get_CostData; };
    ::RPG::Client::RogueWorkBenchCost* get_CostData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHLEVELUPMAGICSCEPTERITEM_GET_COSTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueWorkBenchCost* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHLEVELUPMAGICSCEPTERITEM_GET_COSTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CostData = ::System::Void (*)(void*, ::RPG::Client::RogueWorkBenchCost*, const ::MethodInfo*);
    struct Hook_set_CostData { static constexpr ::std::uintptr_t rva = 0xF48C5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CostData"; using Fn = Fn_set_CostData; };
    ::System::Void set_CostData(::RPG::Client::RogueWorkBenchCost* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHLEVELUPMAGICSCEPTERITEM_SET_COSTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueWorkBenchCost*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHLEVELUPMAGICSCEPTERITEM_SET_COSTDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ScepterData = ::RPG::Client::RogueMagicScepterDataItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScepterData { static constexpr ::std::uintptr_t rva = 0xF48C5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScepterData"; using Fn = Fn_get_ScepterData; };
    ::RPG::Client::RogueMagicScepterDataItem* get_ScepterData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHLEVELUPMAGICSCEPTERITEM_GET_SCEPTERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueMagicScepterDataItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHLEVELUPMAGICSCEPTERITEM_GET_SCEPTERDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ScepterData = ::System::Void (*)(void*, ::RPG::Client::RogueMagicScepterDataItem*, const ::MethodInfo*);
    struct Hook_set_ScepterData { static constexpr ::std::uintptr_t rva = 0xF48C5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ScepterData"; using Fn = Fn_set_ScepterData; };
    ::System::Void set_ScepterData(::RPG::Client::RogueMagicScepterDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHLEVELUPMAGICSCEPTERITEM_SET_SCEPTERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueMagicScepterDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHLEVELUPMAGICSCEPTERITEM_SET_SCEPTERDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueWorkBenchLevelUpMagicScepterItem) == 0x28, "RogueWorkBenchLevelUpMagicScepterItem size mismatch");
static_assert(offsetof(RogueWorkBenchLevelUpMagicScepterItem, m_CostData_k_u_BackingField) == 0x10, "RogueWorkBenchLevelUpMagicScepterItem.m_CostData_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueWorkBenchLevelUpMagicScepterItem, m_ScepterData_k_u_BackingField) == 0x18, "RogueWorkBenchLevelUpMagicScepterItem.m_ScepterData_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueWorkBenchLevelUpMagicScepterItem, m_ID_k_u_BackingField) == 0x20, "RogueWorkBenchLevelUpMagicScepterItem.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
