#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/RenderTargetIdentifier.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/rt/RTHandleProperties.h"

#define UNITYENGINE_RENDERING_RTHANDLE_CTOR_OFFSET UNITYSDK_OFFSET(0x2146F0D0)
#define UNITYENGINE_RENDERING_RTHANDLE_GET_SCALEFACTOR_OFFSET UNITYSDK_OFFSET(0x2146EFF0)
#define UNITYENGINE_RENDERING_RTHANDLE_SET_SCALEFACTOR_OFFSET UNITYSDK_OFFSET(0x2146F000)
#define UNITYENGINE_RENDERING_RTHANDLE_GET_USESCALING_OFFSET UNITYSDK_OFFSET(0x2146F010)
#define UNITYENGINE_RENDERING_RTHANDLE_SET_USESCALING_OFFSET UNITYSDK_OFFSET(0x2146F020)
#define UNITYENGINE_RENDERING_RTHANDLE_GET_REFERENCESIZE_OFFSET UNITYSDK_OFFSET(0x2146F030)
#define UNITYENGINE_RENDERING_RTHANDLE_SET_REFERENCESIZE_OFFSET UNITYSDK_OFFSET(0x2146F040)
#define UNITYENGINE_RENDERING_RTHANDLE_GET_RTHANDLEPROPERTIES_OFFSET UNITYSDK_OFFSET(0x2146F050)
#define UNITYENGINE_RENDERING_RTHANDLE_GET_RT_OFFSET UNITYSDK_OFFSET(0x2146F090)
#define UNITYENGINE_RENDERING_RTHANDLE_GET_NAMEID_OFFSET UNITYSDK_OFFSET(0x2146F0A0)
#define UNITYENGINE_RENDERING_RTHANDLE_GET_NAME_OFFSET UNITYSDK_OFFSET(0x2146F0C0)
#define UNITYENGINE_RENDERING_RTHANDLE_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x2146F0E0)
#define UNITYENGINE_RENDERING_RTHANDLE_OP_IMPLICIT_OFFSET_2 UNITYSDK_OFFSET(0x2146F100)
#define UNITYENGINE_RENDERING_RTHANDLE_OP_IMPLICIT_OFFSET_3 UNITYSDK_OFFSET(0x2146F130)
#define UNITYENGINE_RENDERING_RTHANDLE_SETRENDERTEXTURE_OFFSET UNITYSDK_OFFSET(0x2146F160)
#define UNITYENGINE_RENDERING_RTHANDLE_SETTEXTURE_OFFSET UNITYSDK_OFFSET(0x2146F220)
#define UNITYENGINE_RENDERING_RTHANDLE_RELEASE_OFFSET UNITYSDK_OFFSET(0x2146F2E0)
#define UNITYENGINE_RENDERING_RTHANDLE_GETSCALEDSIZE_OFFSET UNITYSDK_OFFSET(0x2146F430)

