#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/wr/WrapMode.h"

#define ROOTMOTION_NATIVECURVE_GET_ISCREATED_OFFSET UNITYSDK_OFFSET(0xEC30)
#define ROOTMOTION_NATIVECURVE_INITIALIZEVALUES_OFFSET UNITYSDK_OFFSET(0xEC40)
#define ROOTMOTION_NATIVECURVE_UPDATE_OFFSET UNITYSDK_OFFSET(0xECA0)
#define ROOTMOTION_NATIVECURVE_EVALUATE_OFFSET UNITYSDK_OFFSET(0xECB0)
#define ROOTMOTION_NATIVECURVE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xECC0)
#define ROOTMOTION_NATIVECURVE_REPEAT_OFFSET UNITYSDK_OFFSET(0xECF0)
#define ROOTMOTION_NATIVECURVE_PINGPONG_OFFSET UNITYSDK_OFFSET(0xED40)

namespace RootMotion {
namespace offsets {
struct NativeCurve_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47835u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_values = 0x0u;
    static constexpr ::std::size_t kField_preWrapMode = 0x10u;
    static constexpr ::std::size_t kField_postWrapMode = 0x14u;
    static constexpr ::std::uintptr_t kRva_get_IsCreated = 0xEC30u;
    static constexpr ::std::uintptr_t kRva_InitializeValues = 0xEC40u;
    static constexpr ::std::uintptr_t kRva_Update = 0xECA0u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0xECB0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xECC0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Repeat = 0xECF0u;
    static constexpr ::std::uintptr_t kRva_Pingpong = 0xED40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NativeCurve_TypeDefinitionIndex = 47835u;
#pragma pack(push, 1)
struct NativeCurve {
    ::std::uint8_t values[0x10]; // 0x0 (opaque: Unity.Collections.NativeArray<System.Single>)
    ::UnityEngine::WrapMode preWrapMode; // 0x10
    ::UnityEngine::WrapMode postWrapMode; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_IsCreated = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCreated { static constexpr ::std::uintptr_t rva = 0xEC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCreated"; using Fn = Fn_get_IsCreated; };
    ::System::Boolean get_IsCreated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_NATIVECURVE_GET_ISCREATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_NATIVECURVE_GET_ISCREATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InitializeValues = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_InitializeValues { static constexpr ::std::uintptr_t rva = 0xEC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeValues"; using Fn = Fn_InitializeValues; };
    ::System::Void InitializeValues(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_NATIVECURVE_INITIALIZEVALUES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_NATIVECURVE_INITIALIZEVALUES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xECA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::UnityEngine::AnimationCurve* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_NATIVECURVE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_NATIVECURVE_UPDATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Evaluate = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0xECB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Single Evaluate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_NATIVECURVE_EVALUATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_NATIVECURVE_EVALUATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xECC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_NATIVECURVE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_NATIVECURVE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Repeat = ::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Repeat { static constexpr ::std::uintptr_t rva = 0xECF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Repeat"; using Fn = Fn_Repeat; };
    ::System::Single Repeat(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_NATIVECURVE_REPEAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_NATIVECURVE_REPEAT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Pingpong = ::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Pingpong { static constexpr ::std::uintptr_t rva = 0xED40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pingpong"; using Fn = Fn_Pingpong; };
    ::System::Single Pingpong(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_NATIVECURVE_PINGPONG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_NATIVECURVE_PINGPONG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NativeCurve) == 0x18, "NativeCurve size mismatch");
static_assert(offsetof(NativeCurve, values) == 0x0, "NativeCurve.values offset mismatch");
static_assert(offsetof(NativeCurve, preWrapMode) == 0x10, "NativeCurve.preWrapMode offset mismatch");
static_assert(offsetof(NativeCurve, postWrapMode) == 0x14, "NativeCurve.postWrapMode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RootMotion
