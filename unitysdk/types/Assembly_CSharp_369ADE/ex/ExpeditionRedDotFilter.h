#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseRedDotFilter.h"

#define RPG_CLIENT_EXPEDITIONREDDOTFILTER_CTOR_OFFSET UNITYSDK_OFFSET(0xE1BAD10)
#define RPG_CLIENT_EXPEDITIONREDDOTFILTER_INIT_OFFSET UNITYSDK_OFFSET(0xE1B9FB0)
#define RPG_CLIENT_EXPEDITIONREDDOTFILTER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE1BA170)
#define RPG_CLIENT_EXPEDITIONREDDOTFILTER_ADDHANDLERS_OFFSET UNITYSDK_OFFSET(0xE1BA1F0)
#define RPG_CLIENT_EXPEDITIONREDDOTFILTER_ONEXPEDITIONCOMPLETEREFRESHED_OFFSET UNITYSDK_OFFSET(0xE1BA3D0)
#define RPG_CLIENT_EXPEDITIONREDDOTFILTER_ONEXPEDITIONISNEWREFRESHED_OFFSET UNITYSDK_OFFSET(0xE1BA540)
#define RPG_CLIENT_EXPEDITIONREDDOTFILTER_ONEXPEDITIONREFRESHED_OFFSET UNITYSDK_OFFSET(0xE1BA940)
#define RPG_CLIENT_EXPEDITIONREDDOTFILTER_INITUNSEEN_OFFSET UNITYSDK_OFFSET(0xE1BA9A0)
#define RPG_CLIENT_EXPEDITIONREDDOTFILTER_REFRESHCOMPLETEOREMPTY_OFFSET UNITYSDK_OFFSET(0xE1BA420)
#define RPG_CLIENT_EXPEDITIONREDDOTFILTER_REFRESHISNEW_OFFSET UNITYSDK_OFFSET(0xE1BA590)

namespace RPG::Client {
namespace offsets {
struct ExpeditionRedDotFilter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69973u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NewExpeditionsList = 0x10u;
    static constexpr ::std::size_t kField_NewExpeditionGroupsList = 0x18u;
    static constexpr ::std::size_t kField_IsEmpty = 0x20u;
    static constexpr ::std::size_t kField_IsCompleted = 0x21u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1BAD10u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE1B9FB0u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE1BA170u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_AddHandlers = 0xE1BA1F0u;
    static constexpr int kSlot_AddHandlers = 7;
    static constexpr ::std::uintptr_t kRva_m_OnExpeditionCompleteRefreshed = 0xE1BA3D0u;
    static constexpr ::std::uintptr_t kRva_m_OnExpeditionIsNewRefreshed = 0xE1BA540u;
    static constexpr ::std::uintptr_t kRva_m_OnExpeditionRefreshed = 0xE1BA940u;
    static constexpr ::std::uintptr_t kRva_m_InitUnseen = 0xE1BA9A0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshCompleteOrEmpty = 0xE1BA420u;
    static constexpr ::std::uintptr_t kRva_m_RefreshIsNew = 0xE1BA590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpeditionRedDotFilter_TypeDefinitionIndex = 69973u;
#pragma pack(push, 1)
class ExpeditionRedDotFilter : public ::RPG::Client::BaseRedDotFilter {
public:
    ::Il2CppList<::System::UInt32>* NewExpeditionsList; // 0x10
    ::Il2CppList<::System::UInt32>* NewExpeditionGroupsList; // 0x18
    ::System::Boolean IsEmpty; // 0x20
    ::System::Boolean IsCompleted; // 0x21
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1BAD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONREDDOTFILTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONREDDOTFILTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE1B9FB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONREDDOTFILTER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONREDDOTFILTER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE1BA170u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONREDDOTFILTER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONREDDOTFILTER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AddHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AddHandlers { static constexpr ::std::uintptr_t rva = 0xE1BA1F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AddHandlers"; using Fn = Fn_AddHandlers; };
    ::System::Void AddHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONREDDOTFILTER_ADDHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONREDDOTFILTER_ADDHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AddHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_OnExpeditionCompleteRefreshed = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnExpeditionCompleteRefreshed { static constexpr ::std::uintptr_t rva = 0xE1BA3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnExpeditionCompleteRefreshed"; using Fn = Fn_m_OnExpeditionCompleteRefreshed; };
    ::System::Void m_OnExpeditionCompleteRefreshed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONREDDOTFILTER_ONEXPEDITIONCOMPLETEREFRESHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONREDDOTFILTER_ONEXPEDITIONCOMPLETEREFRESHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnExpeditionIsNewRefreshed = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnExpeditionIsNewRefreshed { static constexpr ::std::uintptr_t rva = 0xE1BA540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnExpeditionIsNewRefreshed"; using Fn = Fn_m_OnExpeditionIsNewRefreshed; };
    ::System::Void m_OnExpeditionIsNewRefreshed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONREDDOTFILTER_ONEXPEDITIONISNEWREFRESHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONREDDOTFILTER_ONEXPEDITIONISNEWREFRESHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnExpeditionRefreshed = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnExpeditionRefreshed { static constexpr ::std::uintptr_t rva = 0xE1BA940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnExpeditionRefreshed"; using Fn = Fn_m_OnExpeditionRefreshed; };
    ::System::Void m_OnExpeditionRefreshed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONREDDOTFILTER_ONEXPEDITIONREFRESHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONREDDOTFILTER_ONEXPEDITIONREFRESHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitUnseen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitUnseen { static constexpr ::std::uintptr_t rva = 0xE1BA9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitUnseen"; using Fn = Fn_m_InitUnseen; };
    ::System::Void m_InitUnseen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONREDDOTFILTER_INITUNSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONREDDOTFILTER_INITUNSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshCompleteOrEmpty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshCompleteOrEmpty { static constexpr ::std::uintptr_t rva = 0xE1BA420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshCompleteOrEmpty"; using Fn = Fn_m_RefreshCompleteOrEmpty; };
    ::System::Void m_RefreshCompleteOrEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONREDDOTFILTER_REFRESHCOMPLETEOREMPTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONREDDOTFILTER_REFRESHCOMPLETEOREMPTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshIsNew = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshIsNew { static constexpr ::std::uintptr_t rva = 0xE1BA590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshIsNew"; using Fn = Fn_m_RefreshIsNew; };
    ::System::Void m_RefreshIsNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONREDDOTFILTER_REFRESHISNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONREDDOTFILTER_REFRESHISNEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpeditionRedDotFilter) == 0x28, "ExpeditionRedDotFilter size mismatch");
static_assert(offsetof(ExpeditionRedDotFilter, NewExpeditionsList) == 0x10, "ExpeditionRedDotFilter.NewExpeditionsList offset mismatch");
static_assert(offsetof(ExpeditionRedDotFilter, NewExpeditionGroupsList) == 0x18, "ExpeditionRedDotFilter.NewExpeditionGroupsList offset mismatch");
static_assert(offsetof(ExpeditionRedDotFilter, IsEmpty) == 0x20, "ExpeditionRedDotFilter.IsEmpty offset mismatch");
static_assert(offsetof(ExpeditionRedDotFilter, IsCompleted) == 0x21, "ExpeditionRedDotFilter.IsCompleted offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
