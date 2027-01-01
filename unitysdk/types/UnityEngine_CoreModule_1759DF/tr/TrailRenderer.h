#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Renderer.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYENGINE_TRAILRENDERER_CTOR_OFFSET UNITYSDK_OFFSET(0x215DEB50)
#define UNITYENGINE_TRAILRENDERER_GET_NUMPOSITIONS_OFFSET UNITYSDK_OFFSET(0x215DE6E0)
#define UNITYENGINE_TRAILRENDERER_GET_TIME_OFFSET UNITYSDK_OFFSET(0x215DE700)
#define UNITYENGINE_TRAILRENDERER_SET_TIME_OFFSET UNITYSDK_OFFSET(0x215DE710)
#define UNITYENGINE_TRAILRENDERER_GET_STARTWIDTH_OFFSET UNITYSDK_OFFSET(0x215DE720)
#define UNITYENGINE_TRAILRENDERER_SET_STARTWIDTH_OFFSET UNITYSDK_OFFSET(0x215DE730)
#define UNITYENGINE_TRAILRENDERER_GET_ENDWIDTH_OFFSET UNITYSDK_OFFSET(0x215DE740)
#define UNITYENGINE_TRAILRENDERER_SET_ENDWIDTH_OFFSET UNITYSDK_OFFSET(0x215DE750)
#define UNITYENGINE_TRAILRENDERER_GET_WIDTHMULTIPLIER_OFFSET UNITYSDK_OFFSET(0x215DE760)
#define UNITYENGINE_TRAILRENDERER_SET_WIDTHMULTIPLIER_OFFSET UNITYSDK_OFFSET(0x215DE770)
#define UNITYENGINE_TRAILRENDERER_GET_AUTODESTRUCT_OFFSET UNITYSDK_OFFSET(0x215DE780)
#define UNITYENGINE_TRAILRENDERER_SET_AUTODESTRUCT_OFFSET UNITYSDK_OFFSET(0x215DE790)
#define UNITYENGINE_TRAILRENDERER_GET_EMITTING_OFFSET UNITYSDK_OFFSET(0x215DE7A0)
#define UNITYENGINE_TRAILRENDERER_SET_EMITTING_OFFSET UNITYSDK_OFFSET(0x215DE7B0)
#define UNITYENGINE_TRAILRENDERER_GET_NUMCORNERVERTICES_OFFSET UNITYSDK_OFFSET(0x215DE7C0)
#define UNITYENGINE_TRAILRENDERER_SET_NUMCORNERVERTICES_OFFSET UNITYSDK_OFFSET(0x215DE7D0)
#define UNITYENGINE_TRAILRENDERER_GET_NUMCAPVERTICES_OFFSET UNITYSDK_OFFSET(0x215DE7E0)
#define UNITYENGINE_TRAILRENDERER_SET_NUMCAPVERTICES_OFFSET UNITYSDK_OFFSET(0x215DE7F0)
#define UNITYENGINE_TRAILRENDERER_GET_MINVERTEXDISTANCE_OFFSET UNITYSDK_OFFSET(0x215DE800)
#define UNITYENGINE_TRAILRENDERER_SET_MINVERTEXDISTANCE_OFFSET UNITYSDK_OFFSET(0x215DE810)
#define UNITYENGINE_TRAILRENDERER_GET_STARTCOLOR_OFFSET UNITYSDK_OFFSET(0x215DE820)
#define UNITYENGINE_TRAILRENDERER_SET_STARTCOLOR_OFFSET UNITYSDK_OFFSET(0x215DE870)
#define UNITYENGINE_TRAILRENDERER_GET_ENDCOLOR_OFFSET UNITYSDK_OFFSET(0x215DE890)
#define UNITYENGINE_TRAILRENDERER_SET_ENDCOLOR_OFFSET UNITYSDK_OFFSET(0x215DE8E0)
#define UNITYENGINE_TRAILRENDERER_GET_POSITIONCOUNT_OFFSET UNITYSDK_OFFSET(0x215DE6F0)
#define UNITYENGINE_TRAILRENDERER_SETPOSITION_OFFSET UNITYSDK_OFFSET(0x215DE900)
#define UNITYENGINE_TRAILRENDERER_GETPOSITION_OFFSET UNITYSDK_OFFSET(0x215DE920)
#define UNITYENGINE_TRAILRENDERER_GET_SHADOWBIAS_OFFSET UNITYSDK_OFFSET(0x215DE980)
#define UNITYENGINE_TRAILRENDERER_SET_SHADOWBIAS_OFFSET UNITYSDK_OFFSET(0x215DE990)
#define UNITYENGINE_TRAILRENDERER_GET_GENERATELIGHTINGDATA_OFFSET UNITYSDK_OFFSET(0x215DE9A0)
#define UNITYENGINE_TRAILRENDERER_SET_GENERATELIGHTINGDATA_OFFSET UNITYSDK_OFFSET(0x215DE9B0)
#define UNITYENGINE_TRAILRENDERER_GET_TEXTUREMODE_OFFSET UNITYSDK_OFFSET(0x215DE9C0)
#define UNITYENGINE_TRAILRENDERER_SET_TEXTUREMODE_OFFSET UNITYSDK_OFFSET(0x215DE9D0)
#define UNITYENGINE_TRAILRENDERER_GET_ALIGNMENT_OFFSET UNITYSDK_OFFSET(0x215DE9E0)
#define UNITYENGINE_TRAILRENDERER_SET_ALIGNMENT_OFFSET UNITYSDK_OFFSET(0x215DE9F0)
#define UNITYENGINE_TRAILRENDERER_CLEAR_OFFSET UNITYSDK_OFFSET(0x215DEA00)
#define UNITYENGINE_TRAILRENDERER_BAKEMESH_OFFSET UNITYSDK_OFFSET(0x215DEA10)
#define UNITYENGINE_TRAILRENDERER_BAKEMESH_OFFSET_2 UNITYSDK_OFFSET(0x215DEA50)
#define UNITYENGINE_TRAILRENDERER_GET_WIDTHCURVE_OFFSET UNITYSDK_OFFSET(0x215DEA60)
#define UNITYENGINE_TRAILRENDERER_SET_WIDTHCURVE_OFFSET UNITYSDK_OFFSET(0x215DEA80)
#define UNITYENGINE_TRAILRENDERER_GET_COLORGRADIENT_OFFSET UNITYSDK_OFFSET(0x215DEAA0)
#define UNITYENGINE_TRAILRENDERER_SET_COLORGRADIENT_OFFSET UNITYSDK_OFFSET(0x215DEAC0)
#define UNITYENGINE_TRAILRENDERER_GETWIDTHCURVECOPY_OFFSET UNITYSDK_OFFSET(0x215DEA70)
#define UNITYENGINE_TRAILRENDERER_SETWIDTHCURVE_OFFSET UNITYSDK_OFFSET(0x215DEA90)
#define UNITYENGINE_TRAILRENDERER_GETCOLORGRADIENTCOPY_OFFSET UNITYSDK_OFFSET(0x215DEAB0)
#define UNITYENGINE_TRAILRENDERER_SETCOLORGRADIENT_OFFSET UNITYSDK_OFFSET(0x215DEAD0)
#define UNITYENGINE_TRAILRENDERER_GETPOSITIONS_OFFSET UNITYSDK_OFFSET(0x215DEAE0)
#define UNITYENGINE_TRAILRENDERER_SETPOSITIONS_OFFSET UNITYSDK_OFFSET(0x215DEAF0)
#define UNITYENGINE_TRAILRENDERER_ADDPOSITION_OFFSET UNITYSDK_OFFSET(0x215DEB00)
#define UNITYENGINE_TRAILRENDERER_ADDPOSITIONS_OFFSET UNITYSDK_OFFSET(0x215DEB20)
#define UNITYENGINE_TRAILRENDERER_MOVE_OFFSET UNITYSDK_OFFSET(0x215DEB30)
#define UNITYENGINE_TRAILRENDERER_GET_STARTCOLOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x215DE860)
#define UNITYENGINE_TRAILRENDERER_SET_STARTCOLOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x215DE880)
#define UNITYENGINE_TRAILRENDERER_GET_ENDCOLOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x215DE8D0)
#define UNITYENGINE_TRAILRENDERER_SET_ENDCOLOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x215DE8F0)
#define UNITYENGINE_TRAILRENDERER_SETPOSITION_INJECTED_OFFSET UNITYSDK_OFFSET(0x215DE910)
#define UNITYENGINE_TRAILRENDERER_GETPOSITION_INJECTED_OFFSET UNITYSDK_OFFSET(0x215DE970)
#define UNITYENGINE_TRAILRENDERER_ADDPOSITION_INJECTED_OFFSET UNITYSDK_OFFSET(0x215DEB10)
#define UNITYENGINE_TRAILRENDERER_MOVE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215DEB40)

