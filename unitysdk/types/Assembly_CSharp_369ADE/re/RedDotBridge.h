#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_REDDOT_REDDOTBRIDGE_CCTOR_OFFSET UNITYSDK_OFFSET(0xF282C70)
#define RPG_CLIENT_REDDOT_REDDOTBRIDGE_GET_ISAVAILABLE_OFFSET UNITYSDK_OFFSET(0xF2822E0)
#define RPG_CLIENT_REDDOT_REDDOTBRIDGE_HASREDDOT_OFFSET UNITYSDK_OFFSET(0xF282340)
#define RPG_CLIENT_REDDOT_REDDOTBRIDGE_GETREDDOTTYPE_OFFSET UNITYSDK_OFFSET(0xF2823D0)
#define RPG_CLIENT_REDDOT_REDDOTBRIDGE_GETTYPEWITHINSTANCEKEY_OFFSET UNITYSDK_OFFSET(0xF282540)
#define RPG_CLIENT_REDDOT_REDDOTBRIDGE_GETEDGES_OFFSET UNITYSDK_OFFSET(0xF2826D0)
#define RPG_CLIENT_REDDOT_REDDOTBRIDGE_REGISTERDIRTYLISTENER_OFFSET UNITYSDK_OFFSET(0xF282730)
#define RPG_CLIENT_REDDOT_REDDOTBRIDGE_UNREGISTERDIRTYLISTENER_OFFSET UNITYSDK_OFFSET(0xF2827A0)
#define RPG_CLIENT_REDDOT_REDDOTBRIDGE_BIND_OFFSET UNITYSDK_OFFSET(0xF282800)
#define RPG_CLIENT_REDDOT_REDDOTBRIDGE_UNBIND_OFFSET UNITYSDK_OFFSET(0xF282B50)
#define RPG_CLIENT_REDDOT_REDDOTBRIDGE_NOTIFYDIRTY_OFFSET UNITYSDK_OFFSET(0xF282BD0)
#define RPG_CLIENT_REDDOT_REDDOTBRIDGE_BUILDEDGES_OFFSET UNITYSDK_OFFSET(0xF2828C0)

