#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_IFIXGLOBALEXTENDMEMBERMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xE710690)
#define RPG_CLIENT_IFIXGLOBALEXTENDMEMBERMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE70F440)
#define RPG_CLIENT_IFIXGLOBALEXTENDMEMBERMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xE70F5C0)
#define RPG_CLIENT_IFIXGLOBALEXTENDMEMBERMANAGER_SETFIELD_OFFSET UNITYSDK_OFFSET(0xE70F660)
#define RPG_CLIENT_IFIXGLOBALEXTENDMEMBERMANAGER_GETFIELD_OFFSET UNITYSDK_OFFSET(0xE70F7F0)
#define RPG_CLIENT_IFIXGLOBALEXTENDMEMBERMANAGER_TRYGETFIELD_OFFSET UNITYSDK_OFFSET(0xE70F950)
#define RPG_CLIENT_IFIXGLOBALEXTENDMEMBERMANAGER_HASFIELD_OFFSET UNITYSDK_OFFSET(0xE70FAD0)
#define RPG_CLIENT_IFIXGLOBALEXTENDMEMBERMANAGER_REMOVEFIELD_OFFSET UNITYSDK_OFFSET(0xE70FC00)
#define RPG_CLIENT_IFIXGLOBALEXTENDMEMBERMANAGER_CLEARFIELDS_OFFSET UNITYSDK_OFFSET(0xE70FD30)
#define RPG_CLIENT_IFIXGLOBALEXTENDMEMBERMANAGER_SETACTION_OFFSET UNITYSDK_OFFSET(0xE70FE00)
#define RPG_CLIENT_IFIXGLOBALEXTENDMEMBERMANAGER_INVOKEACTION_OFFSET UNITYSDK_OFFSET(0xE70FF60)
#define RPG_CLIENT_IFIXGLOBALEXTENDMEMBERMANAGER_HASACTION_OFFSET UNITYSDK_OFFSET(0xE710160)
#define RPG_CLIENT_IFIXGLOBALEXTENDMEMBERMANAGER_REMOVEACTION_OFFSET UNITYSDK_OFFSET(0xE710300)
#define RPG_CLIENT_IFIXGLOBALEXTENDMEMBERMANAGER_CLEARACTIONS_OFFSET UNITYSDK_OFFSET(0xE7103E0)
#define RPG_CLIENT_IFIXGLOBALEXTENDMEMBERMANAGER_CLEARALL_OFFSET UNITYSDK_OFFSET(0xE7104B0)
#define RPG_CLIENT_IFIXGLOBALEXTENDMEMBERMANAGER_ISVALIDKEY_OFFSET UNITYSDK_OFFSET(0xE70F790)
#define RPG_CLIENT_IFIXGLOBALEXTENDMEMBERMANAGER_ONIFIXPATCHAPPLIEDNOTIFY_OFFSET UNITYSDK_OFFSET(0xE710530)
#define RPG_CLIENT_IFIXGLOBALEXTENDMEMBERMANAGER_CLEARALLINTERNAL_OFFSET UNITYSDK_OFFSET(0xE70F4D0)
#define RPG_CLIENT_IFIXGLOBALEXTENDMEMBERMANAGER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xE710660)

