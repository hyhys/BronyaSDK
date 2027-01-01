#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ti/TimeRewindControlManager__TimeRewindEntityPr.h"

#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDEFFBACKWARDSOASSETINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF6DE4C0)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDEFFBACKWARDSOASSETINFO_GET_REFCOUNT_OFFSET UNITYSDK_OFFSET(0xF6DE4A0)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDEFFBACKWARDSOASSETINFO_SET_REFCOUNT_OFFSET UNITYSDK_OFFSET(0xF6DE4B0)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDEFFBACKWARDSOASSETINFO_INIT_OFFSET UNITYSDK_OFFSET(0xF6D3D40)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDEFFBACKWARDSOASSETINFO_ADDREF_OFFSET UNITYSDK_OFFSET(0xF6D3D00)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDEFFBACKWARDSOASSETINFO_REMOVEREF_OFFSET UNITYSDK_OFFSET(0xF6D4010)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDEFFBACKWARDSOASSETINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0xF6D6EC0)

namespace RPG::Client {
namespace offsets {
struct TimeRewindControlManager__TimeRewindEffBackwardSOAssetInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63366u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LoadCallback = 0x10u;
    static constexpr ::std::size_t kField_Path = 0x18u;
    static constexpr ::std::size_t kField_m_RefCount_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_LoadState = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6DE4C0u;
    static constexpr ::std::uintptr_t kRva_get_RefCount = 0xF6DE4A0u;
    static constexpr ::std::uintptr_t kRva_set_RefCount = 0xF6DE4B0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF6D3D40u;
    static constexpr ::std::uintptr_t kRva_AddRef = 0xF6D3D00u;
    static constexpr ::std::uintptr_t kRva_RemoveRef = 0xF6D4010u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xF6D6EC0u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeRewindControlManager__TimeRewindEffBackwardSOAssetInfo_TypeDefinitionIndex = 63366u;
#pragma pack(push, 1)
class TimeRewindControlManager__TimeRewindEffBackwardSOAssetInfo : public ::Il2CppObject {
public:
    ::System::Action* LoadCallback; // 0x10
    ::System::String* Path; // 0x18
    ::System::Int32 m_RefCount_k_u_BackingField; // 0x20
    ::RPG::Client::TimeRewindControlManager__TimeRewindEntityPreloadState LoadState; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6DE4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDEFFBACKWARDSOASSETINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDEFFBACKWARDSOASSETINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RefCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RefCount { static constexpr ::std::uintptr_t rva = 0xF6DE4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RefCount"; using Fn = Fn_get_RefCount; };
    ::System::Int32 get_RefCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDEFFBACKWARDSOASSETINFO_GET_REFCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDEFFBACKWARDSOASSETINFO_GET_REFCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RefCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_RefCount { static constexpr ::std::uintptr_t rva = 0xF6DE4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RefCount"; using Fn = Fn_set_RefCount; };
    ::System::Void set_RefCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDEFFBACKWARDSOASSETINFO_SET_REFCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDEFFBACKWARDSOASSETINFO_SET_REFCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF6D3D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDEFFBACKWARDSOASSETINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDEFFBACKWARDSOASSETINFO_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddRef = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AddRef { static constexpr ::std::uintptr_t rva = 0xF6D3D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddRef"; using Fn = Fn_AddRef; };
    ::System::Void AddRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDEFFBACKWARDSOASSETINFO_ADDREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDEFFBACKWARDSOASSETINFO_ADDREF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RemoveRef = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveRef { static constexpr ::std::uintptr_t rva = 0xF6D4010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveRef"; using Fn = Fn_RemoveRef; };
    ::System::Void RemoveRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDEFFBACKWARDSOASSETINFO_REMOVEREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDEFFBACKWARDSOASSETINFO_REMOVEREF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xF6D6EC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDEFFBACKWARDSOASSETINFO_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDEFFBACKWARDSOASSETINFO_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeRewindControlManager__TimeRewindEffBackwardSOAssetInfo) == 0x28, "TimeRewindControlManager__TimeRewindEffBackwardSOAssetInfo size mismatch");
static_assert(offsetof(TimeRewindControlManager__TimeRewindEffBackwardSOAssetInfo, LoadCallback) == 0x10, "TimeRewindControlManager__TimeRewindEffBackwardSOAssetInfo.LoadCallback offset mismatch");
static_assert(offsetof(TimeRewindControlManager__TimeRewindEffBackwardSOAssetInfo, Path) == 0x18, "TimeRewindControlManager__TimeRewindEffBackwardSOAssetInfo.Path offset mismatch");
static_assert(offsetof(TimeRewindControlManager__TimeRewindEffBackwardSOAssetInfo, m_RefCount_k_u_BackingField) == 0x20, "TimeRewindControlManager__TimeRewindEffBackwardSOAssetInfo.m_RefCount_k_u_BackingField offset mismatch");
static_assert(offsetof(TimeRewindControlManager__TimeRewindEffBackwardSOAssetInfo, LoadState) == 0x24, "TimeRewindControlManager__TimeRewindEffBackwardSOAssetInfo.LoadState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