namespace RPG::Client::RedDot {
namespace offsets {
struct RedDotBridge_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83860u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_Service = 0x68870u;
    static constexpr ::std::uint32_t kStatic_m_Edges = 0x68878u;
    static constexpr ::std::uint32_t kStatic_m_Dirty = 0x68880u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF282C70u;
    static constexpr ::std::uintptr_t kRva_get_IsAvailable = 0xF2822E0u;
    static constexpr ::std::uintptr_t kRva_HasRedDot = 0xF282340u;
    static constexpr ::std::uintptr_t kRva_GetRedDotType = 0xF2823D0u;
    static constexpr ::std::uintptr_t kRva_GetTypeWithInstanceKey = 0xF282540u;
    static constexpr ::std::uintptr_t kRva_GetEdges = 0xF2826D0u;
    static constexpr ::std::uintptr_t kRva_RegisterDirtyListener = 0xF282730u;
    static constexpr ::std::uintptr_t kRva_UnregisterDirtyListener = 0xF2827A0u;
    static constexpr ::std::uintptr_t kRva_Bind = 0xF282800u;
    static constexpr ::std::uintptr_t kRva_Unbind = 0xF282B50u;
    static constexpr ::std::uintptr_t kRva_NotifyDirty = 0xF282BD0u;
    static constexpr ::std::uintptr_t kRva_m_BuildEdges = 0xF2828C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RedDotBridge_TypeDefinitionIndex = 83860u;
#pragma pack(push, 1)
class RedDotBridge : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::JLODHPMMJFM** StaticGet_m_Service() noexcept {
        return reinterpret_cast<::JLODHPMMJFM**>(::Il2CppClass::GetStaticFieldFromIndex(RedDotBridge_TypeDefinitionIndex, 0x68870u));
    }
    [[nodiscard]] static ::Il2CppArray<::RPG::Client::RedDot::RedDotBridgeEdge*>** StaticGet_m_Edges() noexcept {
        return reinterpret_cast<::Il2CppArray<::RPG::Client::RedDot::RedDotBridgeEdge*>**>(::Il2CppClass::GetStaticFieldFromIndex(RedDotBridge_TypeDefinitionIndex, 0x68878u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_m_Dirty() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(RedDotBridge_TypeDefinitionIndex, 0x68880u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF282C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REDDOT_REDDOTBRIDGE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REDDOT_REDDOTBRIDGE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_IsAvailable = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsAvailable { static constexpr ::std::uintptr_t rva = 0xF2822E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAvailable"; using Fn = Fn_get_IsAvailable; };
    static ::System::Boolean get_IsAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REDDOT_REDDOTBRIDGE_GET_ISAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REDDOT_REDDOTBRIDGE_GET_ISAVAILABLE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HasRedDot = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_HasRedDot { static constexpr ::std::uintptr_t rva = 0xF282340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasRedDot"; using Fn = Fn_HasRedDot; };
    static ::System::Boolean HasRedDot(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REDDOT_REDDOTBRIDGE_HASREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REDDOT_REDDOTBRIDGE_HASREDDOT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRedDotType = ::System::Int32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetRedDotType { static constexpr ::std::uintptr_t rva = 0xF2823D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRedDotType"; using Fn = Fn_GetRedDotType; };
    static ::System::Int32 GetRedDotType(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REDDOT_REDDOTBRIDGE_GETREDDOTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REDDOT_REDDOTBRIDGE_GETREDDOTTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTypeWithInstanceKey = ::System::Int32 (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetTypeWithInstanceKey { static constexpr ::std::uintptr_t rva = 0xF282540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTypeWithInstanceKey"; using Fn = Fn_GetTypeWithInstanceKey; };
    static ::System::Int32 GetTypeWithInstanceKey(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REDDOT_REDDOTBRIDGE_GETTYPEWITHINSTANCEKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REDDOT_REDDOTBRIDGE_GETTYPEWITHINSTANCEKEY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetEdges = ::Il2CppArray<::RPG::Client::RedDot::RedDotBridgeEdge*>* (*)(const ::MethodInfo*);
    struct Hook_GetEdges { static constexpr ::std::uintptr_t rva = 0xF2826D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEdges"; using Fn = Fn_GetEdges; };
    static ::Il2CppArray<::RPG::Client::RedDot::RedDotBridgeEdge*>* GetEdges(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REDDOT_REDDOTBRIDGE_GETEDGES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::RedDot::RedDotBridgeEdge*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REDDOT_REDDOTBRIDGE_GETEDGES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_RegisterDirtyListener = ::System::Void (*)(::System::Action*, const ::MethodInfo*);
    struct Hook_RegisterDirtyListener { static constexpr ::std::uintptr_t rva = 0xF282730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterDirtyListener"; using Fn = Fn_RegisterDirtyListener; };
    static ::System::Void RegisterDirtyListener(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REDDOT_REDDOTBRIDGE_REGISTERDIRTYLISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REDDOT_REDDOTBRIDGE_REGISTERDIRTYLISTENER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_UnregisterDirtyListener = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_UnregisterDirtyListener { static constexpr ::std::uintptr_t rva = 0xF2827A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterDirtyListener"; using Fn = Fn_UnregisterDirtyListener; };
    static ::System::Void UnregisterDirtyListener(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REDDOT_REDDOTBRIDGE_UNREGISTERDIRTYLISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REDDOT_REDDOTBRIDGE_UNREGISTERDIRTYLISTENER_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Bind = ::System::Void (*)(::JLODHPMMJFM*, ::RPG::GameCore::RedDotBridgeConfig*, const ::MethodInfo*);
    struct Hook_Bind { static constexpr ::std::uintptr_t rva = 0xF282800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Bind"; using Fn = Fn_Bind; };
    static ::System::Void Bind(::JLODHPMMJFM* a1, ::RPG::GameCore::RedDotBridgeConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REDDOT_REDDOTBRIDGE_BIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::JLODHPMMJFM*, ::RPG::GameCore::RedDotBridgeConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REDDOT_REDDOTBRIDGE_BIND_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Unbind = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Unbind { static constexpr ::std::uintptr_t rva = 0xF282B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Unbind"; using Fn = Fn_Unbind; };
    static ::System::Void Unbind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REDDOT_REDDOTBRIDGE_UNBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REDDOT_REDDOTBRIDGE_UNBIND_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_NotifyDirty = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_NotifyDirty { static constexpr ::std::uintptr_t rva = 0xF282BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyDirty"; using Fn = Fn_NotifyDirty; };
    static ::System::Void NotifyDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REDDOT_REDDOTBRIDGE_NOTIFYDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REDDOT_REDDOTBRIDGE_NOTIFYDIRTY_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_BuildEdges = ::Il2CppArray<::RPG::Client::RedDot::RedDotBridgeEdge*>* (*)(::RPG::GameCore::RedDotBridgeConfig*, const ::MethodInfo*);
    struct Hook_m_BuildEdges { static constexpr ::std::uintptr_t rva = 0xF2828C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildEdges"; using Fn = Fn_m_BuildEdges; };
    static ::Il2CppArray<::RPG::Client::RedDot::RedDotBridgeEdge*>* m_BuildEdges(::RPG::GameCore::RedDotBridgeConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REDDOT_REDDOTBRIDGE_BUILDEDGES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::RedDot::RedDotBridgeEdge*>* (*)(::RPG::GameCore::RedDotBridgeConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REDDOT_REDDOTBRIDGE_BUILDEDGES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RedDotBridge) == 0x10, "RedDotBridge size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RedDot
