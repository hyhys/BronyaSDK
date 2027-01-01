#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ba/BAVariantKey.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Renderer.h"

#define UNITYENGINE_RENDERING_BATCHANIMATIONINSTANCE_CTOR_OFFSET UNITYSDK_OFFSET(0x215C3F10)
#define UNITYENGINE_RENDERING_BATCHANIMATIONINSTANCE_GETBYPTR_OFFSET UNITYSDK_OFFSET(0x215C3990)
#define UNITYENGINE_RENDERING_BATCHANIMATIONINSTANCE_GET_BATCHANIMATION_OFFSET UNITYSDK_OFFSET(0x215C3E20)
#define UNITYENGINE_RENDERING_BATCHANIMATIONINSTANCE_SETOVERRIDEFRAME_OFFSET UNITYSDK_OFFSET(0x215C3E30)
#define UNITYENGINE_RENDERING_BATCHANIMATIONINSTANCE_SETGRAPHPARAMBOOL_OFFSET UNITYSDK_OFFSET(0x215C3E40)
#define UNITYENGINE_RENDERING_BATCHANIMATIONINSTANCE_SETBONEATTACH_OFFSET UNITYSDK_OFFSET(0x215C3E50)
#define UNITYENGINE_RENDERING_BATCHANIMATIONINSTANCE_GETBONEPOSROT_OFFSET UNITYSDK_OFFSET(0x215C3E60)
#define UNITYENGINE_RENDERING_BATCHANIMATIONINSTANCE_GETLOD_OFFSET UNITYSDK_OFFSET(0x215C3E70)
#define UNITYENGINE_RENDERING_BATCHANIMATIONINSTANCE_UPDATELOD_OFFSET UNITYSDK_OFFSET(0x215C3E80)
#define UNITYENGINE_RENDERING_BATCHANIMATIONINSTANCE_SETPARTVARIANT_OFFSET UNITYSDK_OFFSET(0x215C3E90)
#define UNITYENGINE_RENDERING_BATCHANIMATIONINSTANCE_SETPARTVARIANTEX_OFFSET UNITYSDK_OFFSET(0x215C3EA0)
#define UNITYENGINE_RENDERING_BATCHANIMATIONINSTANCE_SETPARTVARIANT_OFFSET_2 UNITYSDK_OFFSET(0x215C3EB0)
#define UNITYENGINE_RENDERING_BATCHANIMATIONINSTANCE_SETPARTMAT_OFFSET UNITYSDK_OFFSET(0x215C3EC0)
#define UNITYENGINE_RENDERING_BATCHANIMATIONINSTANCE_SETCUSTOMMATINDEX_OFFSET UNITYSDK_OFFSET(0x215C3ED0)
#define UNITYENGINE_RENDERING_BATCHANIMATIONINSTANCE_SETMATKEYWORD_OFFSET UNITYSDK_OFFSET(0x215C3EE0)
#define UNITYENGINE_RENDERING_BATCHANIMATIONINSTANCE_SET_CUSTOMMATINDEX_OFFSET UNITYSDK_OFFSET(0x215C3EF0)
#define UNITYENGINE_RENDERING_BATCHANIMATIONINSTANCE_GETPARTCURRENTRES_OFFSET UNITYSDK_OFFSET(0x215C3F00)

