#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define UNITYENGINE_TIMELINE_SIGNALASSET_CTOR_OFFSET UNITYSDK_OFFSET(0x21539750)
#define UNITYENGINE_TIMELINE_SIGNALASSET_ADD_ONENABLECALLBACK_OFFSET UNITYSDK_OFFSET(0x215395C0)
#define UNITYENGINE_TIMELINE_SIGNALASSET_REMOVE_ONENABLECALLBACK_OFFSET UNITYSDK_OFFSET(0x21539670)
#define UNITYENGINE_TIMELINE_SIGNALASSET_ONENABLE_OFFSET UNITYSDK_OFFSET(0x21539720)

namespace UnityEngine::Timeline {
namespace offsets {
struct SignalAsset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40421u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_OnEnableCallback = 0x129D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21539750u;
    static constexpr ::std::uintptr_t kRva_add_OnEnableCallback = 0x215395C0u;
    static constexpr ::std::uintptr_t kRva_remove_OnEnableCallback = 0x21539670u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x21539720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SignalAsset_TypeDefinitionIndex = 40421u;
#pragma pack(push, 1)
class SignalAsset : public ::UnityEngine::ScriptableObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_OnEnableCallback() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(SignalAsset_TypeDefinitionIndex, 0x129D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21539750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_SIGNALASSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_SIGNALASSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_add_OnEnableCallback = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnEnableCallback { static constexpr ::std::uintptr_t rva = 0x215395C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnEnableCallback"; using Fn = Fn_add_OnEnableCallback; };
    static ::System::Void add_OnEnableCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_SIGNALASSET_ADD_ONENABLECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_SIGNALASSET_ADD_ONENABLECALLBACK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_OnEnableCallback = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnEnableCallback { static constexpr ::std::uintptr_t rva = 0x21539670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnEnableCallback"; using Fn = Fn_remove_OnEnableCallback; };
    static ::System::Void remove_OnEnableCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_SIGNALASSET_REMOVE_ONENABLECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_SIGNALASSET_REMOVE_ONENABLECALLBACK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x21539720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_SIGNALASSET_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_SIGNALASSET_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SignalAsset) == 0x18, "SignalAsset size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Timeline
