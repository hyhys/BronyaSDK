#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueWorkbenchFuncType.h"

#define RPG_CLIENT_ROGUEWORKBENCHANCIENTCOINTRADE_CTOR_OFFSET UNITYSDK_OFFSET(0xF489080)
#define RPG_CLIENT_ROGUEWORKBENCHANCIENTCOINTRADE_REFRESH_OFFSET UNITYSDK_OFFSET(0xF489090)
#define RPG_CLIENT_ROGUEWORKBENCHANCIENTCOINTRADE_GETFUNCTYPE_OFFSET UNITYSDK_OFFSET(0xF4890F0)
#define RPG_CLIENT_ROGUEWORKBENCHANCIENTCOINTRADE_GETFUNCID_OFFSET UNITYSDK_OFFSET(0xF489130)
#define RPG_CLIENT_ROGUEWORKBENCHANCIENTCOINTRADE_OPENFUNCUIPAGE_OFFSET UNITYSDK_OFFSET(0xF489170)
#define RPG_CLIENT_ROGUEWORKBENCHANCIENTCOINTRADE_GET_ISDISABLE_OFFSET UNITYSDK_OFFSET(0xF4893B0)
#define RPG_CLIENT_ROGUEWORKBENCHANCIENTCOINTRADE_SET_ISDISABLE_OFFSET UNITYSDK_OFFSET(0xF4893C0)
#define RPG_CLIENT_ROGUEWORKBENCHANCIENTCOINTRADE_GET_PROPENTITYID_OFFSET UNITYSDK_OFFSET(0xF4893D0)
#define RPG_CLIENT_ROGUEWORKBENCHANCIENTCOINTRADE_SET_PROPENTITYID_OFFSET UNITYSDK_OFFSET(0xF4893E0)