namespace UnityEngine {
namespace offsets {
struct TrailRenderer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4134u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215DEB50u;
    static constexpr ::std::uintptr_t kRva_get_numPositions = 0x215DE6E0u;
    static constexpr ::std::uintptr_t kRva_get_time = 0x215DE700u;
    static constexpr ::std::uintptr_t kRva_set_time = 0x215DE710u;
    static constexpr ::std::uintptr_t kRva_get_startWidth = 0x215DE720u;
    static constexpr ::std::uintptr_t kRva_set_startWidth = 0x215DE730u;
    static constexpr ::std::uintptr_t kRva_get_endWidth = 0x215DE740u;
    static constexpr ::std::uintptr_t kRva_set_endWidth = 0x215DE750u;
    static constexpr ::std::uintptr_t kRva_get_widthMultiplier = 0x215DE760u;
    static constexpr ::std::uintptr_t kRva_set_widthMultiplier = 0x215DE770u;
    static constexpr ::std::uintptr_t kRva_get_autodestruct = 0x215DE780u;
    static constexpr ::std::uintptr_t kRva_set_autodestruct = 0x215DE790u;
    static constexpr ::std::uintptr_t kRva_get_emitting = 0x215DE7A0u;
    static constexpr ::std::uintptr_t kRva_set_emitting = 0x215DE7B0u;
    static constexpr ::std::uintptr_t kRva_get_numCornerVertices = 0x215DE7C0u;
    static constexpr ::std::uintptr_t kRva_set_numCornerVertices = 0x215DE7D0u;
    static constexpr ::std::uintptr_t kRva_get_numCapVertices = 0x215DE7E0u;
    static constexpr ::std::uintptr_t kRva_set_numCapVertices = 0x215DE7F0u;
    static constexpr ::std::uintptr_t kRva_get_minVertexDistance = 0x215DE800u;
    static constexpr ::std::uintptr_t kRva_set_minVertexDistance = 0x215DE810u;
    static constexpr ::std::uintptr_t kRva_get_startColor = 0x215DE820u;
    static constexpr ::std::uintptr_t kRva_set_startColor = 0x215DE870u;
    static constexpr ::std::uintptr_t kRva_get_endColor = 0x215DE890u;
    static constexpr ::std::uintptr_t kRva_set_endColor = 0x215DE8E0u;
    static constexpr ::std::uintptr_t kRva_get_positionCount = 0x215DE6F0u;
    static constexpr ::std::uintptr_t kRva_SetPosition = 0x215DE900u;
    static constexpr ::std::uintptr_t kRva_GetPosition = 0x215DE920u;
    static constexpr ::std::uintptr_t kRva_get_shadowBias = 0x215DE980u;
    static constexpr ::std::uintptr_t kRva_set_shadowBias = 0x215DE990u;
    static constexpr ::std::uintptr_t kRva_get_generateLightingData = 0x215DE9A0u;
    static constexpr ::std::uintptr_t kRva_set_generateLightingData = 0x215DE9B0u;
    static constexpr ::std::uintptr_t kRva_get_textureMode = 0x215DE9C0u;
    static constexpr ::std::uintptr_t kRva_set_textureMode = 0x215DE9D0u;
    static constexpr ::std::uintptr_t kRva_get_alignment = 0x215DE9E0u;
    static constexpr ::std::uintptr_t kRva_set_alignment = 0x215DE9F0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x215DEA00u;
    static constexpr ::std::uintptr_t kRva_BakeMesh = 0x215DEA10u;
    static constexpr ::std::uintptr_t kRva_BakeMesh_2 = 0x215DEA50u;
    static constexpr ::std::uintptr_t kRva_get_widthCurve = 0x215DEA60u;
    static constexpr ::std::uintptr_t kRva_set_widthCurve = 0x215DEA80u;
    static constexpr ::std::uintptr_t kRva_get_colorGradient = 0x215DEAA0u;
    static constexpr ::std::uintptr_t kRva_set_colorGradient = 0x215DEAC0u;
    static constexpr ::std::uintptr_t kRva_GetWidthCurveCopy = 0x215DEA70u;
    static constexpr ::std::uintptr_t kRva_SetWidthCurve = 0x215DEA90u;
    static constexpr ::std::uintptr_t kRva_GetColorGradientCopy = 0x215DEAB0u;
    static constexpr ::std::uintptr_t kRva_SetColorGradient = 0x215DEAD0u;
    static constexpr ::std::uintptr_t kRva_GetPositions = 0x215DEAE0u;
    static constexpr ::std::uintptr_t kRva_SetPositions = 0x215DEAF0u;
    static constexpr ::std::uintptr_t kRva_AddPosition = 0x215DEB00u;
    static constexpr ::std::uintptr_t kRva_AddPositions = 0x215DEB20u;
    static constexpr ::std::uintptr_t kRva_Move = 0x215DEB30u;
    static constexpr ::std::uintptr_t kRva_get_startColor_Injected = 0x215DE860u;
    static constexpr ::std::uintptr_t kRva_set_startColor_Injected = 0x215DE880u;
    static constexpr ::std::uintptr_t kRva_get_endColor_Injected = 0x215DE8D0u;
    static constexpr ::std::uintptr_t kRva_set_endColor_Injected = 0x215DE8F0u;
    static constexpr ::std::uintptr_t kRva_SetPosition_Injected = 0x215DE910u;
    static constexpr ::std::uintptr_t kRva_GetPosition_Injected = 0x215DE970u;
    static constexpr ::std::uintptr_t kRva_AddPosition_Injected = 0x215DEB10u;
    static constexpr ::std::uintptr_t kRva_Move_Injected = 0x215DEB40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrailRenderer_TypeDefinitionIndex = 4134u;
#pragma pack(push, 1)
class TrailRenderer : public ::UnityEngine::Renderer {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215DEB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRAILRENDERER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRAILRENDERER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_numPositions = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_numPositions { static constexpr ::std::uintptr_t rva = 0x215DE6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_numPositions"; using Fn = Fn_get_numPositions; };
    ::System::Int32 get_numPositions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRAILRENDERER_GET_NUMPOSITIONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRAILRENDERER_GET_NUMPOSITIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_time = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_time { static constexpr ::std::uintptr_t rva = 0x215DE700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_time"; using Fn = Fn_get_time; };
    ::System::Single get_time(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRAILRENDERER_GET_TIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRAILRENDERER_GET_TIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_time = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_time { static constexpr ::std::uintptr_t rva = 0x215DE710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_time"; using Fn = Fn_set_time; };
    ::System::Void set_time(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRAILRENDERER_SET_TIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRAILRENDERER_SET_TIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_startWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_startWidth { static constexpr ::std::uintptr_t rva = 0x215DE720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_startWidth"; using Fn = Fn_get_startWidth; };
    ::System::Single get_startWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRAILRENDERER_GET_STARTWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRAILRENDERER_GET_STARTWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_startWidth = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_startWidth { static constexpr ::std::uintptr_t rva = 0x215DE730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_startWidth"; using Fn = Fn_set_startWidth; };
    ::System::Void set_startWidth(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRAILRENDERER_SET_STARTWIDTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRAILRENDERER_SET_STARTWIDTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_endWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_endWidth { static constexpr ::std::uintptr_t rva = 0x215DE740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_endWidth"; using Fn = Fn_get_endWidth; };
    ::System::Single get_endWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRAILRENDERER_GET_ENDWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRAILRENDERER_GET_ENDWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_endWidth = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_endWidth { static constexpr ::std::uintptr_t rva = 0x215DE750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_endWidth"; using Fn = Fn_set_endWidth; };
    ::System::Void set_endWidth(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRAILRENDERER_SET_ENDWIDTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRAILRENDERER_SET_ENDWIDTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_widthMultiplier = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_widthMultiplier { static constexpr ::std::uintptr_t rva = 0x215DE760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_widthMultiplier"; using Fn = Fn_get_widthMultiplier; };
    ::System::Single get_widthMultiplier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRAILRENDERER_GET_WIDTHMULTIPLIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRAILRENDERER_GET_WIDTHMULTIPLIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_widthMultiplier = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_widthMultiplier { static constexpr ::std::uintptr_t rva = 0x215DE770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_widthMultiplier"; using Fn = Fn_set_widthMultiplier; };
    ::System::Void set_widthMultiplier(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRAILRENDERER_SET_WIDTHMULTIPLIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRAILRENDERER_SET_WIDTHMULTIPLIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_autodestruct = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_autodestruct { static constexpr ::std::uintptr_t rva = 0x215DE780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_autodestruct"; using Fn = Fn_get_autodestruct; };
    ::System::Boolean get_autodestruct(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRAILRENDERER_GET_AUTODESTRUCT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRAILRENDERER_GET_AUTODESTRUCT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_autodestruct = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_autodestruct { static constexpr ::std::uintptr_t rva = 0x215DE790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_autodestruct"; using Fn = Fn_set_autodestruct; };
    ::System::Void set_autodestruct(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRAILRENDERER_SET_AUTODESTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRAILRENDERER_SET_AUTODESTRUCT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_emitting = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_emitting { static constexpr ::std::uintptr_t rva = 0x215DE7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_emitting"; using Fn = Fn_get_emitting; };
    ::System::Boolean get_emitting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRAILRENDERER_GET_EMITTING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRAILRENDERER_GET_EMITTING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_emitting = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_emitting { static constexpr ::std::uintptr_t rva = 0x215DE7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_emitting"; using Fn = Fn_set_emitting; };
    ::System::Void set_emitting(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRAILRENDERER_SET_EMITTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRAILRENDERER_SET_EMITTING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_numCornerVertices = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_numCornerVertices { static constexpr ::std::uintptr_t rva = 0x215DE7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_numCornerVertices"; using Fn = Fn_get_numCornerVertices; };
    ::System::Int32 get_numCornerVertices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRAILRENDERER_GET_NUMCORNERVERTICES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRAILRENDERER_GET_NUMCORNERVERTICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_numCornerVertices = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_numCornerVertices { static constexpr ::std::uintptr_t rva = 0x215DE7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_numCornerVertices"; using Fn = Fn_set_numCornerVertices; };
    ::System::Void set_numCornerVertices(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRAILRENDERER_SET_NUMCORNERVERTICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRAILRENDERER_SET_NUMCORNERVERTICES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_numCapVertices = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_numCapVertices { static constexpr ::std::uintptr_t rva = 0x215DE7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_numCapVertices"; using Fn = Fn_get_numCapVertices; };
    ::System::Int32 get_numCapVertices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRAILRENDERER_GET_NUMCAPVERTICES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRAILRENDERER_GET_NUMCAPVERTICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_numCapVertices = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_numCapVertices { static constexpr ::std::uintptr_t rva = 0x215DE7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_numCapVertices"; using Fn = Fn_set_numCapVertices; };
    ::System::Void set_numCapVertices(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRAILRENDERER_SET_NUMCAPVERTICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRAILRENDERER_SET_NUMCAPVERTICES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_minVertexDistance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_minVertexDistance { static constexpr ::std::uintptr_t rva = 0x215DE800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_minVertexDistance"; using Fn = Fn_get_minVertexDistance; };
    ::System::Single get_minVertexDistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRAILRENDERER_GET_MINVERTEXDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRAILRENDERER_GET_MINVERTEXDISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_minVertexDistance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_minVertexDistance { static constexpr ::std::uintptr_t rva = 0x215DE810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_minVertexDistance"; using Fn = Fn_set_minVertexDistance; };
    ::System::Void set_minVertexDistance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRAILRENDERER_SET_MINVERTEXDISTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRAILRENDERER_SET_MINVERTEXDISTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_startColor = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_startColor { static constexpr ::std::uintptr_t rva = 0x215DE820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_startColor"; using Fn = Fn_get_startColor; };
    ::UnityEngine::Color get_startColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRAILRENDERER_GET_STARTCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRAILRENDERER_GET_STARTCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_startColor = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_startColor { static constexpr ::std::uintptr_t rva = 0x215DE870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_startColor"; using Fn = Fn_set_startColor; };
    ::System::Void set_startColor(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRAILRENDERER_SET_STARTCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRAILRENDERER_SET_STARTCOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_endColor = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_endColor { static constexpr ::std::uintptr_t rva = 0x215DE890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_endColor"; using Fn = Fn_get_endColor; };
    ::UnityEngine::Color get_endColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRAILRENDERER_GET_ENDCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRAILRENDERER_GET_ENDCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_endColor = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_endColor { static constexpr ::std::uintptr_t rva = 0x215DE8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_endColor"; using Fn = Fn_set_endColor; };
    ::System::Void set_endColor(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRAILRENDERER_SET_ENDCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRAILRENDERER_SET_ENDCOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_positionCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_positionCount { static constexpr ::std::uintptr_t rva = 0x215DE6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_positionCount"; using Fn = Fn_get_positionCount; };
    ::System::Int32 get_positionCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRAILRENDERER_GET_POSITIONCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRAILRENDERER_GET_POSITIONCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetPosition = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetPosition { static constexpr ::std::uintptr_t rva = 0x215DE900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPosition"; using Fn = Fn_SetPosition; };
    ::System::Void SetPosition(::System::Int32 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRAILRENDERER_SETPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRAILRENDERER_SETPOSITION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetPosition = ::UnityEngine::Vector3 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPosition { static constexpr ::std::uintptr_t rva = 0x215DE920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPosition"; using Fn = Fn_GetPosition; };
    ::UnityEngine::Vector3 GetPosition(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRAILRENDERER_GETPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRAILRENDERER_GETPOSITION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_shadowBias = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_shadowBias { static constexpr ::std::uintptr_t rva = 0x215DE980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_shadowBias"; using Fn = Fn_get_shadowBias; };
    ::System::Single get_shadowBias(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRAILRENDERER_GET_SHADOWBIAS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRAILRENDERER_GET_SHADOWBIAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_shadowBias = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_shadowBias { static constexpr ::std::uintptr_t rva = 0x215DE990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_shadowBias"; using Fn = Fn_set_shadowBias; };
    ::System::Void set_shadowBias(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRAILRENDERER_SET_SHADOWBIAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRAILRENDERER_SET_SHADOWBIAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_generateLightingData = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_generateLightingData { static constexpr ::std::uintptr_t rva = 0x215DE9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_generateLightingData"; using Fn = Fn_get_generateLightingData; };
    ::System::Boolean get_generateLightingData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRAILRENDERER_GET_GENERATELIGHTINGDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRAILRENDERER_GET_GENERATELIGHTINGDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_generateLightingData = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_generateLightingData { static constexpr ::std::uintptr_t rva = 0x215DE9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_generateLightingData"; using Fn = Fn_set_generateLightingData; };
    ::System::Void set_generateLightingData(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRAILRENDERER_SET_GENERATELIGHTINGDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRAILRENDERER_SET_GENERATELIGHTINGDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_textureMode = ::UnityEngine::LineTextureMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_textureMode { static constexpr ::std::uintptr_t rva = 0x215DE9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_textureMode"; using Fn = Fn_get_textureMode; };
    ::UnityEngine::LineTextureMode get_textureMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRAILRENDERER_GET_TEXTUREMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::LineTextureMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRAILRENDERER_GET_TEXTUREMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_textureMode = ::System::Void (*)(void*, ::UnityEngine::LineTextureMode, const ::MethodInfo*);
    struct Hook_set_textureMode { static constexpr ::std::uintptr_t rva = 0x215DE9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_textureMode"; using Fn = Fn_set_textureMode; };
    ::System::Void set_textureMode(::UnityEngine::LineTextureMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRAILRENDERER_SET_TEXTUREMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::LineTextureMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRAILRENDERER_SET_TEXTUREMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_alignment = ::UnityEngine::LineAlignment (*)(void*, const ::MethodInfo*);
    struct Hook_get_alignment { static constexpr ::std::uintptr_t rva = 0x215DE9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_alignment"; using Fn = Fn_get_alignment; };
    ::UnityEngine::LineAlignment get_alignment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRAILRENDERER_GET_ALIGNMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::LineAlignment (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRAILRENDERER_GET_ALIGNMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_alignment = ::System::Void (*)(void*, ::UnityEngine::LineAlignment, const ::MethodInfo*);
    struct Hook_set_alignment { static constexpr ::std::uintptr_t rva = 0x215DE9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_alignment"; using Fn = Fn_set_alignment; };
    ::System::Void set_alignment(::UnityEngine::LineAlignment a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRAILRENDERER_SET_ALIGNMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::LineAlignment, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRAILRENDERER_SET_ALIGNMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x215DEA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRAILRENDERER_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRAILRENDERER_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BakeMesh = ::System::Void (*)(void*, ::UnityEngine::Mesh*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BakeMesh { static constexpr ::std::uintptr_t rva = 0x215DEA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BakeMesh"; using Fn = Fn_BakeMesh; };
    ::System::Void BakeMesh(::UnityEngine::Mesh* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRAILRENDERER_BAKEMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRAILRENDERER_BAKEMESH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BakeMesh_2 = ::System::Void (*)(void*, ::UnityEngine::Mesh*, ::UnityEngine::Camera*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BakeMesh_2 { static constexpr ::std::uintptr_t rva = 0x215DEA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BakeMesh"; using Fn = Fn_BakeMesh_2; };
    ::System::Void BakeMesh_2(::UnityEngine::Mesh* a1, ::UnityEngine::Camera* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRAILRENDERER_BAKEMESH_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, ::UnityEngine::Camera*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRAILRENDERER_BAKEMESH_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_widthCurve = ::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*);
    struct Hook_get_widthCurve { static constexpr ::std::uintptr_t rva = 0x215DEA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_widthCurve"; using Fn = Fn_get_widthCurve; };
    ::UnityEngine::AnimationCurve* get_widthCurve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRAILRENDERER_GET_WIDTHCURVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRAILRENDERER_GET_WIDTHCURVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_widthCurve = ::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook_set_widthCurve { static constexpr ::std::uintptr_t rva = 0x215DEA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_widthCurve"; using Fn = Fn_set_widthCurve; };
    ::System::Void set_widthCurve(::UnityEngine::AnimationCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRAILRENDERER_SET_WIDTHCURVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRAILRENDERER_SET_WIDTHCURVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_colorGradient = ::UnityEngine::Gradient* (*)(void*, const ::MethodInfo*);
    struct Hook_get_colorGradient { static constexpr ::std::uintptr_t rva = 0x215DEAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_colorGradient"; using Fn = Fn_get_colorGradient; };
    ::UnityEngine::Gradient* get_colorGradient(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRAILRENDERER_GET_COLORGRADIENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Gradient* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRAILRENDERER_GET_COLORGRADIENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_colorGradient = ::System::Void (*)(void*, ::UnityEngine::Gradient*, const ::MethodInfo*);
    struct Hook_set_colorGradient { static constexpr ::std::uintptr_t rva = 0x215DEAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_colorGradient"; using Fn = Fn_set_colorGradient; };
    ::System::Void set_colorGradient(::UnityEngine::Gradient* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRAILRENDERER_SET_COLORGRADIENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Gradient*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRAILRENDERER_SET_COLORGRADIENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetWidthCurveCopy = ::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*);
    struct Hook_GetWidthCurveCopy { static constexpr ::std::uintptr_t rva = 0x215DEA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWidthCurveCopy"; using Fn = Fn_GetWidthCurveCopy; };
    ::UnityEngine::AnimationCurve* GetWidthCurveCopy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRAILRENDERER_GETWIDTHCURVECOPY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRAILRENDERER_GETWIDTHCURVECOPY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetWidthCurve = ::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook_SetWidthCurve { static constexpr ::std::uintptr_t rva = 0x215DEA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetWidthCurve"; using Fn = Fn_SetWidthCurve; };
    ::System::Void SetWidthCurve(::UnityEngine::AnimationCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRAILRENDERER_SETWIDTHCURVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRAILRENDERER_SETWIDTHCURVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetColorGradientCopy = ::UnityEngine::Gradient* (*)(void*, const ::MethodInfo*);
    struct Hook_GetColorGradientCopy { static constexpr ::std::uintptr_t rva = 0x215DEAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetColorGradientCopy"; using Fn = Fn_GetColorGradientCopy; };
    ::UnityEngine::Gradient* GetColorGradientCopy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRAILRENDERER_GETCOLORGRADIENTCOPY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Gradient* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRAILRENDERER_GETCOLORGRADIENTCOPY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetColorGradient = ::System::Void (*)(void*, ::UnityEngine::Gradient*, const ::MethodInfo*);
    struct Hook_SetColorGradient { static constexpr ::std::uintptr_t rva = 0x215DEAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetColorGradient"; using Fn = Fn_SetColorGradient; };
    ::System::Void SetColorGradient(::UnityEngine::Gradient* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRAILRENDERER_SETCOLORGRADIENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Gradient*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRAILRENDERER_SETCOLORGRADIENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPositions = ::System::Int32 (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_GetPositions { static constexpr ::std::uintptr_t rva = 0x215DEAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPositions"; using Fn = Fn_GetPositions; };
    ::System::Int32 GetPositions(::Il2CppArray<::UnityEngine::Vector3>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRAILRENDERER_GETPOSITIONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRAILRENDERER_GETPOSITIONS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPositions = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_SetPositions { static constexpr ::std::uintptr_t rva = 0x215DEAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPositions"; using Fn = Fn_SetPositions; };
    ::System::Void SetPositions(::Il2CppArray<::UnityEngine::Vector3>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRAILRENDERER_SETPOSITIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRAILRENDERER_SETPOSITIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_AddPosition { static constexpr ::std::uintptr_t rva = 0x215DEB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddPosition"; using Fn = Fn_AddPosition; };
    ::System::Void AddPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRAILRENDERER_ADDPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRAILRENDERER_ADDPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddPositions = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_AddPositions { static constexpr ::std::uintptr_t rva = 0x215DEB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddPositions"; using Fn = Fn_AddPositions; };
    ::System::Void AddPositions(::Il2CppArray<::UnityEngine::Vector3>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRAILRENDERER_ADDPOSITIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRAILRENDERER_ADDPOSITIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Move = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_Move { static constexpr ::std::uintptr_t rva = 0x215DEB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Move"; using Fn = Fn_Move; };
    ::System::Void Move(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRAILRENDERER_MOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRAILRENDERER_MOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_startColor_Injected = ::System::Void (*)(void*, ::UnityEngine::Color*, const ::MethodInfo*);
    struct Hook_get_startColor_Injected { static constexpr ::std::uintptr_t rva = 0x215DE860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_startColor_Injected"; using Fn = Fn_get_startColor_Injected; };
    ::System::Void get_startColor_Injected(::UnityEngine::Color* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRAILRENDERER_GET_STARTCOLOR_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRAILRENDERER_GET_STARTCOLOR_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_startColor_Injected = ::System::Void (*)(void*, ::UnityEngine::Color*, const ::MethodInfo*);
    struct Hook_set_startColor_Injected { static constexpr ::std::uintptr_t rva = 0x215DE880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_startColor_Injected"; using Fn = Fn_set_startColor_Injected; };
    ::System::Void set_startColor_Injected(::UnityEngine::Color* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRAILRENDERER_SET_STARTCOLOR_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRAILRENDERER_SET_STARTCOLOR_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_endColor_Injected = ::System::Void (*)(void*, ::UnityEngine::Color*, const ::MethodInfo*);
    struct Hook_get_endColor_Injected { static constexpr ::std::uintptr_t rva = 0x215DE8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_endColor_Injected"; using Fn = Fn_get_endColor_Injected; };
    ::System::Void get_endColor_Injected(::UnityEngine::Color* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRAILRENDERER_GET_ENDCOLOR_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRAILRENDERER_GET_ENDCOLOR_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_endColor_Injected = ::System::Void (*)(void*, ::UnityEngine::Color*, const ::MethodInfo*);
    struct Hook_set_endColor_Injected { static constexpr ::std::uintptr_t rva = 0x215DE8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_endColor_Injected"; using Fn = Fn_set_endColor_Injected; };
    ::System::Void set_endColor_Injected(::UnityEngine::Color* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRAILRENDERER_SET_ENDCOLOR_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRAILRENDERER_SET_ENDCOLOR_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPosition_Injected = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_SetPosition_Injected { static constexpr ::std::uintptr_t rva = 0x215DE910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPosition_Injected"; using Fn = Fn_SetPosition_Injected; };
    ::System::Void SetPosition_Injected(::System::Int32 a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRAILRENDERER_SETPOSITION_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRAILRENDERER_SETPOSITION_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetPosition_Injected = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_GetPosition_Injected { static constexpr ::std::uintptr_t rva = 0x215DE970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPosition_Injected"; using Fn = Fn_GetPosition_Injected; };
    ::System::Void GetPosition_Injected(::System::Int32 a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRAILRENDERER_GETPOSITION_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRAILRENDERER_GETPOSITION_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddPosition_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_AddPosition_Injected { static constexpr ::std::uintptr_t rva = 0x215DEB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddPosition_Injected"; using Fn = Fn_AddPosition_Injected; };
    ::System::Void AddPosition_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRAILRENDERER_ADDPOSITION_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRAILRENDERER_ADDPOSITION_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Move_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_Move_Injected { static constexpr ::std::uintptr_t rva = 0x215DEB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Move_Injected"; using Fn = Fn_Move_Injected; };
    ::System::Void Move_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRAILRENDERER_MOVE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRAILRENDERER_MOVE_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrailRenderer) == 0x18, "TrailRenderer size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
