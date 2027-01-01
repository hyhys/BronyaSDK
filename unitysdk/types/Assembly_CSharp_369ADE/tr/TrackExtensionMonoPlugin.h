#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TrackExtensionMonoPlugin__GDDBFGDLILA.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_TRACKEXTENSIONMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xF719790)
#define RPG_CLIENT_TRACKEXTENSIONMONOPLUGIN_GET_CURVE_OFFSET UNITYSDK_OFFSET(0xF7175F0)
#define RPG_CLIENT_TRACKEXTENSIONMONOPLUGIN_GET_CURVEMATH_OFFSET UNITYSDK_OFFSET(0xF7176A0)
#define RPG_CLIENT_TRACKEXTENSIONMONOPLUGIN_GETANCHOR_OFFSET UNITYSDK_OFFSET(0xF717940)
#define RPG_CLIENT_TRACKEXTENSIONMONOPLUGIN_GETPOSITION_OFFSET UNITYSDK_OFFSET(0xF7191F0)
#define RPG_CLIENT_TRACKEXTENSIONMONOPLUGIN_LKEMAPHCJCD_OFFSET UNITYSDK_OFFSET(0xF719310)
#define RPG_CLIENT_TRACKEXTENSIONMONOPLUGIN_EHKIOIJPAAD_OFFSET UNITYSDK_OFFSET(0xF718C10)

