#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ob/Object.h"

#define UNITYENGINE_RENDERING_BAGRAPHLAYERTEMPLATE_CTOR_OFFSET UNITYSDK_OFFSET(0x215C38E0)
#define UNITYENGINE_RENDERING_BAGRAPHLAYERTEMPLATE_CREATE_INTERNAL_OFFSET UNITYSDK_OFFSET(0x215C38D0)
#define UNITYENGINE_RENDERING_BAGRAPHLAYERTEMPLATE_ADDLAYER_OFFSET UNITYSDK_OFFSET(0x215C38F0)
#define UNITYENGINE_RENDERING_BAGRAPHLAYERTEMPLATE_ALLOCCONDITION_OFFSET UNITYSDK_OFFSET(0x215C3900)
#define UNITYENGINE_RENDERING_BAGRAPHLAYERTEMPLATE_ADDCONDITION_OFFSET UNITYSDK_OFFSET(0x215C3910)
#define UNITYENGINE_RENDERING_BAGRAPHLAYERTEMPLATE_INITINSTANCE_OFFSET UNITYSDK_OFFSET(0x215C3920)
#define UNITYENGINE_RENDERING_BAGRAPHLAYERTEMPLATE_ENABLELAYER_OFFSET UNITYSDK_OFFSET(0x215C3930)

namespace UnityEngine::Rendering {
namespace offsets {
struct BAGraphLayerTemplate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4807u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215C38E0u;
    static constexpr ::std::uintptr_t kRva_Create_Internal = 0x215C38D0u;
    static constexpr ::std::uintptr_t kRva_AddLayer = 0x215C38F0u;
    static constexpr ::std::uintptr_t kRva_AllocCondition = 0x215C3900u;
    static constexpr ::std::uintptr_t kRva_AddCondition = 0x215C3910u;
    static constexpr ::std::uintptr_t kRva_InitInstance = 0x215C3920u;
    static constexpr ::std::uintptr_t kRva_EnableLayer = 0x215C3930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BAGraphLayerTemplate_TypeDefinitionIndex = 4807u;
#pragma pack(push, 1)
class BAGraphLayerTemplate : public ::UnityEngine::Object {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215C38E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BAGRAPHLAYERTEMPLATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BAGRAPHLAYERTEMPLATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create_Internal = ::System::Void (*)(::UnityEngine::Rendering::BAGraphLayerTemplate*, const ::MethodInfo*);
    struct Hook_Create_Internal { static constexpr ::std::uintptr_t rva = 0x215C38D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create_Internal"; using Fn = Fn_Create_Internal; };
    static ::System::Void Create_Internal(::UnityEngine::Rendering::BAGraphLayerTemplate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BAGRAPHLAYERTEMPLATE_CREATE_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::BAGraphLayerTemplate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BAGRAPHLAYERTEMPLATE_CREATE_INTERNAL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_AddLayer = ::System::Void (*)(void*, ::UnityEngine::Rendering::BAGraphAsset*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AddLayer { static constexpr ::std::uintptr_t rva = 0x215C38F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddLayer"; using Fn = Fn_AddLayer; };
    ::System::Void AddLayer(::UnityEngine::Rendering::BAGraphAsset* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BAGRAPHLAYERTEMPLATE_ADDLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::BAGraphAsset*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BAGRAPHLAYERTEMPLATE_ADDLAYER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AllocCondition = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AllocCondition { static constexpr ::std::uintptr_t rva = 0x215C3900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AllocCondition"; using Fn = Fn_AllocCondition; };
    ::System::Void AllocCondition(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BAGRAPHLAYERTEMPLATE_ALLOCCONDITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BAGRAPHLAYERTEMPLATE_ALLOCCONDITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddCondition = ::System::Boolean (*)(void*, ::System::String*, ::System::Int32, ::UnityEngine::Rendering::BAParamRef*, const ::MethodInfo*);
    struct Hook_AddCondition { static constexpr ::std::uintptr_t rva = 0x215C3910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddCondition"; using Fn = Fn_AddCondition; };
    ::System::Boolean AddCondition(::System::String* a1, ::System::Int32 a2, ::UnityEngine::Rendering::BAParamRef* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BAGRAPHLAYERTEMPLATE_ADDCONDITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Int32, ::UnityEngine::Rendering::BAParamRef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BAGRAPHLAYERTEMPLATE_ADDCONDITION_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_InitInstance = ::System::Void (*)(void*, ::UnityEngine::Rendering::BatchAnimation*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_InitInstance { static constexpr ::std::uintptr_t rva = 0x215C3920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitInstance"; using Fn = Fn_InitInstance; };
    ::System::Void InitInstance(::UnityEngine::Rendering::BatchAnimation* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BAGRAPHLAYERTEMPLATE_INITINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::BatchAnimation*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BAGRAPHLAYERTEMPLATE_INITINSTANCE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EnableLayer = ::System::Void (*)(void*, ::UnityEngine::Rendering::BatchAnimation*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnableLayer { static constexpr ::std::uintptr_t rva = 0x215C3930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableLayer"; using Fn = Fn_EnableLayer; };
    ::System::Void EnableLayer(::UnityEngine::Rendering::BatchAnimation* a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BAGRAPHLAYERTEMPLATE_ENABLELAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::BatchAnimation*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BAGRAPHLAYERTEMPLATE_ENABLELAYER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BAGraphLayerTemplate) == 0x18, "BAGraphLayerTemplate size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
