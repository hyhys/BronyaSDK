#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/sm/SmoothMask__Type.h"

#define UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xEC20)
#define UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_SET_TYPE_OFFSET UNITYSDK_OFFSET(0x3F27650)
#define UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_GET_REVERSEMASK_OFFSET UNITYSDK_OFFSET(0x173A0)
#define UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_SET_REVERSEMASK_OFFSET UNITYSDK_OFFSET(0x3F27660)
#define UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_GET_TEXTURE_OFFSET UNITYSDK_OFFSET(0x1D40)
#define UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_SET_TEXTURE_OFFSET UNITYSDK_OFFSET(0x3F27690)
#define UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_GET_TEXTUREST_OFFSET UNITYSDK_OFFSET(0xEF7C0)
#define UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_SET_TEXTUREST_OFFSET UNITYSDK_OFFSET(0xEF7D0)
#define UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_GET_CANVASTOCLIPMATRIX_OFFSET UNITYSDK_OFFSET(0x3F277F0)
#define UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_SET_CANVASTOCLIPMATRIX_OFFSET UNITYSDK_OFFSET(0x3F27820)
#define UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_GET_SOFTRANGES_OFFSET UNITYSDK_OFFSET(0x3F27850)
#define UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_SET_SOFTRANGES_OFFSET UNITYSDK_OFFSET(0x3F27860)
#define UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_GET_FILLPARAMS_OFFSET UNITYSDK_OFFSET(0x3F278A0)
#define UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_SET_FILLPARAMS_OFFSET UNITYSDK_OFFSET(0x3F278B0)
#define UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_GET_FILLPARAMS2_OFFSET UNITYSDK_OFFSET(0x3F27900)
#define UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_SET_FILLPARAMS2_OFFSET UNITYSDK_OFFSET(0x3F27910)
#define UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_GET_TEXSLICE0_OFFSET UNITYSDK_OFFSET(0x3F27960)
#define UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_SET_TEXSLICE0_OFFSET UNITYSDK_OFFSET(0x3F27970)
#define UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_GET_TEXSLICE1_OFFSET UNITYSDK_OFFSET(0x3F279C0)
#define UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_SET_TEXSLICE1_OFFSET UNITYSDK_OFFSET(0x3F279D0)
#define UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_GET_ENABELTEXSLICED_OFFSET UNITYSDK_OFFSET(0x3F27A20)
#define UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_SET_ENABELTEXSLICED_OFFSET UNITYSDK_OFFSET(0x3F27A30)
#define UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_GET_ASPECT_OFFSET UNITYSDK_OFFSET(0x3F27A40)
#define UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_SET_ASPECT_OFFSET UNITYSDK_OFFSET(0x3F27A50)
#define UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_GET_ROUNDRECTRADIUS_OFFSET UNITYSDK_OFFSET(0x2470AA0)
#define UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_SET_ROUNDRECTRADIUS_OFFSET UNITYSDK_OFFSET(0x2470AB0)
#define UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_SETDIRTY_OFFSET UNITYSDK_OFFSET(0x3F27A60)
#define UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_CLEARDIRTY_OFFSET UNITYSDK_OFFSET(0x3F27A70)
#define UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_ISDIRTY_OFFSET UNITYSDK_OFFSET(0x3F27A80)
#define UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_EQUALS_OFFSET UNITYSDK_OFFSET(0x3F27A90)
#define UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3F27AA0)