namespace RPG::Client {
namespace offsets {
struct RogueWorkBenchAncientCoinTrade_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70496u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsDisable_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_FuncType = 0x14u;
    static constexpr ::std::size_t kField_m_PropEntityID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_FuncID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF489080u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xF489090u;
    static constexpr ::std::uintptr_t kRva_GetFuncType = 0xF4890F0u;
    static constexpr int kSlot_GetFuncType = 4;
    static constexpr ::std::uintptr_t kRva_GetFuncID = 0xF489130u;
    static constexpr int kSlot_GetFuncID = 5;
    static constexpr ::std::uintptr_t kRva_OpenFuncUIPage = 0xF489170u;
    static constexpr int kSlot_OpenFuncUIPage = 6;
    static constexpr ::std::uintptr_t kRva_get_IsDisable = 0xF4893B0u;
    static constexpr int kSlot_get_IsDisable = 7;
    static constexpr ::std::uintptr_t kRva_set_IsDisable = 0xF4893C0u;
    static constexpr ::std::uintptr_t kRva_get_PropEntityID = 0xF4893D0u;
    static constexpr ::std::uintptr_t kRva_set_PropEntityID = 0xF4893E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueWorkBenchAncientCoinTrade_TypeDefinitionIndex = 70496u;
#pragma pack(push, 1)
class RogueWorkBenchAncientCoinTrade : public ::Il2CppObject {
public:
    ::System::Boolean m_IsDisable_k_u_BackingField; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::RPG::GameCore::RogueWorkbenchFuncType m_FuncType; // 0x14
    ::System::UInt32 m_PropEntityID_k_u_BackingField; // 0x18
    ::System::UInt32 m_FuncID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::PGINHECHMPM*, ::RPG::GameCore::RogueWorkbenchFuncType, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF489080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::PGINHECHMPM* a2, ::RPG::GameCore::RogueWorkbenchFuncType a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHANCIENTCOINTRADE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::PGINHECHMPM*, ::RPG::GameCore::RogueWorkbenchFuncType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHANCIENTCOINTRADE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, ::RPG::Client::RogueWorkBenchAncientCoinTrade*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xF489090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(::RPG::Client::RogueWorkBenchAncientCoinTrade* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHANCIENTCOINTRADE_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueWorkBenchAncientCoinTrade*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHANCIENTCOINTRADE_REFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFuncType = ::RPG::GameCore::RogueWorkbenchFuncType (*)(void*, const ::MethodInfo*);
    struct Hook_GetFuncType { static constexpr ::std::uintptr_t rva = 0xF4890F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetFuncType"; using Fn = Fn_GetFuncType; };
    ::RPG::GameCore::RogueWorkbenchFuncType GetFuncType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHANCIENTCOINTRADE_GETFUNCTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueWorkbenchFuncType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHANCIENTCOINTRADE_GETFUNCTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::RogueWorkbenchFuncType CallVirtual_GetFuncType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::RogueWorkbenchFuncType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetFuncID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetFuncID { static constexpr ::std::uintptr_t rva = 0xF489130u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetFuncID"; using Fn = Fn_GetFuncID; };
    ::System::UInt32 GetFuncID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHANCIENTCOINTRADE_GETFUNCID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHANCIENTCOINTRADE_GETFUNCID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetFuncID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OpenFuncUIPage = ::RPG::Client::LuaUIController* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OpenFuncUIPage { static constexpr ::std::uintptr_t rva = 0xF489170u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OpenFuncUIPage"; using Fn = Fn_OpenFuncUIPage; };
    ::RPG::Client::LuaUIController* OpenFuncUIPage(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHANCIENTCOINTRADE_OPENFUNCUIPAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LuaUIController* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHANCIENTCOINTRADE_OPENFUNCUIPAGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::LuaUIController* CallVirtual_OpenFuncUIPage(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::LuaUIController*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_get_IsDisable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDisable { static constexpr ::std::uintptr_t rva = 0xF4893B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_IsDisable"; using Fn = Fn_get_IsDisable; };
    ::System::Boolean get_IsDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHANCIENTCOINTRADE_GET_ISDISABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHANCIENTCOINTRADE_GET_ISDISABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsDisable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_IsDisable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDisable { static constexpr ::std::uintptr_t rva = 0xF4893C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDisable"; using Fn = Fn_set_IsDisable; };
    ::System::Void set_IsDisable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHANCIENTCOINTRADE_SET_ISDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHANCIENTCOINTRADE_SET_ISDISABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PropEntityID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropEntityID { static constexpr ::std::uintptr_t rva = 0xF4893D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropEntityID"; using Fn = Fn_get_PropEntityID; };
    ::System::UInt32 get_PropEntityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHANCIENTCOINTRADE_GET_PROPENTITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHANCIENTCOINTRADE_GET_PROPENTITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PropEntityID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PropEntityID { static constexpr ::std::uintptr_t rva = 0xF4893E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PropEntityID"; using Fn = Fn_set_PropEntityID; };
    ::System::Void set_PropEntityID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHANCIENTCOINTRADE_SET_PROPENTITYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHANCIENTCOINTRADE_SET_PROPENTITYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueWorkBenchAncientCoinTrade) == 0x20, "RogueWorkBenchAncientCoinTrade size mismatch");
static_assert(offsetof(RogueWorkBenchAncientCoinTrade, m_IsDisable_k_u_BackingField) == 0x10, "RogueWorkBenchAncientCoinTrade.m_IsDisable_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueWorkBenchAncientCoinTrade, m_FuncType) == 0x14, "RogueWorkBenchAncientCoinTrade.m_FuncType offset mismatch");
static_assert(offsetof(RogueWorkBenchAncientCoinTrade, m_PropEntityID_k_u_BackingField) == 0x18, "RogueWorkBenchAncientCoinTrade.m_PropEntityID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueWorkBenchAncientCoinTrade, m_FuncID) == 0x1C, "RogueWorkBenchAncientCoinTrade.m_FuncID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
