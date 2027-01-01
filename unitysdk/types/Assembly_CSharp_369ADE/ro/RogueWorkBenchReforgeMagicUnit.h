#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEWORKBENCHREFORGEMAGICUNIT_CTOR_OFFSET UNITYSDK_OFFSET(0xF48DF40)
#define RPG_CLIENT_ROGUEWORKBENCHREFORGEMAGICUNIT_REFRESH_OFFSET UNITYSDK_OFFSET(0xF48E420)
#define RPG_CLIENT_ROGUEWORKBENCHREFORGEMAGICUNIT_GETCOSTNUM_OFFSET UNITYSDK_OFFSET(0xF48E490)
#define RPG_CLIENT_ROGUEWORKBENCHREFORGEMAGICUNIT_GETFUNCTYPE_OFFSET UNITYSDK_OFFSET(0xF48E5E0)
#define RPG_CLIENT_ROGUEWORKBENCHREFORGEMAGICUNIT_GETFUNCID_OFFSET UNITYSDK_OFFSET(0xF48E630)
#define RPG_CLIENT_ROGUEWORKBENCHREFORGEMAGICUNIT_OPENFUNCUIPAGE_OFFSET UNITYSDK_OFFSET(0xF48E670)
#define RPG_CLIENT_ROGUEWORKBENCHREFORGEMAGICUNIT_GET_ISDISABLE_OFFSET UNITYSDK_OFFSET(0xF48E7D0)
#define RPG_CLIENT_ROGUEWORKBENCHREFORGEMAGICUNIT_SET_ISDISABLE_OFFSET UNITYSDK_OFFSET(0xF48E7E0)
#define RPG_CLIENT_ROGUEWORKBENCHREFORGEMAGICUNIT_GET_FREECOUNT_OFFSET UNITYSDK_OFFSET(0xF48E7F0)
#define RPG_CLIENT_ROGUEWORKBENCHREFORGEMAGICUNIT_SET_FREECOUNT_OFFSET UNITYSDK_OFFSET(0xF48E800)
#define RPG_CLIENT_ROGUEWORKBENCHREFORGEMAGICUNIT_GET_COSTCOUNT_OFFSET UNITYSDK_OFFSET(0xF48E810)
#define RPG_CLIENT_ROGUEWORKBENCHREFORGEMAGICUNIT_SET_COSTCOUNT_OFFSET UNITYSDK_OFFSET(0xF48E820)