namespace UnityEngine::Rendering {
namespace offsets {
struct BatchAnimationInstance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4790u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215C3F10u;
    static constexpr ::std::uintptr_t kRva_GetByPtr = 0x215C3990u;
    static constexpr ::std::uintptr_t kRva_get_batchAnimation = 0x215C3E20u;
    static constexpr ::std::uintptr_t kRva_SetOverrideFrame = 0x215C3E30u;
    static constexpr ::std::uintptr_t kRva_SetGraphParamBool = 0x215C3E40u;
    static constexpr ::std::uintptr_t kRva_SetBoneAttach = 0x215C3E50u;
    static constexpr ::std::uintptr_t kRva_GetBonePosRot = 0x215C3E60u;
    static constexpr ::std::uintptr_t kRva_GetLod = 0x215C3E70u;
    static constexpr ::std::uintptr_t kRva_UpdateLod = 0x215C3E80u;
    static constexpr ::std::uintptr_t kRva_SetPartVariant = 0x215C3E90u;
    static constexpr ::std::uintptr_t kRva_SetPartVariantEx = 0x215C3EA0u;
    static constexpr ::std::uintptr_t kRva_SetPartVariant_2 = 0x215C3EB0u;
    static constexpr ::std::uintptr_t kRva_SetPartMat = 0x215C3EC0u;
    static constexpr ::std::uintptr_t kRva_SetCustomMatIndex = 0x215C3ED0u;
    static constexpr ::std::uintptr_t kRva_SetMatKeyword = 0x215C3EE0u;
    static constexpr ::std::uintptr_t kRva_set_customMatIndex = 0x215C3EF0u;
    static constexpr ::std::uintptr_t kRva_GetPartCurrentRes = 0x215C3F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BatchAnimationInstance_TypeDefinitionIndex = 4790u;
#pragma pack(push, 1)
class BatchAnimationInstance : public ::UnityEngine::Renderer {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215C3F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BATCHANIMATIONINSTANCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BATCHANIMATIONINSTANCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetByPtr = ::UnityEngine::Rendering::BatchAnimationInstance* (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_GetByPtr { static constexpr ::std::uintptr_t rva = 0x215C3990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetByPtr"; using Fn = Fn_GetByPtr; };
    static ::UnityEngine::Rendering::BatchAnimationInstance* GetByPtr(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BATCHANIMATIONINSTANCE_GETBYPTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::BatchAnimationInstance* (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BATCHANIMATIONINSTANCE_GETBYPTR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_batchAnimation = ::UnityEngine::Rendering::BatchAnimation* (*)(void*, const ::MethodInfo*);
    struct Hook_get_batchAnimation { static constexpr ::std::uintptr_t rva = 0x215C3E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_batchAnimation"; using Fn = Fn_get_batchAnimation; };
    ::UnityEngine::Rendering::BatchAnimation* get_batchAnimation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BATCHANIMATIONINSTANCE_GET_BATCHANIMATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::BatchAnimation* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BATCHANIMATIONINSTANCE_GET_BATCHANIMATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetOverrideFrame = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetOverrideFrame { static constexpr ::std::uintptr_t rva = 0x215C3E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOverrideFrame"; using Fn = Fn_SetOverrideFrame; };
    ::System::Void SetOverrideFrame(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BATCHANIMATIONINSTANCE_SETOVERRIDEFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BATCHANIMATIONINSTANCE_SETOVERRIDEFRAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetGraphParamBool = ::System::Void (*)(void*, ::UnityEngine::Rendering::BAParamRef*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetGraphParamBool { static constexpr ::std::uintptr_t rva = 0x215C3E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGraphParamBool"; using Fn = Fn_SetGraphParamBool; };
    ::System::Void SetGraphParamBool(::UnityEngine::Rendering::BAParamRef* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BATCHANIMATIONINSTANCE_SETGRAPHPARAMBOOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::BAParamRef*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BATCHANIMATIONINSTANCE_SETGRAPHPARAMBOOL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetBoneAttach = ::System::Int32 (*)(void*, ::UnityEngine::Transform*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetBoneAttach { static constexpr ::std::uintptr_t rva = 0x215C3E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBoneAttach"; using Fn = Fn_SetBoneAttach; };
    ::System::Int32 SetBoneAttach(::UnityEngine::Transform* a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BATCHANIMATIONINSTANCE_SETBONEATTACH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Transform*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BATCHANIMATIONINSTANCE_SETBONEATTACH_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetBonePosRot = ::System::Boolean (*)(void*, ::System::Int32, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_GetBonePosRot { static constexpr ::std::uintptr_t rva = 0x215C3E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBonePosRot"; using Fn = Fn_GetBonePosRot; };
    ::System::Boolean GetBonePosRot(::System::Int32 a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Quaternion* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BATCHANIMATIONINSTANCE_GETBONEPOSROT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BATCHANIMATIONINSTANCE_GETBONEPOSROT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetLod = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetLod { static constexpr ::std::uintptr_t rva = 0x215C3E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLod"; using Fn = Fn_GetLod; };
    ::System::Int32 GetLod(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BATCHANIMATIONINSTANCE_GETLOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BATCHANIMATIONINSTANCE_GETLOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateLod = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateLod { static constexpr ::std::uintptr_t rva = 0x215C3E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateLod"; using Fn = Fn_UpdateLod; };
    ::System::Int32 UpdateLod(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BATCHANIMATIONINSTANCE_UPDATELOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BATCHANIMATIONINSTANCE_UPDATELOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetPartVariant = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetPartVariant { static constexpr ::std::uintptr_t rva = 0x215C3E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPartVariant"; using Fn = Fn_SetPartVariant; };
    ::System::Boolean SetPartVariant(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BATCHANIMATIONINSTANCE_SETPARTVARIANT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BATCHANIMATIONINSTANCE_SETPARTVARIANT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetPartVariantEx = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetPartVariantEx { static constexpr ::std::uintptr_t rva = 0x215C3EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPartVariantEx"; using Fn = Fn_SetPartVariantEx; };
    ::System::Void SetPartVariantEx(::System::Int32 a1, ::System::Int32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BATCHANIMATIONINSTANCE_SETPARTVARIANTEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BATCHANIMATIONINSTANCE_SETPARTVARIANTEX_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetPartVariant_2 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Rendering::BAVariantKey, const ::MethodInfo*);
    struct Hook_SetPartVariant_2 { static constexpr ::std::uintptr_t rva = 0x215C3EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPartVariant"; using Fn = Fn_SetPartVariant_2; };
    ::System::Void SetPartVariant_2(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::Rendering::BAVariantKey a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BATCHANIMATIONINSTANCE_SETPARTVARIANT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Rendering::BAVariantKey, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BATCHANIMATIONINSTANCE_SETPARTVARIANT_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetPartMat = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_SetPartMat { static constexpr ::std::uintptr_t rva = 0x215C3EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPartMat"; using Fn = Fn_SetPartMat; };
    ::System::Void SetPartMat(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::Material* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BATCHANIMATIONINSTANCE_SETPARTMAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BATCHANIMATIONINSTANCE_SETPARTMAT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetCustomMatIndex = ::System::Void (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetCustomMatIndex { static constexpr ::std::uintptr_t rva = 0x215C3ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCustomMatIndex"; using Fn = Fn_SetCustomMatIndex; };
    ::System::Void SetCustomMatIndex(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BATCHANIMATIONINSTANCE_SETCUSTOMMATINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BATCHANIMATIONINSTANCE_SETCUSTOMMATINDEX_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetMatKeyword = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetMatKeyword { static constexpr ::std::uintptr_t rva = 0x215C3EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMatKeyword"; using Fn = Fn_SetMatKeyword; };
    ::System::Void SetMatKeyword(::System::String* a1, ::System::Boolean a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BATCHANIMATIONINSTANCE_SETMATKEYWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BATCHANIMATIONINSTANCE_SETMATKEYWORD_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_set_customMatIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_customMatIndex { static constexpr ::std::uintptr_t rva = 0x215C3EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_customMatIndex"; using Fn = Fn_set_customMatIndex; };
    ::System::Void set_customMatIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BATCHANIMATIONINSTANCE_SET_CUSTOMMATINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BATCHANIMATIONINSTANCE_SET_CUSTOMMATINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPartCurrentRes = ::System::Void (*)(void*, ::System::Int32, ::System::Int32*, ::UnityEngine::Rendering::BatchPartTemplate*, const ::MethodInfo*);
    struct Hook_GetPartCurrentRes { static constexpr ::std::uintptr_t rva = 0x215C3F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPartCurrentRes"; using Fn = Fn_GetPartCurrentRes; };
    ::System::Void GetPartCurrentRes(::System::Int32 a1, ::System::Int32* a2, ::UnityEngine::Rendering::BatchPartTemplate* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BATCHANIMATIONINSTANCE_GETPARTCURRENTRES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32*, ::UnityEngine::Rendering::BatchPartTemplate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BATCHANIMATIONINSTANCE_GETPARTCURRENTRES_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BatchAnimationInstance) == 0x18, "BatchAnimationInstance size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