namespace UnityEngine::UI {
namespace offsets {
struct SmoothMaskMaterial__Params_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6880u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__type = 0x0u;
    static constexpr ::std::size_t kField__invertMask = 0x4u;
    static constexpr ::std::size_t kField__texture = 0x8u;
    static constexpr ::std::size_t kField__textureST = 0x10u;
    static constexpr ::std::size_t kField__canvasToClipMatrix = 0x20u;
    static constexpr ::std::size_t kField__softRanges = 0x60u;
    static constexpr ::std::size_t kField__fillParams = 0x70u;
    static constexpr ::std::size_t kField__fillParams2 = 0x80u;
    static constexpr ::std::size_t kField__texSlice0 = 0x90u;
    static constexpr ::std::size_t kField__texSlice1 = 0xA0u;
    static constexpr ::std::size_t kField__enabelTexSliced_k_u_BackingField = 0xB0u;
    static constexpr ::std::size_t kField__aspect_k_u_BackingField = 0xB4u;
    static constexpr ::std::size_t kField__roundRectRadius_k_u_BackingField = 0xB8u;
    static constexpr ::std::size_t kField_dirtyFlag = 0xC0u;
    static constexpr ::std::uintptr_t kRva_get_type = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_set_type = 0x3F27650u;
    static constexpr ::std::uintptr_t kRva_get_reverseMask = 0x173A0u;
    static constexpr ::std::uintptr_t kRva_set_reverseMask = 0x3F27660u;
    static constexpr ::std::uintptr_t kRva_get_texture = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_set_texture = 0x3F27690u;
    static constexpr ::std::uintptr_t kRva_get_textureST = 0xEF7C0u;
    static constexpr ::std::uintptr_t kRva_set_textureST = 0xEF7D0u;
    static constexpr ::std::uintptr_t kRva_get_canvasToClipMatrix = 0x3F277F0u;
    static constexpr ::std::uintptr_t kRva_set_canvasToClipMatrix = 0x3F27820u;
    static constexpr ::std::uintptr_t kRva_get_softRanges = 0x3F27850u;
    static constexpr ::std::uintptr_t kRva_set_softRanges = 0x3F27860u;
    static constexpr ::std::uintptr_t kRva_get_fillParams = 0x3F278A0u;
    static constexpr ::std::uintptr_t kRva_set_fillParams = 0x3F278B0u;
    static constexpr ::std::uintptr_t kRva_get_fillParams2 = 0x3F27900u;
    static constexpr ::std::uintptr_t kRva_set_fillParams2 = 0x3F27910u;
    static constexpr ::std::uintptr_t kRva_get_texSlice0 = 0x3F27960u;
    static constexpr ::std::uintptr_t kRva_set_texSlice0 = 0x3F27970u;
    static constexpr ::std::uintptr_t kRva_get_texSlice1 = 0x3F279C0u;
    static constexpr ::std::uintptr_t kRva_set_texSlice1 = 0x3F279D0u;
    static constexpr ::std::uintptr_t kRva_get_enabelTexSliced = 0x3F27A20u;
    static constexpr ::std::uintptr_t kRva_set_enabelTexSliced = 0x3F27A30u;
    static constexpr ::std::uintptr_t kRva_get_aspect = 0x3F27A40u;
    static constexpr ::std::uintptr_t kRva_set_aspect = 0x3F27A50u;
    static constexpr ::std::uintptr_t kRva_get_roundRectRadius = 0x2470AA0u;
    static constexpr ::std::uintptr_t kRva_set_roundRectRadius = 0x2470AB0u;
    static constexpr ::std::uintptr_t kRva_SetDirty = 0x3F27A60u;
    static constexpr ::std::uintptr_t kRva_ClearDirty = 0x3F27A70u;
    static constexpr ::std::uintptr_t kRva_IsDirty = 0x3F27A80u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3F27A90u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3F27AA0u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SmoothMaskMaterial__Params_TypeDefinitionIndex = 6880u;
#pragma pack(push, 1)
struct SmoothMaskMaterial__Params {
    using DirtyFlagBit = ::UnityEngine::UI::SmoothMaskMaterial__Params__DirtyFlagBit;
    ::UnityEngine::UI::SmoothMask__Type _type; // 0x0
    ::System::Boolean _invertMask; // 0x4
    ::std::uint8_t _pad_0x5[0x3];
    ::UnityEngine::Texture* _texture; // 0x8
    ::UnityEngine::Vector4 _textureST; // 0x10
    ::UnityEngine::Matrix4x4 _canvasToClipMatrix; // 0x20
    ::UnityEngine::Vector4 _softRanges; // 0x60
    ::UnityEngine::Vector4 _fillParams; // 0x70
    ::UnityEngine::Vector4 _fillParams2; // 0x80
    ::UnityEngine::Vector4 _texSlice0; // 0x90
    ::UnityEngine::Vector4 _texSlice1; // 0xA0
    ::System::Boolean _enabelTexSliced_k_u_BackingField; // 0xB0
    ::std::uint8_t _pad_0xB1[0x3];
    ::System::Single _aspect_k_u_BackingField; // 0xB4
    ::UnityEngine::Vector2 _roundRectRadius_k_u_BackingField; // 0xB8
    ::System::Int32 dirtyFlag; // 0xC0
    ::std::uint8_t _tail_pad_0xC4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_type = ::UnityEngine::UI::SmoothMask__Type (*)(void*, const ::MethodInfo*);
    struct Hook_get_type { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_type"; using Fn = Fn_get_type; };
    ::UnityEngine::UI::SmoothMask__Type get_type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::SmoothMask__Type (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_type = ::System::Void (*)(void*, ::UnityEngine::UI::SmoothMask__Type, const ::MethodInfo*);
    struct Hook_set_type { static constexpr ::std::uintptr_t rva = 0x3F27650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_type"; using Fn = Fn_set_type; };
    ::System::Void set_type(::UnityEngine::UI::SmoothMask__Type a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_SET_TYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::SmoothMask__Type, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_SET_TYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_reverseMask = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_reverseMask { static constexpr ::std::uintptr_t rva = 0x173A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_reverseMask"; using Fn = Fn_get_reverseMask; };
    ::System::Boolean get_reverseMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_GET_REVERSEMASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_GET_REVERSEMASK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_reverseMask = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_reverseMask { static constexpr ::std::uintptr_t rva = 0x3F27660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_reverseMask"; using Fn = Fn_set_reverseMask; };
    ::System::Void set_reverseMask(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_SET_REVERSEMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_SET_REVERSEMASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_texture = ::UnityEngine::Texture* (*)(void*, const ::MethodInfo*);
    struct Hook_get_texture { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_texture"; using Fn = Fn_get_texture; };
    ::UnityEngine::Texture* get_texture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_GET_TEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_GET_TEXTURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_texture = ::System::Void (*)(void*, ::UnityEngine::Texture*, const ::MethodInfo*);
    struct Hook_set_texture { static constexpr ::std::uintptr_t rva = 0x3F27690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_texture"; using Fn = Fn_set_texture; };
    ::System::Void set_texture(::UnityEngine::Texture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_SET_TEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_SET_TEXTURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_textureST = ::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_textureST { static constexpr ::std::uintptr_t rva = 0xEF7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_textureST"; using Fn = Fn_get_textureST; };
    ::UnityEngine::Vector4 get_textureST(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_GET_TEXTUREST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_GET_TEXTUREST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_textureST = ::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_set_textureST { static constexpr ::std::uintptr_t rva = 0xEF7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_textureST"; using Fn = Fn_set_textureST; };
    ::System::Void set_textureST(::UnityEngine::Vector4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_SET_TEXTUREST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_SET_TEXTUREST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_canvasToClipMatrix = ::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_canvasToClipMatrix { static constexpr ::std::uintptr_t rva = 0x3F277F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_canvasToClipMatrix"; using Fn = Fn_get_canvasToClipMatrix; };
    ::UnityEngine::Matrix4x4 get_canvasToClipMatrix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_GET_CANVASTOCLIPMATRIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_GET_CANVASTOCLIPMATRIX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_canvasToClipMatrix = ::System::Void (*)(void*, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_set_canvasToClipMatrix { static constexpr ::std::uintptr_t rva = 0x3F27820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_canvasToClipMatrix"; using Fn = Fn_set_canvasToClipMatrix; };
    ::System::Void set_canvasToClipMatrix(::UnityEngine::Matrix4x4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_SET_CANVASTOCLIPMATRIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_SET_CANVASTOCLIPMATRIX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_softRanges = ::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_softRanges { static constexpr ::std::uintptr_t rva = 0x3F27850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_softRanges"; using Fn = Fn_get_softRanges; };
    ::UnityEngine::Vector4 get_softRanges(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_GET_SOFTRANGES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_GET_SOFTRANGES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_softRanges = ::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_set_softRanges { static constexpr ::std::uintptr_t rva = 0x3F27860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_softRanges"; using Fn = Fn_set_softRanges; };
    ::System::Void set_softRanges(::UnityEngine::Vector4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_SET_SOFTRANGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_SET_SOFTRANGES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fillParams = ::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_fillParams { static constexpr ::std::uintptr_t rva = 0x3F278A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fillParams"; using Fn = Fn_get_fillParams; };
    ::UnityEngine::Vector4 get_fillParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_GET_FILLPARAMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_GET_FILLPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fillParams = ::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_set_fillParams { static constexpr ::std::uintptr_t rva = 0x3F278B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fillParams"; using Fn = Fn_set_fillParams; };
    ::System::Void set_fillParams(::UnityEngine::Vector4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_SET_FILLPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_SET_FILLPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fillParams2 = ::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_fillParams2 { static constexpr ::std::uintptr_t rva = 0x3F27900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fillParams2"; using Fn = Fn_get_fillParams2; };
    ::UnityEngine::Vector4 get_fillParams2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_GET_FILLPARAMS2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_GET_FILLPARAMS2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fillParams2 = ::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_set_fillParams2 { static constexpr ::std::uintptr_t rva = 0x3F27910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fillParams2"; using Fn = Fn_set_fillParams2; };
    ::System::Void set_fillParams2(::UnityEngine::Vector4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_SET_FILLPARAMS2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_SET_FILLPARAMS2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_texSlice0 = ::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_texSlice0 { static constexpr ::std::uintptr_t rva = 0x3F27960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_texSlice0"; using Fn = Fn_get_texSlice0; };
    ::UnityEngine::Vector4 get_texSlice0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_GET_TEXSLICE0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_GET_TEXSLICE0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_texSlice0 = ::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_set_texSlice0 { static constexpr ::std::uintptr_t rva = 0x3F27970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_texSlice0"; using Fn = Fn_set_texSlice0; };
    ::System::Void set_texSlice0(::UnityEngine::Vector4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_SET_TEXSLICE0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_SET_TEXSLICE0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_texSlice1 = ::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_texSlice1 { static constexpr ::std::uintptr_t rva = 0x3F279C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_texSlice1"; using Fn = Fn_get_texSlice1; };
    ::UnityEngine::Vector4 get_texSlice1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_GET_TEXSLICE1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_GET_TEXSLICE1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_texSlice1 = ::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_set_texSlice1 { static constexpr ::std::uintptr_t rva = 0x3F279D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_texSlice1"; using Fn = Fn_set_texSlice1; };
    ::System::Void set_texSlice1(::UnityEngine::Vector4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_SET_TEXSLICE1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_SET_TEXSLICE1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_enabelTexSliced = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_enabelTexSliced { static constexpr ::std::uintptr_t rva = 0x3F27A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enabelTexSliced"; using Fn = Fn_get_enabelTexSliced; };
    ::System::Boolean get_enabelTexSliced(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_GET_ENABELTEXSLICED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_GET_ENABELTEXSLICED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_enabelTexSliced = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_enabelTexSliced { static constexpr ::std::uintptr_t rva = 0x3F27A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_enabelTexSliced"; using Fn = Fn_set_enabelTexSliced; };
    ::System::Void set_enabelTexSliced(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_SET_ENABELTEXSLICED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_SET_ENABELTEXSLICED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_aspect = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_aspect { static constexpr ::std::uintptr_t rva = 0x3F27A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_aspect"; using Fn = Fn_get_aspect; };
    ::System::Single get_aspect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_GET_ASPECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_GET_ASPECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_aspect = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_aspect { static constexpr ::std::uintptr_t rva = 0x3F27A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_aspect"; using Fn = Fn_set_aspect; };
    ::System::Void set_aspect(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_SET_ASPECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_SET_ASPECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_roundRectRadius = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_roundRectRadius { static constexpr ::std::uintptr_t rva = 0x2470AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_roundRectRadius"; using Fn = Fn_get_roundRectRadius; };
    ::UnityEngine::Vector2 get_roundRectRadius(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_GET_ROUNDRECTRADIUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_GET_ROUNDRECTRADIUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_roundRectRadius = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_roundRectRadius { static constexpr ::std::uintptr_t rva = 0x2470AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_roundRectRadius"; using Fn = Fn_set_roundRectRadius; };
    ::System::Void set_roundRectRadius(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_SET_ROUNDRECTRADIUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_SET_ROUNDRECTRADIUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDirty = ::System::Void (*)(void*, ::UnityEngine::UI::SmoothMaskMaterial__Params__DirtyFlagBit, const ::MethodInfo*);
    struct Hook_SetDirty { static constexpr ::std::uintptr_t rva = 0x3F27A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDirty"; using Fn = Fn_SetDirty; };
    ::System::Void SetDirty(::UnityEngine::UI::SmoothMaskMaterial__Params__DirtyFlagBit a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_SETDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::SmoothMaskMaterial__Params__DirtyFlagBit, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_SETDIRTY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearDirty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearDirty { static constexpr ::std::uintptr_t rva = 0x3F27A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearDirty"; using Fn = Fn_ClearDirty; };
    ::System::Void ClearDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_CLEARDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_CLEARDIRTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsDirty = ::System::Boolean (*)(void*, ::UnityEngine::UI::SmoothMaskMaterial__Params__DirtyFlagBit, const ::MethodInfo*);
    struct Hook_IsDirty { static constexpr ::std::uintptr_t rva = 0x3F27A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDirty"; using Fn = Fn_IsDirty; };
    ::System::Boolean IsDirty(::UnityEngine::UI::SmoothMaskMaterial__Params__DirtyFlagBit a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_ISDIRTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::UI::SmoothMaskMaterial__Params__DirtyFlagBit, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_ISDIRTY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3F27A90u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3F27AA0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASKMATERIAL_PARAMS_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SmoothMaskMaterial__Params) == 0xC8, "SmoothMaskMaterial__Params size mismatch");
static_assert(offsetof(SmoothMaskMaterial__Params, _type) == 0x0, "SmoothMaskMaterial__Params._type offset mismatch");
static_assert(offsetof(SmoothMaskMaterial__Params, _invertMask) == 0x4, "SmoothMaskMaterial__Params._invertMask offset mismatch");
static_assert(offsetof(SmoothMaskMaterial__Params, _texture) == 0x8, "SmoothMaskMaterial__Params._texture offset mismatch");
static_assert(offsetof(SmoothMaskMaterial__Params, _textureST) == 0x10, "SmoothMaskMaterial__Params._textureST offset mismatch");
static_assert(offsetof(SmoothMaskMaterial__Params, _canvasToClipMatrix) == 0x20, "SmoothMaskMaterial__Params._canvasToClipMatrix offset mismatch");
static_assert(offsetof(SmoothMaskMaterial__Params, _softRanges) == 0x60, "SmoothMaskMaterial__Params._softRanges offset mismatch");
static_assert(offsetof(SmoothMaskMaterial__Params, _fillParams) == 0x70, "SmoothMaskMaterial__Params._fillParams offset mismatch");
static_assert(offsetof(SmoothMaskMaterial__Params, _fillParams2) == 0x80, "SmoothMaskMaterial__Params._fillParams2 offset mismatch");
static_assert(offsetof(SmoothMaskMaterial__Params, _texSlice0) == 0x90, "SmoothMaskMaterial__Params._texSlice0 offset mismatch");
static_assert(offsetof(SmoothMaskMaterial__Params, _texSlice1) == 0xA0, "SmoothMaskMaterial__Params._texSlice1 offset mismatch");
static_assert(offsetof(SmoothMaskMaterial__Params, _enabelTexSliced_k_u_BackingField) == 0xB0, "SmoothMaskMaterial__Params._enabelTexSliced_k_u_BackingField offset mismatch");
static_assert(offsetof(SmoothMaskMaterial__Params, _aspect_k_u_BackingField) == 0xB4, "SmoothMaskMaterial__Params._aspect_k_u_BackingField offset mismatch");
static_assert(offsetof(SmoothMaskMaterial__Params, _roundRectRadius_k_u_BackingField) == 0xB8, "SmoothMaskMaterial__Params._roundRectRadius_k_u_BackingField offset mismatch");
static_assert(offsetof(SmoothMaskMaterial__Params, dirtyFlag) == 0xC0, "SmoothMaskMaterial__Params.dirtyFlag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
