#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_THREADDISPATCHER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFB4540)
#define MIHOYO_SDK_THREADDISPATCHER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1DFB4430)
#define MIHOYO_SDK_THREADDISPATCHER_RUNASYNC_OFFSET UNITYSDK_OFFSET(0x1DFB4610)
#define MIHOYO_SDK_THREADDISPATCHER_RUNASYNC_OFFSET_2 UNITYSDK_OFFSET(0x1DFB46C0)
#define MIHOYO_SDK_THREADDISPATCHER_RUNONMAINTHREAD_OFFSET UNITYSDK_OFFSET(0x1DFB4770)

namespace MiHoYo::SDK {
namespace offsets {
struct ThreadDispatcher_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8082u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mainThreadDispatcher = 0x10u;
    static constexpr ::std::uint32_t kStatic__instance = 0x12120u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFB4540u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0x1DFB4430u;
    static constexpr ::std::uintptr_t kRva_RunAsync = 0x1DFB4610u;
    static constexpr ::std::uintptr_t kRva_RunAsync_2 = 0x1DFB46C0u;
    static constexpr ::std::uintptr_t kRva_RunOnMainThread = 0x1DFB4770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ThreadDispatcher_TypeDefinitionIndex = 8082u;
#pragma pack(push, 1)
class ThreadDispatcher : public ::Il2CppObject {
public:
    using MainThreadDispatcher = ::MiHoYo::SDK::ThreadDispatcher__MainThreadDispatcher;
    using u_u_c_u_DisplayClass5_0 = ::MiHoYo::SDK::ThreadDispatcher__u_u_c_u_DisplayClass5_0;
    using u_u_c_u_DisplayClass6_0 = ::MiHoYo::SDK::ThreadDispatcher__u_u_c_u_DisplayClass6_0;
    ::MiHoYo::SDK::ThreadDispatcher__MainThreadDispatcher* mainThreadDispatcher; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::ThreadDispatcher** StaticGet__instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ThreadDispatcher**>(::Il2CppClass::GetStaticFieldFromIndex(ThreadDispatcher_TypeDefinitionIndex, 0x12120u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFB4540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THREADDISPATCHER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THREADDISPATCHER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::MiHoYo::SDK::ThreadDispatcher* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0x1DFB4430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::MiHoYo::SDK::ThreadDispatcher* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THREADDISPATCHER_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::ThreadDispatcher* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THREADDISPATCHER_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_RunAsync = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_RunAsync { static constexpr ::std::uintptr_t rva = 0x1DFB4610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RunAsync"; using Fn = Fn_RunAsync; };
    ::System::Void RunAsync(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THREADDISPATCHER_RUNASYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THREADDISPATCHER_RUNASYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RunAsync_2 = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RunAsync_2 { static constexpr ::std::uintptr_t rva = 0x1DFB46C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RunAsync"; using Fn = Fn_RunAsync_2; };
    ::System::Void RunAsync_2(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THREADDISPATCHER_RUNASYNC_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THREADDISPATCHER_RUNASYNC_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RunOnMainThread = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_RunOnMainThread { static constexpr ::std::uintptr_t rva = 0x1DFB4770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RunOnMainThread"; using Fn = Fn_RunOnMainThread; };
    ::System::Void RunOnMainThread(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THREADDISPATCHER_RUNONMAINTHREAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THREADDISPATCHER_RUNONMAINTHREAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ThreadDispatcher) == 0x18, "ThreadDispatcher size mismatch");
static_assert(offsetof(ThreadDispatcher, mainThreadDispatcher) == 0x10, "ThreadDispatcher.mainThreadDispatcher offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