namespace UnityEngine::Rendering {
namespace offsets {
struct RTHandle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37267u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ExternalTexture = 0x10u;
    static constexpr ::std::size_t kField_m_Owner = 0x18u;
    static constexpr ::std::size_t kField_scaleFunc = 0x20u;
    static constexpr ::std::size_t kField_m_RT = 0x28u;
    static constexpr ::std::size_t kField_m_Name = 0x30u;
    static constexpr ::std::size_t kField__useScaling_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_EnableHWDynamicScale = 0x39u;
    static constexpr ::std::size_t kField_m_EnableMSAA = 0x3Au;
    static constexpr ::std::size_t kField_m_EnableRandomWrite = 0x3Bu;
    static constexpr ::std::size_t kField_m_NameID = 0x40u;
    static constexpr ::std::size_t kField__scaleFactor_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField__referenceSize_k_u_BackingField = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2146F0D0u;
    static constexpr ::std::uintptr_t kRva_get_scaleFactor = 0x2146EFF0u;
    static constexpr ::std::uintptr_t kRva_set_scaleFactor = 0x2146F000u;
    static constexpr ::std::uintptr_t kRva_get_useScaling = 0x2146F010u;
    static constexpr ::std::uintptr_t kRva_set_useScaling = 0x2146F020u;
    static constexpr ::std::uintptr_t kRva_get_referenceSize = 0x2146F030u;
    static constexpr ::std::uintptr_t kRva_set_referenceSize = 0x2146F040u;
    static constexpr ::std::uintptr_t kRva_get_rtHandleProperties = 0x2146F050u;
    static constexpr ::std::uintptr_t kRva_get_rt = 0x2146F090u;
    static constexpr ::std::uintptr_t kRva_get_nameID = 0x2146F0A0u;
    static constexpr ::std::uintptr_t kRva_get_name = 0x2146F0C0u;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0x2146F0E0u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_2 = 0x2146F100u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_3 = 0x2146F130u;
    static constexpr ::std::uintptr_t kRva_SetRenderTexture = 0x2146F160u;
    static constexpr ::std::uintptr_t kRva_SetTexture = 0x2146F220u;
    static constexpr ::std::uintptr_t kRva_Release = 0x2146F2E0u;
    static constexpr ::std::uintptr_t kRva_GetScaledSize = 0x2146F430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RTHandle_TypeDefinitionIndex = 37267u;
#pragma pack(push, 1)
class RTHandle : public ::Il2CppObject {
public:
    ::UnityEngine::Texture* m_ExternalTexture; // 0x10
    ::UnityEngine::Rendering::RTHandleSystem* m_Owner; // 0x18
    ::UnityEngine::Rendering::ScaleFunc* scaleFunc; // 0x20
    ::UnityEngine::RenderTexture* m_RT; // 0x28
    ::System::String* m_Name; // 0x30
    ::System::Boolean _useScaling_k_u_BackingField; // 0x38
    ::System::Boolean m_EnableHWDynamicScale; // 0x39
    ::System::Boolean m_EnableMSAA; // 0x3A
    ::System::Boolean m_EnableRandomWrite; // 0x3B
    ::std::uint8_t _pad_0x3C[0x4];
    ::UnityEngine::Rendering::RenderTargetIdentifier m_NameID; // 0x40
    ::UnityEngine::Vector2 _scaleFactor_k_u_BackingField; // 0x68
    ::UnityEngine::Vector2Int _referenceSize_k_u_BackingField; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Rendering::RTHandleSystem*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2146F0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Rendering::RTHandleSystem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RTHANDLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::RTHandleSystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RTHANDLE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_scaleFactor = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_scaleFactor { static constexpr ::std::uintptr_t rva = 0x2146EFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_scaleFactor"; using Fn = Fn_get_scaleFactor; };
    ::UnityEngine::Vector2 get_scaleFactor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RTHANDLE_GET_SCALEFACTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RTHANDLE_GET_SCALEFACTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_scaleFactor = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_scaleFactor { static constexpr ::std::uintptr_t rva = 0x2146F000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_scaleFactor"; using Fn = Fn_set_scaleFactor; };
    ::System::Void set_scaleFactor(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RTHANDLE_SET_SCALEFACTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RTHANDLE_SET_SCALEFACTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_useScaling = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_useScaling { static constexpr ::std::uintptr_t rva = 0x2146F010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_useScaling"; using Fn = Fn_get_useScaling; };
    ::System::Boolean get_useScaling(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RTHANDLE_GET_USESCALING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RTHANDLE_GET_USESCALING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_useScaling = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_useScaling { static constexpr ::std::uintptr_t rva = 0x2146F020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_useScaling"; using Fn = Fn_set_useScaling; };
    ::System::Void set_useScaling(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RTHANDLE_SET_USESCALING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RTHANDLE_SET_USESCALING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_referenceSize = ::UnityEngine::Vector2Int (*)(void*, const ::MethodInfo*);
    struct Hook_get_referenceSize { static constexpr ::std::uintptr_t rva = 0x2146F030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_referenceSize"; using Fn = Fn_get_referenceSize; };
    ::UnityEngine::Vector2Int get_referenceSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RTHANDLE_GET_REFERENCESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RTHANDLE_GET_REFERENCESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_referenceSize = ::System::Void (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_set_referenceSize { static constexpr ::std::uintptr_t rva = 0x2146F040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_referenceSize"; using Fn = Fn_set_referenceSize; };
    ::System::Void set_referenceSize(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RTHANDLE_SET_REFERENCESIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RTHANDLE_SET_REFERENCESIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_rtHandleProperties = ::UnityEngine::Rendering::RTHandleProperties (*)(void*, const ::MethodInfo*);
    struct Hook_get_rtHandleProperties { static constexpr ::std::uintptr_t rva = 0x2146F050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rtHandleProperties"; using Fn = Fn_get_rtHandleProperties; };
    ::UnityEngine::Rendering::RTHandleProperties get_rtHandleProperties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RTHANDLE_GET_RTHANDLEPROPERTIES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::RTHandleProperties (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RTHANDLE_GET_RTHANDLEPROPERTIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_rt = ::UnityEngine::RenderTexture* (*)(void*, const ::MethodInfo*);
    struct Hook_get_rt { static constexpr ::std::uintptr_t rva = 0x2146F090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rt"; using Fn = Fn_get_rt; };
    ::UnityEngine::RenderTexture* get_rt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RTHANDLE_GET_RT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderTexture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RTHANDLE_GET_RT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_nameID = ::UnityEngine::Rendering::RenderTargetIdentifier (*)(void*, const ::MethodInfo*);
    struct Hook_get_nameID { static constexpr ::std::uintptr_t rva = 0x2146F0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_nameID"; using Fn = Fn_get_nameID; };
    ::UnityEngine::Rendering::RenderTargetIdentifier get_nameID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RTHANDLE_GET_NAMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::RenderTargetIdentifier (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RTHANDLE_GET_NAMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_name { static constexpr ::std::uintptr_t rva = 0x2146F0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_name"; using Fn = Fn_get_name; };
    ::System::String* get_name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RTHANDLE_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RTHANDLE_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_op_Implicit = ::UnityEngine::RenderTexture* (*)(::UnityEngine::Rendering::RTHandle*, const ::MethodInfo*);
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0x2146F0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit; };
    static ::UnityEngine::RenderTexture* op_Implicit(::UnityEngine::Rendering::RTHandle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RTHANDLE_OP_IMPLICIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderTexture* (*)(::UnityEngine::Rendering::RTHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RTHANDLE_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_2 = ::UnityEngine::Texture* (*)(::UnityEngine::Rendering::RTHandle*, const ::MethodInfo*);
    struct Hook_op_Implicit_2 { static constexpr ::std::uintptr_t rva = 0x2146F100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_2; };
    static ::UnityEngine::Texture* op_Implicit_2(::UnityEngine::Rendering::RTHandle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RTHANDLE_OP_IMPLICIT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(::UnityEngine::Rendering::RTHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RTHANDLE_OP_IMPLICIT_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_3 = ::UnityEngine::Rendering::RenderTargetIdentifier (*)(::UnityEngine::Rendering::RTHandle*, const ::MethodInfo*);
    struct Hook_op_Implicit_3 { static constexpr ::std::uintptr_t rva = 0x2146F130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_3; };
    static ::UnityEngine::Rendering::RenderTargetIdentifier op_Implicit_3(::UnityEngine::Rendering::RTHandle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RTHANDLE_OP_IMPLICIT_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::RenderTargetIdentifier (*)(::UnityEngine::Rendering::RTHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RTHANDLE_OP_IMPLICIT_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetRenderTexture = ::System::Void (*)(void*, ::UnityEngine::RenderTexture*, const ::MethodInfo*);
    struct Hook_SetRenderTexture { static constexpr ::std::uintptr_t rva = 0x2146F160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRenderTexture"; using Fn = Fn_SetRenderTexture; };
    ::System::Void SetRenderTexture(::UnityEngine::RenderTexture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RTHANDLE_SETRENDERTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RenderTexture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RTHANDLE_SETRENDERTEXTURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTexture = ::System::Void (*)(void*, ::UnityEngine::Texture*, const ::MethodInfo*);
    struct Hook_SetTexture { static constexpr ::std::uintptr_t rva = 0x2146F220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTexture"; using Fn = Fn_SetTexture; };
    ::System::Void SetTexture(::UnityEngine::Texture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RTHANDLE_SETTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RTHANDLE_SETTEXTURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Release = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Release { static constexpr ::std::uintptr_t rva = 0x2146F2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Release"; using Fn = Fn_Release; };
    ::System::Void Release(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RTHANDLE_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RTHANDLE_RELEASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetScaledSize = ::UnityEngine::Vector2Int (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_GetScaledSize { static constexpr ::std::uintptr_t rva = 0x2146F430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScaledSize"; using Fn = Fn_GetScaledSize; };
    ::UnityEngine::Vector2Int GetScaledSize(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RTHANDLE_GETSCALEDSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RTHANDLE_GETSCALEDSIZE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RTHandle) == 0x78, "RTHandle size mismatch");
static_assert(offsetof(RTHandle, m_ExternalTexture) == 0x10, "RTHandle.m_ExternalTexture offset mismatch");
static_assert(offsetof(RTHandle, m_Owner) == 0x18, "RTHandle.m_Owner offset mismatch");
static_assert(offsetof(RTHandle, scaleFunc) == 0x20, "RTHandle.scaleFunc offset mismatch");
static_assert(offsetof(RTHandle, m_RT) == 0x28, "RTHandle.m_RT offset mismatch");
static_assert(offsetof(RTHandle, m_Name) == 0x30, "RTHandle.m_Name offset mismatch");
static_assert(offsetof(RTHandle, _useScaling_k_u_BackingField) == 0x38, "RTHandle._useScaling_k_u_BackingField offset mismatch");
static_assert(offsetof(RTHandle, m_EnableHWDynamicScale) == 0x39, "RTHandle.m_EnableHWDynamicScale offset mismatch");
static_assert(offsetof(RTHandle, m_EnableMSAA) == 0x3A, "RTHandle.m_EnableMSAA offset mismatch");
static_assert(offsetof(RTHandle, m_EnableRandomWrite) == 0x3B, "RTHandle.m_EnableRandomWrite offset mismatch");
static_assert(offsetof(RTHandle, m_NameID) == 0x40, "RTHandle.m_NameID offset mismatch");
static_assert(offsetof(RTHandle, _scaleFactor_k_u_BackingField) == 0x68, "RTHandle._scaleFactor_k_u_BackingField offset mismatch");
static_assert(offsetof(RTHandle, _referenceSize_k_u_BackingField) == 0x70, "RTHandle._referenceSize_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
