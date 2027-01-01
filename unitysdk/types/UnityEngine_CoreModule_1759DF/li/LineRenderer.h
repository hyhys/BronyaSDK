#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Renderer.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYENGINE_LINERENDERER_SET_STARTWIDTH_OFFSET UNITYSDK_OFFSET(0x2159DB00)
#define UNITYENGINE_LINERENDERER_SET_ENDWIDTH_OFFSET UNITYSDK_OFFSET(0x2159DB10)
#define UNITYENGINE_LINERENDERER_GET_WIDTHMULTIPLIER_OFFSET UNITYSDK_OFFSET(0x2159DB20)
#define UNITYENGINE_LINERENDERER_SET_WIDTHMULTIPLIER_OFFSET UNITYSDK_OFFSET(0x2159DB30)
#define UNITYENGINE_LINERENDERER_SET_NUMCAPVERTICES_OFFSET UNITYSDK_OFFSET(0x2159DB40)
#define UNITYENGINE_LINERENDERER_GET_USEWORLDSPACE_OFFSET UNITYSDK_OFFSET(0x2159DB50)
#define UNITYENGINE_LINERENDERER_SET_USEWORLDSPACE_OFFSET UNITYSDK_OFFSET(0x2159DB60)
#define UNITYENGINE_LINERENDERER_SET_LOOP_OFFSET UNITYSDK_OFFSET(0x2159DB70)
#define UNITYENGINE_LINERENDERER_SET_STARTCOLOR_OFFSET UNITYSDK_OFFSET(0x2159DB80)
#define UNITYENGINE_LINERENDERER_SET_ENDCOLOR_OFFSET UNITYSDK_OFFSET(0x2159DBA0)
#define UNITYENGINE_LINERENDERER_GET_POSITIONCOUNT_OFFSET UNITYSDK_OFFSET(0x2159DBC0)
#define UNITYENGINE_LINERENDERER_SET_POSITIONCOUNT_OFFSET UNITYSDK_OFFSET(0x2159DBD0)
#define UNITYENGINE_LINERENDERER_SETPOSITION_OFFSET UNITYSDK_OFFSET(0x2159DBE0)
#define UNITYENGINE_LINERENDERER_SET_WIDTHCURVE_OFFSET UNITYSDK_OFFSET(0x2159DC00)
#define UNITYENGINE_LINERENDERER_SET_COLORGRADIENT_OFFSET UNITYSDK_OFFSET(0x2159DC20)
#define UNITYENGINE_LINERENDERER_SETWIDTHCURVE_OFFSET UNITYSDK_OFFSET(0x2159DC10)
#define UNITYENGINE_LINERENDERER_SETCOLORGRADIENT_OFFSET UNITYSDK_OFFSET(0x2159DC30)
#define UNITYENGINE_LINERENDERER_SETPOSITIONS_OFFSET UNITYSDK_OFFSET(0x2159DC40)
#define UNITYENGINE_LINERENDERER_SET_STARTCOLOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x2159DB90)
#define UNITYENGINE_LINERENDERER_SET_ENDCOLOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x2159DBB0)
#define UNITYENGINE_LINERENDERER_SETPOSITION_INJECTED_OFFSET UNITYSDK_OFFSET(0x2159DBF0)

