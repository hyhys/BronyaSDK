#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseRedDotFilter.h"

#define RPG_CLIENT_PHONEMESSAGEREDDOTFILTER_CTOR_OFFSET UNITYSDK_OFFSET(0xEEFD8C0)
#define RPG_CLIENT_PHONEMESSAGEREDDOTFILTER_INIT_OFFSET UNITYSDK_OFFSET(0xEEFCBE0)
#define RPG_CLIENT_PHONEMESSAGEREDDOTFILTER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEEFCCC0)
#define RPG_CLIENT_PHONEMESSAGEREDDOTFILTER_ADDHANDLERS_OFFSET UNITYSDK_OFFSET(0xEEFCD40)
#define RPG_CLIENT_PHONEMESSAGEREDDOTFILTER_ONMESSAGEGROUPCHECKED_OFFSET UNITYSDK_OFFSET(0xEEFCF20)
#define RPG_CLIENT_PHONEMESSAGEREDDOTFILTER_ONREFRESHNOTIFY_OFFSET UNITYSDK_OFFSET(0xEEFCF70)
#define RPG_CLIENT_PHONEMESSAGEREDDOTFILTER_UPDATEREDDOT_OFFSET UNITYSDK_OFFSET(0xEEFCC30)
#define RPG_CLIENT_PHONEMESSAGEREDDOTFILTER_UPDATEREPLYREDDOT_OFFSET UNITYSDK_OFFSET(0xEEFCFC0)
#define RPG_CLIENT_PHONEMESSAGEREDDOTFILTER_UPDATEUNREADREDDOT_OFFSET UNITYSDK_OFFSET(0xEEFD280)

namespace RPG::Client {
namespace offsets {
struct PhoneMessageRedDotFilter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69984u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RedDotGroupIDs = 0x10u;
    static constexpr ::std::size_t kField_RedDotContactIDs = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEFD8C0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEEFCBE0u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEEFCCC0u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_AddHandlers = 0xEEFCD40u;
    static constexpr int kSlot_AddHandlers = 7;
    static constexpr ::std::uintptr_t kRva_m_OnMessageGroupChecked = 0xEEFCF20u;
    static constexpr ::std::uintptr_t kRva_m_OnRefreshNotify = 0xEEFCF70u;
    static constexpr ::std::uintptr_t kRva_m_UpdateRedDot = 0xEEFCC30u;
    static constexpr ::std::uintptr_t kRva_m_UpdateReplyRedDot = 0xEEFCFC0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateUnreadRedDot = 0xEEFD280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhoneMessageRedDotFilter_TypeDefinitionIndex = 69984u;
#pragma pack(push, 1)
class PhoneMessageRedDotFilter : public ::RPG::Client::BaseRedDotFilter {
public:
    ::Il2CppList<::System::UInt32>* RedDotGroupIDs; // 0x10
    ::Il2CppList<::System::UInt32>* RedDotContactIDs; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEFD8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONEMESSAGEREDDOTFILTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONEMESSAGEREDDOTFILTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEEFCBE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONEMESSAGEREDDOTFILTER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONEMESSAGEREDDOTFILTER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEEFCCC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONEMESSAGEREDDOTFILTER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONEMESSAGEREDDOTFILTER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AddHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AddHandlers { static constexpr ::std::uintptr_t rva = 0xEEFCD40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AddHandlers"; using Fn = Fn_AddHandlers; };
    ::System::Void AddHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONEMESSAGEREDDOTFILTER_ADDHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONEMESSAGEREDDOTFILTER_ADDHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AddHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_OnMessageGroupChecked = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnMessageGroupChecked { static constexpr ::std::uintptr_t rva = 0xEEFCF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMessageGroupChecked"; using Fn = Fn_m_OnMessageGroupChecked; };
    ::System::Void m_OnMessageGroupChecked(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONEMESSAGEREDDOTFILTER_ONMESSAGEGROUPCHECKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONEMESSAGEREDDOTFILTER_ONMESSAGEGROUPCHECKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnRefreshNotify = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnRefreshNotify { static constexpr ::std::uintptr_t rva = 0xEEFCF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRefreshNotify"; using Fn = Fn_m_OnRefreshNotify; };
    ::System::Void m_OnRefreshNotify(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONEMESSAGEREDDOTFILTER_ONREFRESHNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONEMESSAGEREDDOTFILTER_ONREFRESHNOTIFY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateRedDot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateRedDot { static constexpr ::std::uintptr_t rva = 0xEEFCC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateRedDot"; using Fn = Fn_m_UpdateRedDot; };
    ::System::Void m_UpdateRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONEMESSAGEREDDOTFILTER_UPDATEREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONEMESSAGEREDDOTFILTER_UPDATEREDDOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateReplyRedDot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateReplyRedDot { static constexpr ::std::uintptr_t rva = 0xEEFCFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateReplyRedDot"; using Fn = Fn_m_UpdateReplyRedDot; };
    ::System::Void m_UpdateReplyRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONEMESSAGEREDDOTFILTER_UPDATEREPLYREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONEMESSAGEREDDOTFILTER_UPDATEREPLYREDDOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateUnreadRedDot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateUnreadRedDot { static constexpr ::std::uintptr_t rva = 0xEEFD280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateUnreadRedDot"; using Fn = Fn_m_UpdateUnreadRedDot; };
    ::System::Void m_UpdateUnreadRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONEMESSAGEREDDOTFILTER_UPDATEUNREADREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONEMESSAGEREDDOTFILTER_UPDATEUNREADREDDOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhoneMessageRedDotFilter) == 0x20, "PhoneMessageRedDotFilter size mismatch");
static_assert(offsetof(PhoneMessageRedDotFilter, RedDotGroupIDs) == 0x10, "PhoneMessageRedDotFilter.RedDotGroupIDs offset mismatch");
static_assert(offsetof(PhoneMessageRedDotFilter, RedDotContactIDs) == 0x18, "PhoneMessageRedDotFilter.RedDotContactIDs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
