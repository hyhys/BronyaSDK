#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ROGUEWORKBENCHFUNCITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF48B3B0)
#define RPG_CLIENT_ROGUEWORKBENCHFUNCITEM_GET_FUNCID_OFFSET UNITYSDK_OFFSET(0xF48B900)
#define RPG_CLIENT_ROGUEWORKBENCHFUNCITEM_SET_FUNCID_OFFSET UNITYSDK_OFFSET(0xF48B910)
#define RPG_CLIENT_ROGUEWORKBENCHFUNCITEM_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xF48B920)
#define RPG_CLIENT_ROGUEWORKBENCHFUNCITEM_SET_ISVALID_OFFSET UNITYSDK_OFFSET(0xF48B930)
#define RPG_CLIENT_ROGUEWORKBENCHFUNCITEM_GET_FUNCTYPE_OFFSET UNITYSDK_OFFSET(0xF48B940)
#define RPG_CLIENT_ROGUEWORKBENCHFUNCITEM_GET_FUNCNAME_OFFSET UNITYSDK_OFFSET(0xF48B990)
#define RPG_CLIENT_ROGUEWORKBENCHFUNCITEM_GET_FUNCDESC_OFFSET UNITYSDK_OFFSET(0xF48BA10)
#define RPG_CLIENT_ROGUEWORKBENCHFUNCITEM_GET_DISABLEFUNCDESC_OFFSET UNITYSDK_OFFSET(0xF48BA90)
#define RPG_CLIENT_ROGUEWORKBENCHFUNCITEM_GETROW_OFFSET UNITYSDK_OFFSET(0xF48BBA0)

namespace RPG::Client {
namespace offsets {
struct RogueWorkBenchFuncItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70487u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::size_t kField_m_FuncID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsValid_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF48B3B0u;
    static constexpr ::std::uintptr_t kRva_get_FuncID = 0xF48B900u;
    static constexpr ::std::uintptr_t kRva_set_FuncID = 0xF48B910u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0xF48B920u;
    static constexpr ::std::uintptr_t kRva_set_IsValid = 0xF48B930u;
    static constexpr ::std::uintptr_t kRva_get_FuncType = 0xF48B940u;
    static constexpr ::std::uintptr_t kRva_get_FuncName = 0xF48B990u;
    static constexpr ::std::uintptr_t kRva_get_FuncDesc = 0xF48BA10u;
    static constexpr ::std::uintptr_t kRva_get_DisableFuncDesc = 0xF48BA90u;
    static constexpr ::std::uintptr_t kRva_m_GetRow = 0xF48BBA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueWorkBenchFuncItem_TypeDefinitionIndex = 70487u;
#pragma pack(push, 1)
class RogueWorkBenchFuncItem : public ::Il2CppObject {
public:
    ::RPG::GameCore::RogueTournWorkbenchFuncRow* m_Row; // 0x10
    ::System::UInt32 m_FuncID_k_u_BackingField; // 0x18
    ::System::Boolean m_IsValid_k_u_BackingField; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DAAKGEDPPJJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF48B3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DAAKGEDPPJJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHFUNCITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DAAKGEDPPJJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHFUNCITEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FuncID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FuncID { static constexpr ::std::uintptr_t rva = 0xF48B900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FuncID"; using Fn = Fn_get_FuncID; };
    ::System::UInt32 get_FuncID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHFUNCITEM_GET_FUNCID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHFUNCITEM_GET_FUNCID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FuncID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FuncID { static constexpr ::std::uintptr_t rva = 0xF48B910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FuncID"; using Fn = Fn_set_FuncID; };
    ::System::Void set_FuncID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHFUNCITEM_SET_FUNCID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHFUNCITEM_SET_FUNCID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0xF48B920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHFUNCITEM_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHFUNCITEM_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsValid = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsValid { static constexpr ::std::uintptr_t rva = 0xF48B930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsValid"; using Fn = Fn_set_IsValid; };
    ::System::Void set_IsValid(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHFUNCITEM_SET_ISVALID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHFUNCITEM_SET_ISVALID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FuncType = ::RPG::GameCore::RogueWorkbenchFuncType (*)(void*, const ::MethodInfo*);
    struct Hook_get_FuncType { static constexpr ::std::uintptr_t rva = 0xF48B940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FuncType"; using Fn = Fn_get_FuncType; };
    ::RPG::GameCore::RogueWorkbenchFuncType get_FuncType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHFUNCITEM_GET_FUNCTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueWorkbenchFuncType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHFUNCITEM_GET_FUNCTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FuncName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_FuncName { static constexpr ::std::uintptr_t rva = 0xF48B990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FuncName"; using Fn = Fn_get_FuncName; };
    ::RPG::Client::TextID get_FuncName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHFUNCITEM_GET_FUNCNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHFUNCITEM_GET_FUNCNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FuncDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_FuncDesc { static constexpr ::std::uintptr_t rva = 0xF48BA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FuncDesc"; using Fn = Fn_get_FuncDesc; };
    ::RPG::Client::TextID get_FuncDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHFUNCITEM_GET_FUNCDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHFUNCITEM_GET_FUNCDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DisableFuncDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisableFuncDesc { static constexpr ::std::uintptr_t rva = 0xF48BA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisableFuncDesc"; using Fn = Fn_get_DisableFuncDesc; };
    ::RPG::Client::TextID get_DisableFuncDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHFUNCITEM_GET_DISABLEFUNCDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHFUNCITEM_GET_DISABLEFUNCDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetRow = ::RPG::GameCore::RogueTournWorkbenchFuncRow* (*)(void*, ::System::UInt32, ::RPG::GameCore::RogueSubMode, const ::MethodInfo*);
    struct Hook_m_GetRow { static constexpr ::std::uintptr_t rva = 0xF48BBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRow"; using Fn = Fn_m_GetRow; };
    ::RPG::GameCore::RogueTournWorkbenchFuncRow* m_GetRow(::System::UInt32 a1, ::RPG::GameCore::RogueSubMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHFUNCITEM_GETROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueTournWorkbenchFuncRow* (*)(void*, ::System::UInt32, ::RPG::GameCore::RogueSubMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHFUNCITEM_GETROW_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueWorkBenchFuncItem) == 0x20, "RogueWorkBenchFuncItem size mismatch");
static_assert(offsetof(RogueWorkBenchFuncItem, m_Row) == 0x10, "RogueWorkBenchFuncItem.m_Row offset mismatch");
static_assert(offsetof(RogueWorkBenchFuncItem, m_FuncID_k_u_BackingField) == 0x18, "RogueWorkBenchFuncItem.m_FuncID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueWorkBenchFuncItem, m_IsValid_k_u_BackingField) == 0x1C, "RogueWorkBenchFuncItem.m_IsValid_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
