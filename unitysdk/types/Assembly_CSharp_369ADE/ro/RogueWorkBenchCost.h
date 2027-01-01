#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEWORKBENCHCOST_CTOR_OFFSET UNITYSDK_OFFSET(0xF4894E0)
#define RPG_CLIENT_ROGUEWORKBENCHCOST_REFRESH_OFFSET UNITYSDK_OFFSET(0xF48A160)
#define RPG_CLIENT_ROGUEWORKBENCHCOST_REFRESH_OFFSET_2 UNITYSDK_OFFSET(0xF4895E0)
#define RPG_CLIENT_ROGUEWORKBENCHCOST_GETCOSTNUM_OFFSET UNITYSDK_OFFSET(0xF48A1F0)
#define RPG_CLIENT_ROGUEWORKBENCHCOST_GETCOSTCONFIGID_OFFSET UNITYSDK_OFFSET(0xF48A280)
#define RPG_CLIENT_ROGUEWORKBENCHCOST_GET_FREECOUNT_OFFSET UNITYSDK_OFFSET(0xF48A300)
#define RPG_CLIENT_ROGUEWORKBENCHCOST_SET_FREECOUNT_OFFSET UNITYSDK_OFFSET(0xF48A310)
#define RPG_CLIENT_ROGUEWORKBENCHCOST_GET_COSTCOUNT_OFFSET UNITYSDK_OFFSET(0xF48A320)
#define RPG_CLIENT_ROGUEWORKBENCHCOST_SET_COSTCOUNT_OFFSET UNITYSDK_OFFSET(0xF48A330)

namespace RPG::Client {
namespace offsets {
struct RogueWorkBenchCost_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70484u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CostList = 0x10u;
    static constexpr ::std::size_t kField_m_CostCount_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_FreeCount_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4894E0u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xF48A160u;
    static constexpr ::std::uintptr_t kRva_Refresh_2 = 0xF4895E0u;
    static constexpr ::std::uintptr_t kRva_GetCostNum = 0xF48A1F0u;
    static constexpr ::std::uintptr_t kRva_GetCostConfigID = 0xF48A280u;
    static constexpr ::std::uintptr_t kRva_get_FreeCount = 0xF48A300u;
    static constexpr ::std::uintptr_t kRva_set_FreeCount = 0xF48A310u;
    static constexpr ::std::uintptr_t kRva_get_CostCount = 0xF48A320u;
    static constexpr ::std::uintptr_t kRva_set_CostCount = 0xF48A330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueWorkBenchCost_TypeDefinitionIndex = 70484u;
#pragma pack(push, 1)
class RogueWorkBenchCost : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::GameCore::ItemConfig*>* m_CostList; // 0x10
    ::System::Int32 m_CostCount_k_u_BackingField; // 0x18
    ::System::UInt32 m_FreeCount_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::Int32, ::Il2CppList<::RPG::GameCore::ItemConfig*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4894E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::Int32 a2, ::Il2CppList<::RPG::GameCore::ItemConfig*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHCOST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Int32, ::Il2CppList<::RPG::GameCore::ItemConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHCOST_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, ::System::UInt32, ::System::Int32, ::Il2CppList<::RPG::GameCore::ItemConfig*>*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xF48A160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(::System::UInt32 a1, ::System::Int32 a2, ::Il2CppList<::RPG::GameCore::ItemConfig*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHCOST_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Int32, ::Il2CppList<::RPG::GameCore::ItemConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHCOST_REFRESH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Refresh_2 = ::System::Void (*)(void*, ::RPG::Client::RogueWorkBenchCost*, const ::MethodInfo*);
    struct Hook_Refresh_2 { static constexpr ::std::uintptr_t rva = 0xF4895E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh_2; };
    ::System::Void Refresh_2(::RPG::Client::RogueWorkBenchCost* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHCOST_REFRESH_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueWorkBenchCost*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHCOST_REFRESH_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCostNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCostNum { static constexpr ::std::uintptr_t rva = 0xF48A1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCostNum"; using Fn = Fn_GetCostNum; };
    ::System::UInt32 GetCostNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHCOST_GETCOSTNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHCOST_GETCOSTNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCostConfigID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCostConfigID { static constexpr ::std::uintptr_t rva = 0xF48A280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCostConfigID"; using Fn = Fn_GetCostConfigID; };
    ::System::UInt32 GetCostConfigID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHCOST_GETCOSTCONFIGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHCOST_GETCOSTCONFIGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FreeCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FreeCount { static constexpr ::std::uintptr_t rva = 0xF48A300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FreeCount"; using Fn = Fn_get_FreeCount; };
    ::System::UInt32 get_FreeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHCOST_GET_FREECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHCOST_GET_FREECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FreeCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FreeCount { static constexpr ::std::uintptr_t rva = 0xF48A310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FreeCount"; using Fn = Fn_set_FreeCount; };
    ::System::Void set_FreeCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHCOST_SET_FREECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHCOST_SET_FREECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CostCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CostCount { static constexpr ::std::uintptr_t rva = 0xF48A320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CostCount"; using Fn = Fn_get_CostCount; };
    ::System::Int32 get_CostCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHCOST_GET_COSTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHCOST_GET_COSTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CostCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CostCount { static constexpr ::std::uintptr_t rva = 0xF48A330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CostCount"; using Fn = Fn_set_CostCount; };
    ::System::Void set_CostCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHCOST_SET_COSTCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHCOST_SET_COSTCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueWorkBenchCost) == 0x20, "RogueWorkBenchCost size mismatch");
static_assert(offsetof(RogueWorkBenchCost, m_CostList) == 0x10, "RogueWorkBenchCost.m_CostList offset mismatch");
static_assert(offsetof(RogueWorkBenchCost, m_CostCount_k_u_BackingField) == 0x18, "RogueWorkBenchCost.m_CostCount_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueWorkBenchCost, m_FreeCount_k_u_BackingField) == 0x1C, "RogueWorkBenchCost.m_FreeCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