namespace RPG::Client {
namespace offsets {
struct IFixGlobalExtendMemberManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63839u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Fields = 0x10u;
    static constexpr ::std::size_t kField_m_Actions = 0x18u;
    static constexpr ::std::size_t kField_m_IsNotifyHandlerRegistered = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE710690u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE70F440u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Init = 0xE70F5C0u;
    static constexpr ::std::uintptr_t kRva_SetField = 0xE70F660u;
    static constexpr ::std::uintptr_t kRva_GetField = 0xE70F7F0u;
    static constexpr ::std::uintptr_t kRva_TryGetField = 0xE70F950u;
    static constexpr ::std::uintptr_t kRva_HasField = 0xE70FAD0u;
    static constexpr ::std::uintptr_t kRva_RemoveField = 0xE70FC00u;
    static constexpr ::std::uintptr_t kRva_ClearFields = 0xE70FD30u;
    static constexpr ::std::uintptr_t kRva_SetAction = 0xE70FE00u;
    static constexpr ::std::uintptr_t kRva_InvokeAction = 0xE70FF60u;
    static constexpr ::std::uintptr_t kRva_HasAction = 0xE710160u;
    static constexpr ::std::uintptr_t kRva_RemoveAction = 0xE710300u;
    static constexpr ::std::uintptr_t kRva_ClearActions = 0xE7103E0u;
    static constexpr ::std::uintptr_t kRva_ClearAll = 0xE7104B0u;
    static constexpr ::std::uintptr_t kRva_m_IsValidKey = 0xE70F790u;
    static constexpr ::std::uintptr_t kRva_m_OnIFixPatchAppliedNotify = 0xE710530u;
    static constexpr ::std::uintptr_t kRva_m_ClearAllInternal = 0xE70F4D0u;
    static constexpr ::std::uintptr_t kRva_get_u_Instance = 0xE710660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFixGlobalExtendMemberManager_TypeDefinitionIndex = 63839u;
#pragma pack(push, 1)
class IFixGlobalExtendMemberManager : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::String*, ::Il2CppObject*>* m_Fields; // 0x10
    ::Il2CppDictionary<::System::String*, ::System::Action*>* m_Actions; // 0x18
    ::System::Boolean m_IsNotifyHandlerRegistered; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE710690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IFIXGLOBALEXTENDMEMBERMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IFIXGLOBALEXTENDMEMBERMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE70F440u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IFIXGLOBALEXTENDMEMBERMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IFIXGLOBALEXTENDMEMBERMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE70F5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IFIXGLOBALEXTENDMEMBERMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IFIXGLOBALEXTENDMEMBERMANAGER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetField = ::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetField { static constexpr ::std::uintptr_t rva = 0xE70F660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetField"; using Fn = Fn_SetField; };
    static ::System::Void SetField(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IFIXGLOBALEXTENDMEMBERMANAGER_SETFIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IFIXGLOBALEXTENDMEMBERMANAGER_SETFIELD_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetField = ::Il2CppObject* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetField { static constexpr ::std::uintptr_t rva = 0xE70F7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetField"; using Fn = Fn_GetField; };
    static ::Il2CppObject* GetField(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IFIXGLOBALEXTENDMEMBERMANAGER_GETFIELD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IFIXGLOBALEXTENDMEMBERMANAGER_GETFIELD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryGetField = ::System::Boolean (*)(::System::String*, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_TryGetField { static constexpr ::std::uintptr_t rva = 0xE70F950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetField"; using Fn = Fn_TryGetField; };
    static ::System::Boolean TryGetField(::System::String* a1, ::Il2CppObject** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IFIXGLOBALEXTENDMEMBERMANAGER_TRYGETFIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IFIXGLOBALEXTENDMEMBERMANAGER_TRYGETFIELD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HasField = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_HasField { static constexpr ::std::uintptr_t rva = 0xE70FAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasField"; using Fn = Fn_HasField; };
    static ::System::Boolean HasField(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IFIXGLOBALEXTENDMEMBERMANAGER_HASFIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IFIXGLOBALEXTENDMEMBERMANAGER_HASFIELD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RemoveField = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_RemoveField { static constexpr ::std::uintptr_t rva = 0xE70FC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveField"; using Fn = Fn_RemoveField; };
    static ::System::Boolean RemoveField(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IFIXGLOBALEXTENDMEMBERMANAGER_REMOVEFIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IFIXGLOBALEXTENDMEMBERMANAGER_REMOVEFIELD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ClearFields = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ClearFields { static constexpr ::std::uintptr_t rva = 0xE70FD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearFields"; using Fn = Fn_ClearFields; };
    static ::System::Void ClearFields(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IFIXGLOBALEXTENDMEMBERMANAGER_CLEARFIELDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IFIXGLOBALEXTENDMEMBERMANAGER_CLEARFIELDS_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetAction = ::System::Void (*)(::System::String*, ::System::Action*, const ::MethodInfo*);
    struct Hook_SetAction { static constexpr ::std::uintptr_t rva = 0xE70FE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAction"; using Fn = Fn_SetAction; };
    static ::System::Void SetAction(::System::String* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IFIXGLOBALEXTENDMEMBERMANAGER_SETACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IFIXGLOBALEXTENDMEMBERMANAGER_SETACTION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_InvokeAction = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_InvokeAction { static constexpr ::std::uintptr_t rva = 0xE70FF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeAction"; using Fn = Fn_InvokeAction; };
    static ::System::Boolean InvokeAction(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IFIXGLOBALEXTENDMEMBERMANAGER_INVOKEACTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IFIXGLOBALEXTENDMEMBERMANAGER_INVOKEACTION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasAction = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_HasAction { static constexpr ::std::uintptr_t rva = 0xE710160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAction"; using Fn = Fn_HasAction; };
    static ::System::Boolean HasAction(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IFIXGLOBALEXTENDMEMBERMANAGER_HASACTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IFIXGLOBALEXTENDMEMBERMANAGER_HASACTION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RemoveAction = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_RemoveAction { static constexpr ::std::uintptr_t rva = 0xE710300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveAction"; using Fn = Fn_RemoveAction; };
    static ::System::Boolean RemoveAction(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IFIXGLOBALEXTENDMEMBERMANAGER_REMOVEACTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IFIXGLOBALEXTENDMEMBERMANAGER_REMOVEACTION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ClearActions = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ClearActions { static constexpr ::std::uintptr_t rva = 0xE7103E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearActions"; using Fn = Fn_ClearActions; };
    static ::System::Void ClearActions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IFIXGLOBALEXTENDMEMBERMANAGER_CLEARACTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IFIXGLOBALEXTENDMEMBERMANAGER_CLEARACTIONS_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ClearAll = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ClearAll { static constexpr ::std::uintptr_t rva = 0xE7104B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAll"; using Fn = Fn_ClearAll; };
    static ::System::Void ClearAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IFIXGLOBALEXTENDMEMBERMANAGER_CLEARALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IFIXGLOBALEXTENDMEMBERMANAGER_CLEARALL_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_IsValidKey = ::System::Boolean (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_IsValidKey { static constexpr ::std::uintptr_t rva = 0xE70F790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsValidKey"; using Fn = Fn_m_IsValidKey; };
    static ::System::Boolean m_IsValidKey(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IFIXGLOBALEXTENDMEMBERMANAGER_ISVALIDKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IFIXGLOBALEXTENDMEMBERMANAGER_ISVALIDKEY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_OnIFixPatchAppliedNotify = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnIFixPatchAppliedNotify { static constexpr ::std::uintptr_t rva = 0xE710530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnIFixPatchAppliedNotify"; using Fn = Fn_m_OnIFixPatchAppliedNotify; };
    ::System::Void m_OnIFixPatchAppliedNotify(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IFIXGLOBALEXTENDMEMBERMANAGER_ONIFIXPATCHAPPLIEDNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IFIXGLOBALEXTENDMEMBERMANAGER_ONIFIXPATCHAPPLIEDNOTIFY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ClearAllInternal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearAllInternal { static constexpr ::std::uintptr_t rva = 0xE70F4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearAllInternal"; using Fn = Fn_m_ClearAllInternal; };
    ::System::Void m_ClearAllInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IFIXGLOBALEXTENDMEMBERMANAGER_CLEARALLINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IFIXGLOBALEXTENDMEMBERMANAGER_CLEARALLINTERNAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Instance = ::RPG::Client::IFixGlobalExtendMemberManager* (*)(const ::MethodInfo*);
    struct Hook_get_u_Instance { static constexpr ::std::uintptr_t rva = 0xE710660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Instance"; using Fn = Fn_get_u_Instance; };
    static ::RPG::Client::IFixGlobalExtendMemberManager* get_u_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IFIXGLOBALEXTENDMEMBERMANAGER_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IFixGlobalExtendMemberManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IFIXGLOBALEXTENDMEMBERMANAGER_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFixGlobalExtendMemberManager) == 0x28, "IFixGlobalExtendMemberManager size mismatch");
static_assert(offsetof(IFixGlobalExtendMemberManager, m_Fields) == 0x10, "IFixGlobalExtendMemberManager.m_Fields offset mismatch");
static_assert(offsetof(IFixGlobalExtendMemberManager, m_Actions) == 0x18, "IFixGlobalExtendMemberManager.m_Actions offset mismatch");
static_assert(offsetof(IFixGlobalExtendMemberManager, m_IsNotifyHandlerRegistered) == 0x20, "IFixGlobalExtendMemberManager.m_IsNotifyHandlerRegistered offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