namespace RPG::Client {
namespace offsets {
struct RogueWorkBenchReforgeMagicUnit_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70494u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UltraUnitCostData = 0x10u;
    static constexpr ::std::size_t kField_m_NormalUnitCostData = 0x18u;
    static constexpr ::std::size_t kField_m_FreeCount_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsDisable_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_CostCount_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_FuncID = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF48DF40u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xF48E420u;
    static constexpr ::std::uintptr_t kRva_GetCostNum = 0xF48E490u;
    static constexpr ::std::uintptr_t kRva_GetFuncType = 0xF48E5E0u;
    static constexpr int kSlot_GetFuncType = 4;
    static constexpr ::std::uintptr_t kRva_GetFuncID = 0xF48E630u;
    static constexpr int kSlot_GetFuncID = 5;
    static constexpr ::std::uintptr_t kRva_OpenFuncUIPage = 0xF48E670u;
    static constexpr int kSlot_OpenFuncUIPage = 6;
    static constexpr ::std::uintptr_t kRva_get_IsDisable = 0xF48E7D0u;
    static constexpr int kSlot_get_IsDisable = 7;
    static constexpr ::std::uintptr_t kRva_set_IsDisable = 0xF48E7E0u;
    static constexpr ::std::uintptr_t kRva_get_FreeCount = 0xF48E7F0u;
    static constexpr ::std::uintptr_t kRva_set_FreeCount = 0xF48E800u;
    static constexpr ::std::uintptr_t kRva_get_CostCount = 0xF48E810u;
    static constexpr ::std::uintptr_t kRva_set_CostCount = 0xF48E820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueWorkBenchReforgeMagicUnit_TypeDefinitionIndex = 70494u;
#pragma pack(push, 1)
class RogueWorkBenchReforgeMagicUnit : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::GameCore::ItemConfig*>* m_UltraUnitCostData; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::GameCore::ItemConfig*>*>* m_NormalUnitCostData; // 0x18
    ::System::UInt32 m_FreeCount_k_u_BackingField; // 0x20
    ::System::Boolean m_IsDisable_k_u_BackingField; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::Int32 m_CostCount_k_u_BackingField; // 0x28
    ::System::UInt32 m_FuncID; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::OJPMMKIJIFH*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF48DF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::OJPMMKIJIFH* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHREFORGEMAGICUNIT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::OJPMMKIJIFH*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHREFORGEMAGICUNIT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, ::RPG::Client::RogueWorkBenchReforgeMagicUnit*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xF48E420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(::RPG::Client::RogueWorkBenchReforgeMagicUnit* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHREFORGEMAGICUNIT_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueWorkBenchReforgeMagicUnit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHREFORGEMAGICUNIT_REFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCostNum = ::System::UInt32 (*)(void*, ::RPG::Client::RogueMagicUnitDataItem*, const ::MethodInfo*);
    struct Hook_GetCostNum { static constexpr ::std::uintptr_t rva = 0xF48E490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCostNum"; using Fn = Fn_GetCostNum; };
    ::System::UInt32 GetCostNum(::RPG::Client::RogueMagicUnitDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHREFORGEMAGICUNIT_GETCOSTNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::RogueMagicUnitDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHREFORGEMAGICUNIT_GETCOSTNUM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFuncType = ::RPG::GameCore::RogueWorkbenchFuncType (*)(void*, const ::MethodInfo*);
    struct Hook_GetFuncType { static constexpr ::std::uintptr_t rva = 0xF48E5E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetFuncType"; using Fn = Fn_GetFuncType; };
    ::RPG::GameCore::RogueWorkbenchFuncType GetFuncType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHREFORGEMAGICUNIT_GETFUNCTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueWorkbenchFuncType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHREFORGEMAGICUNIT_GETFUNCTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::RogueWorkbenchFuncType CallVirtual_GetFuncType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::RogueWorkbenchFuncType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetFuncID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetFuncID { static constexpr ::std::uintptr_t rva = 0xF48E630u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetFuncID"; using Fn = Fn_GetFuncID; };
    ::System::UInt32 GetFuncID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHREFORGEMAGICUNIT_GETFUNCID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHREFORGEMAGICUNIT_GETFUNCID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetFuncID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OpenFuncUIPage = ::RPG::Client::LuaUIController* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OpenFuncUIPage { static constexpr ::std::uintptr_t rva = 0xF48E670u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OpenFuncUIPage"; using Fn = Fn_OpenFuncUIPage; };
    ::RPG::Client::LuaUIController* OpenFuncUIPage(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHREFORGEMAGICUNIT_OPENFUNCUIPAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LuaUIController* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHREFORGEMAGICUNIT_OPENFUNCUIPAGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::LuaUIController* CallVirtual_OpenFuncUIPage(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::LuaUIController*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_get_IsDisable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDisable { static constexpr ::std::uintptr_t rva = 0xF48E7D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_IsDisable"; using Fn = Fn_get_IsDisable; };
    ::System::Boolean get_IsDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHREFORGEMAGICUNIT_GET_ISDISABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHREFORGEMAGICUNIT_GET_ISDISABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsDisable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_IsDisable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDisable { static constexpr ::std::uintptr_t rva = 0xF48E7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDisable"; using Fn = Fn_set_IsDisable; };
    ::System::Void set_IsDisable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHREFORGEMAGICUNIT_SET_ISDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHREFORGEMAGICUNIT_SET_ISDISABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FreeCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FreeCount { static constexpr ::std::uintptr_t rva = 0xF48E7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FreeCount"; using Fn = Fn_get_FreeCount; };
    ::System::UInt32 get_FreeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHREFORGEMAGICUNIT_GET_FREECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHREFORGEMAGICUNIT_GET_FREECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FreeCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FreeCount { static constexpr ::std::uintptr_t rva = 0xF48E800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FreeCount"; using Fn = Fn_set_FreeCount; };
    ::System::Void set_FreeCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHREFORGEMAGICUNIT_SET_FREECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHREFORGEMAGICUNIT_SET_FREECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CostCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CostCount { static constexpr ::std::uintptr_t rva = 0xF48E810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CostCount"; using Fn = Fn_get_CostCount; };
    ::System::Int32 get_CostCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHREFORGEMAGICUNIT_GET_COSTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHREFORGEMAGICUNIT_GET_COSTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CostCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CostCount { static constexpr ::std::uintptr_t rva = 0xF48E820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CostCount"; using Fn = Fn_set_CostCount; };
    ::System::Void set_CostCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHREFORGEMAGICUNIT_SET_COSTCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHREFORGEMAGICUNIT_SET_COSTCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueWorkBenchReforgeMagicUnit) == 0x30, "RogueWorkBenchReforgeMagicUnit size mismatch");
static_assert(offsetof(RogueWorkBenchReforgeMagicUnit, m_UltraUnitCostData) == 0x10, "RogueWorkBenchReforgeMagicUnit.m_UltraUnitCostData offset mismatch");
static_assert(offsetof(RogueWorkBenchReforgeMagicUnit, m_NormalUnitCostData) == 0x18, "RogueWorkBenchReforgeMagicUnit.m_NormalUnitCostData offset mismatch");
static_assert(offsetof(RogueWorkBenchReforgeMagicUnit, m_FreeCount_k_u_BackingField) == 0x20, "RogueWorkBenchReforgeMagicUnit.m_FreeCount_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueWorkBenchReforgeMagicUnit, m_IsDisable_k_u_BackingField) == 0x24, "RogueWorkBenchReforgeMagicUnit.m_IsDisable_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueWorkBenchReforgeMagicUnit, m_CostCount_k_u_BackingField) == 0x28, "RogueWorkBenchReforgeMagicUnit.m_CostCount_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueWorkBenchReforgeMagicUnit, m_FuncID) == 0x2C, "RogueWorkBenchReforgeMagicUnit.m_FuncID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