namespace RPG::Client {
namespace offsets {
struct TrackExtensionMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74219u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IfUseRotation = 0x30u;
    static constexpr ::std::size_t kField_IfUseAuxiliaryNormal = 0x31u;
    static constexpr ::std::size_t kField_IfPreviewPosition = 0x32u;
    static constexpr ::std::size_t kField_PreviewDistance = 0x34u;
    static constexpr ::std::size_t kField_PreviewSideOffset = 0x38u;
    static constexpr ::std::size_t kField_PreviewNormOffset = 0x3Cu;
    static constexpr ::std::size_t kField_PreviewSize = 0x40u;
    static constexpr ::std::size_t kField_PNOHBBMHGLB = 0x48u;
    static constexpr ::std::size_t kField_JPEGGCCPIEG = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF719790u;
    static constexpr ::std::uintptr_t kRva_get_Curve = 0xF7175F0u;
    static constexpr ::std::uintptr_t kRva_get_CurveMath = 0xF7176A0u;
    static constexpr ::std::uintptr_t kRva_GetAnchor = 0xF717940u;
    static constexpr ::std::uintptr_t kRva_GetPosition = 0xF7191F0u;
    static constexpr ::std::uintptr_t kRva_LKEMAPHCJCD = 0xF719310u;
    static constexpr ::std::uintptr_t kRva_EHKIOIJPAAD = 0xF718C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrackExtensionMonoPlugin_TypeDefinitionIndex = 74219u;
#pragma pack(push, 1)
class TrackExtensionMonoPlugin : public ::Il2CppObject {
public:
    using GDDBFGDLILA = ::RPG::Client::TrackExtensionMonoPlugin__GDDBFGDLILA;
    ::std::uint8_t _pad_0x10[0x20];
    ::System::Boolean IfUseRotation; // 0x30
    ::System::Boolean IfUseAuxiliaryNormal; // 0x31
    ::System::Boolean IfPreviewPosition; // 0x32
    ::std::uint8_t _pad_0x33[0x1];
    ::System::Single PreviewDistance; // 0x34
    ::System::Single PreviewSideOffset; // 0x38
    ::System::Single PreviewNormOffset; // 0x3C
    ::System::Single PreviewSize; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::BansheeGz::BGSpline::Curve::BGCurve* PNOHBBMHGLB; // 0x48
    ::BansheeGz::BGSpline::Components::BGCcMath* JPEGGCCPIEG; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF719790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRACKEXTENSIONMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRACKEXTENSIONMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Curve = ::BansheeGz::BGSpline::Curve::BGCurve* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Curve { static constexpr ::std::uintptr_t rva = 0xF7175F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Curve"; using Fn = Fn_get_Curve; };
    ::BansheeGz::BGSpline::Curve::BGCurve* get_Curve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRACKEXTENSIONMONOPLUGIN_GET_CURVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Curve::BGCurve* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRACKEXTENSIONMONOPLUGIN_GET_CURVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurveMath = ::BansheeGz::BGSpline::Components::BGCcMath* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurveMath { static constexpr ::std::uintptr_t rva = 0xF7176A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurveMath"; using Fn = Fn_get_CurveMath; };
    ::BansheeGz::BGSpline::Components::BGCcMath* get_CurveMath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRACKEXTENSIONMONOPLUGIN_GET_CURVEMATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Components::BGCcMath* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRACKEXTENSIONMONOPLUGIN_GET_CURVEMATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAnchor = ::RPG::Client::TrackExtensionMonoPlugin__GDDBFGDLILA (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GetAnchor { static constexpr ::std::uintptr_t rva = 0xF717940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAnchor"; using Fn = Fn_GetAnchor; };
    ::RPG::Client::TrackExtensionMonoPlugin__GDDBFGDLILA GetAnchor(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRACKEXTENSIONMONOPLUGIN_GETANCHOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrackExtensionMonoPlugin__GDDBFGDLILA (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRACKEXTENSIONMONOPLUGIN_GETANCHOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPosition = ::UnityEngine::Vector3 (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_GetPosition { static constexpr ::std::uintptr_t rva = 0xF7191F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPosition"; using Fn = Fn_GetPosition; };
    ::UnityEngine::Vector3 GetPosition(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRACKEXTENSIONMONOPLUGIN_GETPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRACKEXTENSIONMONOPLUGIN_GETPOSITION_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LKEMAPHCJCD = ::RPG::Client::TrackExtensionMonoPlugin__GDDBFGDLILA (*)(void*, ::BansheeGz::BGSpline::Components::BGCcMath*, ::System::Single, const ::MethodInfo*);
    struct Hook_LKEMAPHCJCD { static constexpr ::std::uintptr_t rva = 0xF719310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKEMAPHCJCD"; using Fn = Fn_LKEMAPHCJCD; };
    ::RPG::Client::TrackExtensionMonoPlugin__GDDBFGDLILA LKEMAPHCJCD(::BansheeGz::BGSpline::Components::BGCcMath* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRACKEXTENSIONMONOPLUGIN_LKEMAPHCJCD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrackExtensionMonoPlugin__GDDBFGDLILA (*)(void*, ::BansheeGz::BGSpline::Components::BGCcMath*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRACKEXTENSIONMONOPLUGIN_LKEMAPHCJCD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EHKIOIJPAAD = ::RPG::Client::TrackExtensionMonoPlugin__GDDBFGDLILA (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_EHKIOIJPAAD { static constexpr ::std::uintptr_t rva = 0xF718C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHKIOIJPAAD"; using Fn = Fn_EHKIOIJPAAD; };
    ::RPG::Client::TrackExtensionMonoPlugin__GDDBFGDLILA EHKIOIJPAAD(::System::Single a1, ::System::Single a2, ::System::Single a3, ::UnityEngine::Vector3 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRACKEXTENSIONMONOPLUGIN_EHKIOIJPAAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrackExtensionMonoPlugin__GDDBFGDLILA (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRACKEXTENSIONMONOPLUGIN_EHKIOIJPAAD_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrackExtensionMonoPlugin) == 0x58, "TrackExtensionMonoPlugin size mismatch");
static_assert(offsetof(TrackExtensionMonoPlugin, IfUseRotation) == 0x30, "TrackExtensionMonoPlugin.IfUseRotation offset mismatch");
static_assert(offsetof(TrackExtensionMonoPlugin, IfUseAuxiliaryNormal) == 0x31, "TrackExtensionMonoPlugin.IfUseAuxiliaryNormal offset mismatch");
static_assert(offsetof(TrackExtensionMonoPlugin, IfPreviewPosition) == 0x32, "TrackExtensionMonoPlugin.IfPreviewPosition offset mismatch");
static_assert(offsetof(TrackExtensionMonoPlugin, PreviewDistance) == 0x34, "TrackExtensionMonoPlugin.PreviewDistance offset mismatch");
static_assert(offsetof(TrackExtensionMonoPlugin, PreviewSideOffset) == 0x38, "TrackExtensionMonoPlugin.PreviewSideOffset offset mismatch");
static_assert(offsetof(TrackExtensionMonoPlugin, PreviewNormOffset) == 0x3C, "TrackExtensionMonoPlugin.PreviewNormOffset offset mismatch");
static_assert(offsetof(TrackExtensionMonoPlugin, PreviewSize) == 0x40, "TrackExtensionMonoPlugin.PreviewSize offset mismatch");
static_assert(offsetof(TrackExtensionMonoPlugin, PNOHBBMHGLB) == 0x48, "TrackExtensionMonoPlugin.PNOHBBMHGLB offset mismatch");
static_assert(offsetof(TrackExtensionMonoPlugin, JPEGGCCPIEG) == 0x50, "TrackExtensionMonoPlugin.JPEGGCCPIEG offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
