#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseRedDotFilter.h"

#define RPG_CLIENT_AVATARREDDOTFILTER_CTOR_OFFSET UNITYSDK_OFFSET(0xD962540)
#define RPG_CLIENT_AVATARREDDOTFILTER_INIT_OFFSET UNITYSDK_OFFSET(0xD961970)
#define RPG_CLIENT_AVATARREDDOTFILTER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD961F80)
#define RPG_CLIENT_AVATARREDDOTFILTER_ADDHANDLERS_OFFSET UNITYSDK_OFFSET(0xD961FE0)
#define RPG_CLIENT_AVATARREDDOTFILTER_ONNOTIFYALL_OFFSET UNITYSDK_OFFSET(0xD9621C0)
#define RPG_CLIENT_AVATARREDDOTFILTER_ONNOTIFYADDNEWAVATAR_OFFSET UNITYSDK_OFFSET(0xD962210)
#define RPG_CLIENT_AVATARREDDOTFILTER_ONNOTIFYONE_OFFSET UNITYSDK_OFFSET(0xD962350)
#define RPG_CLIENT_AVATARREDDOTFILTER_UPDATEALLAVATAR_OFFSET UNITYSDK_OFFSET(0xD9619C0)
#define RPG_CLIENT_AVATARREDDOTFILTER_UPDATEONEAVATAR_OFFSET UNITYSDK_OFFSET(0xD9622D0)
#define RPG_CLIENT_AVATARREDDOTFILTER_UPDATEAVATARREDDOT_OFFSET UNITYSDK_OFFSET(0xD962410)

namespace RPG::Client {
namespace offsets {
struct AvatarRedDotFilter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69967u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RedDotAvatarIDs = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD962540u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD961970u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD961F80u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_AddHandlers = 0xD961FE0u;
    static constexpr int kSlot_AddHandlers = 7;
    static constexpr ::std::uintptr_t kRva_m_OnNotifyAll = 0xD9621C0u;
    static constexpr ::std::uintptr_t kRva_m_OnNotifyAddNewAvatar = 0xD962210u;
    static constexpr ::std::uintptr_t kRva_m_OnNotifyOne = 0xD962350u;
    static constexpr ::std::uintptr_t kRva_m_UpdateAllAvatar = 0xD9619C0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateOneAvatar = 0xD9622D0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateAvatarRedDot = 0xD962410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarRedDotFilter_TypeDefinitionIndex = 69967u;
#pragma pack(push, 1)
class AvatarRedDotFilter : public ::RPG::Client::BaseRedDotFilter {
public:
    ::Il2CppList<::System::UInt32>* RedDotAvatarIDs; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD962540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARREDDOTFILTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARREDDOTFILTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD961970u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARREDDOTFILTER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARREDDOTFILTER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD961F80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARREDDOTFILTER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARREDDOTFILTER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AddHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AddHandlers { static constexpr ::std::uintptr_t rva = 0xD961FE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AddHandlers"; using Fn = Fn_AddHandlers; };
    ::System::Void AddHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARREDDOTFILTER_ADDHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARREDDOTFILTER_ADDHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AddHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_OnNotifyAll = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnNotifyAll { static constexpr ::std::uintptr_t rva = 0xD9621C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnNotifyAll"; using Fn = Fn_m_OnNotifyAll; };
    ::System::Void m_OnNotifyAll(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARREDDOTFILTER_ONNOTIFYALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARREDDOTFILTER_ONNOTIFYALL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnNotifyAddNewAvatar = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnNotifyAddNewAvatar { static constexpr ::std::uintptr_t rva = 0xD962210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnNotifyAddNewAvatar"; using Fn = Fn_m_OnNotifyAddNewAvatar; };
    ::System::Void m_OnNotifyAddNewAvatar(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARREDDOTFILTER_ONNOTIFYADDNEWAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARREDDOTFILTER_ONNOTIFYADDNEWAVATAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnNotifyOne = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnNotifyOne { static constexpr ::std::uintptr_t rva = 0xD962350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnNotifyOne"; using Fn = Fn_m_OnNotifyOne; };
    ::System::Void m_OnNotifyOne(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARREDDOTFILTER_ONNOTIFYONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARREDDOTFILTER_ONNOTIFYONE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateAllAvatar = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateAllAvatar { static constexpr ::std::uintptr_t rva = 0xD9619C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateAllAvatar"; using Fn = Fn_m_UpdateAllAvatar; };
    ::System::Void m_UpdateAllAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARREDDOTFILTER_UPDATEALLAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARREDDOTFILTER_UPDATEALLAVATAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateOneAvatar = ::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_m_UpdateOneAvatar { static constexpr ::std::uintptr_t rva = 0xD9622D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateOneAvatar"; using Fn = Fn_m_UpdateOneAvatar; };
    ::System::Void m_UpdateOneAvatar(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARREDDOTFILTER_UPDATEONEAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARREDDOTFILTER_UPDATEONEAVATAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateAvatarRedDot = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_UpdateAvatarRedDot { static constexpr ::std::uintptr_t rva = 0xD962410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateAvatarRedDot"; using Fn = Fn_m_UpdateAvatarRedDot; };
    ::System::Void m_UpdateAvatarRedDot(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARREDDOTFILTER_UPDATEAVATARREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARREDDOTFILTER_UPDATEAVATARREDDOT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarRedDotFilter) == 0x18, "AvatarRedDotFilter size mismatch");
static_assert(offsetof(AvatarRedDotFilter, RedDotAvatarIDs) == 0x10, "AvatarRedDotFilter.RedDotAvatarIDs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
