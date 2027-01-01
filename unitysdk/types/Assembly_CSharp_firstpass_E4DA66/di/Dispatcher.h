#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define MIHOYO_SDK_DISPATCHER_CTOR_OFFSET UNITYSDK_OFFSET(0xB913E70)
#define MIHOYO_SDK_DISPATCHER_CCTOR_OFFSET UNITYSDK_OFFSET(0xB913E80)
#define MIHOYO_SDK_DISPATCHER_RUNASYNC_OFFSET UNITYSDK_OFFSET(0xB913720)
#define MIHOYO_SDK_DISPATCHER_RUNASYNC_OFFSET_2 UNITYSDK_OFFSET(0xB9137D0)
#define MIHOYO_SDK_DISPATCHER_RUNONMAINTHREAD_OFFSET UNITYSDK_OFFSET(0xB913880)
#define MIHOYO_SDK_DISPATCHER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xB913A30)
#define MIHOYO_SDK_DISPATCHER_UPDATE_OFFSET UNITYSDK_OFFSET(0xB913B40)

namespace MiHoYo::SDK {
namespace offsets {
struct Dispatcher_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48159u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__instance = 0x69370u;
    static constexpr ::std::uint32_t kStatic__backlog = 0x69378u;
    static constexpr ::std::uint32_t kStatic__actions = 0x69380u;
    static constexpr ::std::uint32_t kStatic__queued = 0x15120u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB913E70u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xB913E80u;
    static constexpr ::std::uintptr_t kRva_RunAsync = 0xB913720u;
    static constexpr ::std::uintptr_t kRva_RunAsync_2 = 0xB9137D0u;
    static constexpr ::std::uintptr_t kRva_RunOnMainThread = 0xB913880u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xB913A30u;
    static constexpr ::std::uintptr_t kRva_Update = 0xB913B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Dispatcher_TypeDefinitionIndex = 48159u;
#pragma pack(push, 1)
class Dispatcher : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass0_0 = ::MiHoYo::SDK::Dispatcher__u_u_c_u_DisplayClass0_0;
    using u_u_c_u_DisplayClass1_0 = ::MiHoYo::SDK::Dispatcher__u_u_c_u_DisplayClass1_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Dispatcher** StaticGet__instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Dispatcher**>(::Il2CppClass::GetStaticFieldFromIndex(Dispatcher_TypeDefinitionIndex, 0x69370u));
    }
    [[nodiscard]] static ::Il2CppList<::System::Action*>** StaticGet__backlog() noexcept {
        return reinterpret_cast<::Il2CppList<::System::Action*>**>(::Il2CppClass::GetStaticFieldFromIndex(Dispatcher_TypeDefinitionIndex, 0x69378u));
    }
    [[nodiscard]] static ::Il2CppList<::System::Action*>** StaticGet__actions() noexcept {
        return reinterpret_cast<::Il2CppList<::System::Action*>**>(::Il2CppClass::GetStaticFieldFromIndex(Dispatcher_TypeDefinitionIndex, 0x69380u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet__queued() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(Dispatcher_TypeDefinitionIndex, 0x15120u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB913E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DISPATCHER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DISPATCHER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xB913E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DISPATCHER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DISPATCHER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RunAsync = ::System::Void (*)(::System::Action*, const ::MethodInfo*);
    struct Hook_RunAsync { static constexpr ::std::uintptr_t rva = 0xB913720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RunAsync"; using Fn = Fn_RunAsync; };
    static ::System::Void RunAsync(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DISPATCHER_RUNASYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DISPATCHER_RUNASYNC_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_RunAsync_2 = ::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RunAsync_2 { static constexpr ::std::uintptr_t rva = 0xB9137D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RunAsync"; using Fn = Fn_RunAsync_2; };
    static ::System::Void RunAsync_2(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DISPATCHER_RUNASYNC_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DISPATCHER_RUNASYNC_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RunOnMainThread = ::System::Void (*)(::System::Action*, const ::MethodInfo*);
    struct Hook_RunOnMainThread { static constexpr ::std::uintptr_t rva = 0xB913880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RunOnMainThread"; using Fn = Fn_RunOnMainThread; };
    static ::System::Void RunOnMainThread(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DISPATCHER_RUNONMAINTHREAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DISPATCHER_RUNONMAINTHREAD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xB913A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    static ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DISPATCHER_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DISPATCHER_INITIALIZE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xB913B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DISPATCHER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DISPATCHER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Dispatcher) == 0x18, "Dispatcher size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
