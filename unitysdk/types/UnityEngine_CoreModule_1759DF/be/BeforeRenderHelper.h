#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_BEFORERENDERHELPER_CCTOR_OFFSET UNITYSDK_OFFSET(0x2157CB70)
#define UNITYENGINE_BEFORERENDERHELPER_GETUPDATEORDER_OFFSET UNITYSDK_OFFSET(0x2157C9A0)
#define UNITYENGINE_BEFORERENDERHELPER_REGISTERCALLBACK_OFFSET UNITYSDK_OFFSET(0x21578EC0)
#define UNITYENGINE_BEFORERENDERHELPER_UNREGISTERCALLBACK_OFFSET UNITYSDK_OFFSET(0x215792A0)
#define UNITYENGINE_BEFORERENDERHELPER_INVOKE_OFFSET UNITYSDK_OFFSET(0x21579CB0)

namespace UnityEngine {
namespace offsets {
struct BeforeRenderHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4097u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_OrderBlocks = 0x5B580u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2157CB70u;
    static constexpr ::std::uintptr_t kRva_GetUpdateOrder = 0x2157C9A0u;
    static constexpr ::std::uintptr_t kRva_RegisterCallback = 0x21578EC0u;
    static constexpr ::std::uintptr_t kRva_UnregisterCallback = 0x215792A0u;
    static constexpr ::std::uintptr_t kRva_Invoke = 0x21579CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BeforeRenderHelper_TypeDefinitionIndex = 4097u;
#pragma pack(push, 1)
class BeforeRenderHelper : public ::Il2CppObject {
public:
    using OrderBlock = ::UnityEngine::BeforeRenderHelper__OrderBlock;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::UnityEngine::BeforeRenderHelper__OrderBlock>** StaticGet_s_OrderBlocks() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::BeforeRenderHelper__OrderBlock>**>(::Il2CppClass::GetStaticFieldFromIndex(BeforeRenderHelper_TypeDefinitionIndex, 0x5B580u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2157CB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BEFORERENDERHELPER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BEFORERENDERHELPER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetUpdateOrder = ::System::Int32 (*)(::UnityEngine::Events::UnityAction*, const ::MethodInfo*);
    struct Hook_GetUpdateOrder { static constexpr ::std::uintptr_t rva = 0x2157C9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUpdateOrder"; using Fn = Fn_GetUpdateOrder; };
    static ::System::Int32 GetUpdateOrder(::UnityEngine::Events::UnityAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BEFORERENDERHELPER_GETUPDATEORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::Events::UnityAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BEFORERENDERHELPER_GETUPDATEORDER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RegisterCallback = ::System::Void (*)(::UnityEngine::Events::UnityAction*, const ::MethodInfo*);
    struct Hook_RegisterCallback { static constexpr ::std::uintptr_t rva = 0x21578EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterCallback"; using Fn = Fn_RegisterCallback; };
    static ::System::Void RegisterCallback(::UnityEngine::Events::UnityAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BEFORERENDERHELPER_REGISTERCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Events::UnityAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BEFORERENDERHELPER_REGISTERCALLBACK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_UnregisterCallback = ::System::Void (*)(::UnityEngine::Events::UnityAction*, const ::MethodInfo*);
    struct Hook_UnregisterCallback { static constexpr ::std::uintptr_t rva = 0x215792A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterCallback"; using Fn = Fn_UnregisterCallback; };
    static ::System::Void UnregisterCallback(::UnityEngine::Events::UnityAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BEFORERENDERHELPER_UNREGISTERCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Events::UnityAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BEFORERENDERHELPER_UNREGISTERCALLBACK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Invoke = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Invoke { static constexpr ::std::uintptr_t rva = 0x21579CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Invoke"; using Fn = Fn_Invoke; };
    static ::System::Void Invoke(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BEFORERENDERHELPER_INVOKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BEFORERENDERHELPER_INVOKE_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BeforeRenderHelper) == 0x10, "BeforeRenderHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