namespace UnityEngine {
namespace offsets {
struct LineRenderer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4135u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_set_startWidth = 0x2159DB00u;
    static constexpr ::std::uintptr_t kRva_set_endWidth = 0x2159DB10u;
    static constexpr ::std::uintptr_t kRva_get_widthMultiplier = 0x2159DB20u;
    static constexpr ::std::uintptr_t kRva_set_widthMultiplier = 0x2159DB30u;
    static constexpr ::std::uintptr_t kRva_set_numCapVertices = 0x2159DB40u;
    static constexpr ::std::uintptr_t kRva_get_useWorldSpace = 0x2159DB50u;
    static constexpr ::std::uintptr_t kRva_set_useWorldSpace = 0x2159DB60u;
    static constexpr ::std::uintptr_t kRva_set_loop = 0x2159DB70u;
    static constexpr ::std::uintptr_t kRva_set_startColor = 0x2159DB80u;
    static constexpr ::std::uintptr_t kRva_set_endColor = 0x2159DBA0u;
    static constexpr ::std::uintptr_t kRva_get_positionCount = 0x2159DBC0u;
    static constexpr ::std::uintptr_t kRva_set_positionCount = 0x2159DBD0u;
    static constexpr ::std::uintptr_t kRva_SetPosition = 0x2159DBE0u;
    static constexpr ::std::uintptr_t kRva_set_widthCurve = 0x2159DC00u;
    static constexpr ::std::uintptr_t kRva_set_colorGradient = 0x2159DC20u;
    static constexpr ::std::uintptr_t kRva_SetWidthCurve = 0x2159DC10u;
    static constexpr ::std::uintptr_t kRva_SetColorGradient = 0x2159DC30u;
    static constexpr ::std::uintptr_t kRva_SetPositions = 0x2159DC40u;
    static constexpr ::std::uintptr_t kRva_set_startColor_Injected = 0x2159DB90u;
    static constexpr ::std::uintptr_t kRva_set_endColor_Injected = 0x2159DBB0u;
    static constexpr ::std::uintptr_t kRva_SetPosition_Injected = 0x2159DBF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LineRenderer_TypeDefinitionIndex = 4135u;
#pragma pack(push, 1)
class LineRenderer : public ::UnityEngine::Renderer {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_set_startWidth = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_startWidth { static constexpr ::std::uintptr_t rva = 0x2159DB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_startWidth"; using Fn = Fn_set_startWidth; };
    ::System::Void set_startWidth(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LINERENDERER_SET_STARTWIDTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LINERENDERER_SET_STARTWIDTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_endWidth = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_endWidth { static constexpr ::std::uintptr_t rva = 0x2159DB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_endWidth"; using Fn = Fn_set_endWidth; };
    ::System::Void set_endWidth(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LINERENDERER_SET_ENDWIDTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LINERENDERER_SET_ENDWIDTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_widthMultiplier = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_widthMultiplier { static constexpr ::std::uintptr_t rva = 0x2159DB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_widthMultiplier"; using Fn = Fn_get_widthMultiplier; };
    ::System::Single get_widthMultiplier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LINERENDERER_GET_WIDTHMULTIPLIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LINERENDERER_GET_WIDTHMULTIPLIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_widthMultiplier = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_widthMultiplier { static constexpr ::std::uintptr_t rva = 0x2159DB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_widthMultiplier"; using Fn = Fn_set_widthMultiplier; };
    ::System::Void set_widthMultiplier(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LINERENDERER_SET_WIDTHMULTIPLIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LINERENDERER_SET_WIDTHMULTIPLIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_numCapVertices = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_numCapVertices { static constexpr ::std::uintptr_t rva = 0x2159DB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_numCapVertices"; using Fn = Fn_set_numCapVertices; };
    ::System::Void set_numCapVertices(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LINERENDERER_SET_NUMCAPVERTICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LINERENDERER_SET_NUMCAPVERTICES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_useWorldSpace = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_useWorldSpace { static constexpr ::std::uintptr_t rva = 0x2159DB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_useWorldSpace"; using Fn = Fn_get_useWorldSpace; };
    ::System::Boolean get_useWorldSpace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LINERENDERER_GET_USEWORLDSPACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LINERENDERER_GET_USEWORLDSPACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_useWorldSpace = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_useWorldSpace { static constexpr ::std::uintptr_t rva = 0x2159DB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_useWorldSpace"; using Fn = Fn_set_useWorldSpace; };
    ::System::Void set_useWorldSpace(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LINERENDERER_SET_USEWORLDSPACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LINERENDERER_SET_USEWORLDSPACE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_loop = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_loop { static constexpr ::std::uintptr_t rva = 0x2159DB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_loop"; using Fn = Fn_set_loop; };
    ::System::Void set_loop(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LINERENDERER_SET_LOOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LINERENDERER_SET_LOOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_startColor = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_startColor { static constexpr ::std::uintptr_t rva = 0x2159DB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_startColor"; using Fn = Fn_set_startColor; };
    ::System::Void set_startColor(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LINERENDERER_SET_STARTCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LINERENDERER_SET_STARTCOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_endColor = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_endColor { static constexpr ::std::uintptr_t rva = 0x2159DBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_endColor"; using Fn = Fn_set_endColor; };
    ::System::Void set_endColor(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LINERENDERER_SET_ENDCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LINERENDERER_SET_ENDCOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_positionCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_positionCount { static constexpr ::std::uintptr_t rva = 0x2159DBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_positionCount"; using Fn = Fn_get_positionCount; };
    ::System::Int32 get_positionCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LINERENDERER_GET_POSITIONCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LINERENDERER_GET_POSITIONCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_positionCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_positionCount { static constexpr ::std::uintptr_t rva = 0x2159DBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_positionCount"; using Fn = Fn_set_positionCount; };
    ::System::Void set_positionCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LINERENDERER_SET_POSITIONCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LINERENDERER_SET_POSITIONCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPosition = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetPosition { static constexpr ::std::uintptr_t rva = 0x2159DBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPosition"; using Fn = Fn_SetPosition; };
    ::System::Void SetPosition(::System::Int32 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LINERENDERER_SETPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LINERENDERER_SETPOSITION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_set_widthCurve = ::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook_set_widthCurve { static constexpr ::std::uintptr_t rva = 0x2159DC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_widthCurve"; using Fn = Fn_set_widthCurve; };
    ::System::Void set_widthCurve(::UnityEngine::AnimationCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LINERENDERER_SET_WIDTHCURVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LINERENDERER_SET_WIDTHCURVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_colorGradient = ::System::Void (*)(void*, ::UnityEngine::Gradient*, const ::MethodInfo*);
    struct Hook_set_colorGradient { static constexpr ::std::uintptr_t rva = 0x2159DC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_colorGradient"; using Fn = Fn_set_colorGradient; };
    ::System::Void set_colorGradient(::UnityEngine::Gradient* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LINERENDERER_SET_COLORGRADIENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Gradient*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LINERENDERER_SET_COLORGRADIENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetWidthCurve = ::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook_SetWidthCurve { static constexpr ::std::uintptr_t rva = 0x2159DC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetWidthCurve"; using Fn = Fn_SetWidthCurve; };
    ::System::Void SetWidthCurve(::UnityEngine::AnimationCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LINERENDERER_SETWIDTHCURVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LINERENDERER_SETWIDTHCURVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetColorGradient = ::System::Void (*)(void*, ::UnityEngine::Gradient*, const ::MethodInfo*);
    struct Hook_SetColorGradient { static constexpr ::std::uintptr_t rva = 0x2159DC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetColorGradient"; using Fn = Fn_SetColorGradient; };
    ::System::Void SetColorGradient(::UnityEngine::Gradient* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LINERENDERER_SETCOLORGRADIENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Gradient*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LINERENDERER_SETCOLORGRADIENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPositions = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_SetPositions { static constexpr ::std::uintptr_t rva = 0x2159DC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPositions"; using Fn = Fn_SetPositions; };
    ::System::Void SetPositions(::Il2CppArray<::UnityEngine::Vector3>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LINERENDERER_SETPOSITIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LINERENDERER_SETPOSITIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_startColor_Injected = ::System::Void (*)(void*, ::UnityEngine::Color*, const ::MethodInfo*);
    struct Hook_set_startColor_Injected { static constexpr ::std::uintptr_t rva = 0x2159DB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_startColor_Injected"; using Fn = Fn_set_startColor_Injected; };
    ::System::Void set_startColor_Injected(::UnityEngine::Color* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LINERENDERER_SET_STARTCOLOR_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LINERENDERER_SET_STARTCOLOR_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_endColor_Injected = ::System::Void (*)(void*, ::UnityEngine::Color*, const ::MethodInfo*);
    struct Hook_set_endColor_Injected { static constexpr ::std::uintptr_t rva = 0x2159DBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_endColor_Injected"; using Fn = Fn_set_endColor_Injected; };
    ::System::Void set_endColor_Injected(::UnityEngine::Color* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LINERENDERER_SET_ENDCOLOR_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LINERENDERER_SET_ENDCOLOR_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPosition_Injected = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_SetPosition_Injected { static constexpr ::std::uintptr_t rva = 0x2159DBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPosition_Injected"; using Fn = Fn_SetPosition_Injected; };
    ::System::Void SetPosition_Injected(::System::Int32 a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LINERENDERER_SETPOSITION_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LINERENDERER_SETPOSITION_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LineRenderer) == 0x18, "LineRenderer size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
