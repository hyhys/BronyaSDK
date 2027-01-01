#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_TEXTCORE_FACEINFO_SET_FAMILYNAME_OFFSET UNITYSDK_OFFSET(0x9AC0)
#define UNITYENGINE_TEXTCORE_FACEINFO_SET_STYLENAME_OFFSET UNITYSDK_OFFSET(0x9AE0)
#define UNITYENGINE_TEXTCORE_FACEINFO_GET_POINTSIZE_OFFSET UNITYSDK_OFFSET(0x15E30)
#define UNITYENGINE_TEXTCORE_FACEINFO_SET_POINTSIZE_OFFSET UNITYSDK_OFFSET(0x2470710)
#define UNITYENGINE_TEXTCORE_FACEINFO_GET_SCALE_OFFSET UNITYSDK_OFFSET(0x3ECE410)
#define UNITYENGINE_TEXTCORE_FACEINFO_SET_SCALE_OFFSET UNITYSDK_OFFSET(0x3EFDF30)
#define UNITYENGINE_TEXTCORE_FACEINFO_GET_LINEHEIGHT_OFFSET UNITYSDK_OFFSET(0x3ECE420)
#define UNITYENGINE_TEXTCORE_FACEINFO_SET_LINEHEIGHT_OFFSET UNITYSDK_OFFSET(0x3F070C0)
#define UNITYENGINE_TEXTCORE_FACEINFO_GET_ASCENTLINE_OFFSET UNITYSDK_OFFSET(0x1B890)
#define UNITYENGINE_TEXTCORE_FACEINFO_SET_ASCENTLINE_OFFSET UNITYSDK_OFFSET(0x2B420)
#define UNITYENGINE_TEXTCORE_FACEINFO_GET_CAPLINE_OFFSET UNITYSDK_OFFSET(0x2B430)
#define UNITYENGINE_TEXTCORE_FACEINFO_SET_CAPLINE_OFFSET UNITYSDK_OFFSET(0x2B440)
#define UNITYENGINE_TEXTCORE_FACEINFO_GET_MEANLINE_OFFSET UNITYSDK_OFFSET(0x2B450)
#define UNITYENGINE_TEXTCORE_FACEINFO_SET_MEANLINE_OFFSET UNITYSDK_OFFSET(0x2B460)
#define UNITYENGINE_TEXTCORE_FACEINFO_GET_BASELINE_OFFSET UNITYSDK_OFFSET(0x2E251E0)
#define UNITYENGINE_TEXTCORE_FACEINFO_SET_BASELINE_OFFSET UNITYSDK_OFFSET(0x3F24280)
#define UNITYENGINE_TEXTCORE_FACEINFO_GET_DESCENTLINE_OFFSET UNITYSDK_OFFSET(0x2E251F0)
#define UNITYENGINE_TEXTCORE_FACEINFO_SET_DESCENTLINE_OFFSET UNITYSDK_OFFSET(0x3F24290)
#define UNITYENGINE_TEXTCORE_FACEINFO_GET_SUPERSCRIPTOFFSET_OFFSET UNITYSDK_OFFSET(0x2E25200)
#define UNITYENGINE_TEXTCORE_FACEINFO_SET_SUPERSCRIPTOFFSET_OFFSET UNITYSDK_OFFSET(0x3F242A0)
#define UNITYENGINE_TEXTCORE_FACEINFO_GET_SUPERSCRIPTSIZE_OFFSET UNITYSDK_OFFSET(0x2E25210)
#define UNITYENGINE_TEXTCORE_FACEINFO_SET_SUPERSCRIPTSIZE_OFFSET UNITYSDK_OFFSET(0x3F242B0)
#define UNITYENGINE_TEXTCORE_FACEINFO_GET_SUBSCRIPTOFFSET_OFFSET UNITYSDK_OFFSET(0x2E25220)
#define UNITYENGINE_TEXTCORE_FACEINFO_SET_SUBSCRIPTOFFSET_OFFSET UNITYSDK_OFFSET(0x3F242C0)
#define UNITYENGINE_TEXTCORE_FACEINFO_GET_SUBSCRIPTSIZE_OFFSET UNITYSDK_OFFSET(0x3F242D0)
#define UNITYENGINE_TEXTCORE_FACEINFO_SET_SUBSCRIPTSIZE_OFFSET UNITYSDK_OFFSET(0x3F242E0)
#define UNITYENGINE_TEXTCORE_FACEINFO_GET_UNDERLINEOFFSET_OFFSET UNITYSDK_OFFSET(0x30AD210)
#define UNITYENGINE_TEXTCORE_FACEINFO_SET_UNDERLINEOFFSET_OFFSET UNITYSDK_OFFSET(0x3F242F0)
#define UNITYENGINE_TEXTCORE_FACEINFO_GET_UNDERLINETHICKNESS_OFFSET UNITYSDK_OFFSET(0x3F24300)
#define UNITYENGINE_TEXTCORE_FACEINFO_SET_UNDERLINETHICKNESS_OFFSET UNITYSDK_OFFSET(0x3F24310)
#define UNITYENGINE_TEXTCORE_FACEINFO_GET_STRIKETHROUGHOFFSET_OFFSET UNITYSDK_OFFSET(0x3080880)
#define UNITYENGINE_TEXTCORE_FACEINFO_SET_STRIKETHROUGHOFFSET_OFFSET UNITYSDK_OFFSET(0x3F24320)
#define UNITYENGINE_TEXTCORE_FACEINFO_SET_STRIKETHROUGHTHICKNESS_OFFSET UNITYSDK_OFFSET(0x3F24330)
#define UNITYENGINE_TEXTCORE_FACEINFO_GET_TABWIDTH_OFFSET UNITYSDK_OFFSET(0x3F24340)
#define UNITYENGINE_TEXTCORE_FACEINFO_SET_TABWIDTH_OFFSET UNITYSDK_OFFSET(0x3F24350)

namespace UnityEngine::TextCore {
namespace offsets {
struct FaceInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5859u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FaceIndex = 0x0u;
    static constexpr ::std::size_t kField_m_FamilyName = 0x8u;
    static constexpr ::std::size_t kField_m_StyleName = 0x10u;
    static constexpr ::std::size_t kField_m_PointSize = 0x18u;
    static constexpr ::std::size_t kField_m_Scale = 0x1Cu;
    static constexpr ::std::size_t kField_m_LineHeight = 0x20u;
    static constexpr ::std::size_t kField_m_AscentLine = 0x24u;
    static constexpr ::std::size_t kField_m_CapLine = 0x28u;
    static constexpr ::std::size_t kField_m_MeanLine = 0x2Cu;
    static constexpr ::std::size_t kField_m_Baseline = 0x30u;
    static constexpr ::std::size_t kField_m_DescentLine = 0x34u;
    static constexpr ::std::size_t kField_m_SuperscriptOffset = 0x38u;
    static constexpr ::std::size_t kField_m_SuperscriptSize = 0x3Cu;
    static constexpr ::std::size_t kField_m_SubscriptOffset = 0x40u;
    static constexpr ::std::size_t kField_m_SubscriptSize = 0x44u;
    static constexpr ::std::size_t kField_m_UnderlineOffset = 0x48u;
    static constexpr ::std::size_t kField_m_UnderlineThickness = 0x4Cu;
    static constexpr ::std::size_t kField_m_StrikethroughOffset = 0x50u;
    static constexpr ::std::size_t kField_m_StrikethroughThickness = 0x54u;
    static constexpr ::std::size_t kField_m_TabWidth = 0x58u;
    static constexpr ::std::uintptr_t kRva_set_familyName = 0x9AC0u;
    static constexpr ::std::uintptr_t kRva_set_styleName = 0x9AE0u;
    static constexpr ::std::uintptr_t kRva_get_pointSize = 0x15E30u;
    static constexpr ::std::uintptr_t kRva_set_pointSize = 0x2470710u;
    static constexpr ::std::uintptr_t kRva_get_scale = 0x3ECE410u;
    static constexpr ::std::uintptr_t kRva_set_scale = 0x3EFDF30u;
    static constexpr ::std::uintptr_t kRva_get_lineHeight = 0x3ECE420u;
    static constexpr ::std::uintptr_t kRva_set_lineHeight = 0x3F070C0u;
    static constexpr ::std::uintptr_t kRva_get_ascentLine = 0x1B890u;
    static constexpr ::std::uintptr_t kRva_set_ascentLine = 0x2B420u;
    static constexpr ::std::uintptr_t kRva_get_capLine = 0x2B430u;
    static constexpr ::std::uintptr_t kRva_set_capLine = 0x2B440u;
    static constexpr ::std::uintptr_t kRva_get_meanLine = 0x2B450u;
    static constexpr ::std::uintptr_t kRva_set_meanLine = 0x2B460u;
    static constexpr ::std::uintptr_t kRva_get_baseline = 0x2E251E0u;
    static constexpr ::std::uintptr_t kRva_set_baseline = 0x3F24280u;
    static constexpr ::std::uintptr_t kRva_get_descentLine = 0x2E251F0u;
    static constexpr ::std::uintptr_t kRva_set_descentLine = 0x3F24290u;
    static constexpr ::std::uintptr_t kRva_get_superscriptOffset = 0x2E25200u;
    static constexpr ::std::uintptr_t kRva_set_superscriptOffset = 0x3F242A0u;
    static constexpr ::std::uintptr_t kRva_get_superscriptSize = 0x2E25210u;
    static constexpr ::std::uintptr_t kRva_set_superscriptSize = 0x3F242B0u;
    static constexpr ::std::uintptr_t kRva_get_subscriptOffset = 0x2E25220u;
    static constexpr ::std::uintptr_t kRva_set_subscriptOffset = 0x3F242C0u;
    static constexpr ::std::uintptr_t kRva_get_subscriptSize = 0x3F242D0u;
    static constexpr ::std::uintptr_t kRva_set_subscriptSize = 0x3F242E0u;
    static constexpr ::std::uintptr_t kRva_get_underlineOffset = 0x30AD210u;
    static constexpr ::std::uintptr_t kRva_set_underlineOffset = 0x3F242F0u;
    static constexpr ::std::uintptr_t kRva_get_underlineThickness = 0x3F24300u;
    static constexpr ::std::uintptr_t kRva_set_underlineThickness = 0x3F24310u;
    static constexpr ::std::uintptr_t kRva_get_strikethroughOffset = 0x3080880u;
    static constexpr ::std::uintptr_t kRva_set_strikethroughOffset = 0x3F24320u;
    static constexpr ::std::uintptr_t kRva_set_strikethroughThickness = 0x3F24330u;
    static constexpr ::std::uintptr_t kRva_get_tabWidth = 0x3F24340u;
    static constexpr ::std::uintptr_t kRva_set_tabWidth = 0x3F24350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FaceInfo_TypeDefinitionIndex = 5859u;
#pragma pack(push, 1)
struct FaceInfo {
    ::System::Int32 m_FaceIndex; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::String* m_FamilyName; // 0x8
    ::System::String* m_StyleName; // 0x10
    ::System::Int32 m_PointSize; // 0x18
    ::System::Single m_Scale; // 0x1C
    ::System::Single m_LineHeight; // 0x20
    ::System::Single m_AscentLine; // 0x24
    ::System::Single m_CapLine; // 0x28
    ::System::Single m_MeanLine; // 0x2C
    ::System::Single m_Baseline; // 0x30
    ::System::Single m_DescentLine; // 0x34
    ::System::Single m_SuperscriptOffset; // 0x38
    ::System::Single m_SuperscriptSize; // 0x3C
    ::System::Single m_SubscriptOffset; // 0x40
    ::System::Single m_SubscriptSize; // 0x44
    ::System::Single m_UnderlineOffset; // 0x48
    ::System::Single m_UnderlineThickness; // 0x4C
    ::System::Single m_StrikethroughOffset; // 0x50
    ::System::Single m_StrikethroughThickness; // 0x54
    ::System::Single m_TabWidth; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_set_familyName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_familyName { static constexpr ::std::uintptr_t rva = 0x9AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_familyName"; using Fn = Fn_set_familyName; };
    ::System::Void set_familyName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_FACEINFO_SET_FAMILYNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_FACEINFO_SET_FAMILYNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_styleName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_styleName { static constexpr ::std::uintptr_t rva = 0x9AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_styleName"; using Fn = Fn_set_styleName; };
    ::System::Void set_styleName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_FACEINFO_SET_STYLENAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_FACEINFO_SET_STYLENAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_pointSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_pointSize { static constexpr ::std::uintptr_t rva = 0x15E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pointSize"; using Fn = Fn_get_pointSize; };
    ::System::Int32 get_pointSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_FACEINFO_GET_POINTSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_FACEINFO_GET_POINTSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_pointSize = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_pointSize { static constexpr ::std::uintptr_t rva = 0x2470710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_pointSize"; using Fn = Fn_set_pointSize; };
    ::System::Void set_pointSize(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_FACEINFO_SET_POINTSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_FACEINFO_SET_POINTSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_scale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_scale { static constexpr ::std::uintptr_t rva = 0x3ECE410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_scale"; using Fn = Fn_get_scale; };
    ::System::Single get_scale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_FACEINFO_GET_SCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_FACEINFO_GET_SCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_scale = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_scale { static constexpr ::std::uintptr_t rva = 0x3EFDF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_scale"; using Fn = Fn_set_scale; };
    ::System::Void set_scale(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_FACEINFO_SET_SCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_FACEINFO_SET_SCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_lineHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_lineHeight { static constexpr ::std::uintptr_t rva = 0x3ECE420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_lineHeight"; using Fn = Fn_get_lineHeight; };
    ::System::Single get_lineHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_FACEINFO_GET_LINEHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_FACEINFO_GET_LINEHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_lineHeight = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_lineHeight { static constexpr ::std::uintptr_t rva = 0x3F070C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_lineHeight"; using Fn = Fn_set_lineHeight; };
    ::System::Void set_lineHeight(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_FACEINFO_SET_LINEHEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_FACEINFO_SET_LINEHEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ascentLine = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ascentLine { static constexpr ::std::uintptr_t rva = 0x1B890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ascentLine"; using Fn = Fn_get_ascentLine; };
    ::System::Single get_ascentLine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_FACEINFO_GET_ASCENTLINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_FACEINFO_GET_ASCENTLINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ascentLine = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_ascentLine { static constexpr ::std::uintptr_t rva = 0x2B420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ascentLine"; using Fn = Fn_set_ascentLine; };
    ::System::Void set_ascentLine(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_FACEINFO_SET_ASCENTLINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_FACEINFO_SET_ASCENTLINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_capLine = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_capLine { static constexpr ::std::uintptr_t rva = 0x2B430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_capLine"; using Fn = Fn_get_capLine; };
    ::System::Single get_capLine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_FACEINFO_GET_CAPLINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_FACEINFO_GET_CAPLINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_capLine = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_capLine { static constexpr ::std::uintptr_t rva = 0x2B440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_capLine"; using Fn = Fn_set_capLine; };
    ::System::Void set_capLine(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_FACEINFO_SET_CAPLINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_FACEINFO_SET_CAPLINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_meanLine = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_meanLine { static constexpr ::std::uintptr_t rva = 0x2B450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_meanLine"; using Fn = Fn_get_meanLine; };
    ::System::Single get_meanLine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_FACEINFO_GET_MEANLINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_FACEINFO_GET_MEANLINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_meanLine = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_meanLine { static constexpr ::std::uintptr_t rva = 0x2B460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_meanLine"; using Fn = Fn_set_meanLine; };
    ::System::Void set_meanLine(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_FACEINFO_SET_MEANLINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_FACEINFO_SET_MEANLINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_baseline = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_baseline { static constexpr ::std::uintptr_t rva = 0x2E251E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_baseline"; using Fn = Fn_get_baseline; };
    ::System::Single get_baseline(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_FACEINFO_GET_BASELINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_FACEINFO_GET_BASELINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_baseline = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_baseline { static constexpr ::std::uintptr_t rva = 0x3F24280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_baseline"; using Fn = Fn_set_baseline; };
    ::System::Void set_baseline(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_FACEINFO_SET_BASELINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_FACEINFO_SET_BASELINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_descentLine = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_descentLine { static constexpr ::std::uintptr_t rva = 0x2E251F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_descentLine"; using Fn = Fn_get_descentLine; };
    ::System::Single get_descentLine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_FACEINFO_GET_DESCENTLINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_FACEINFO_GET_DESCENTLINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_descentLine = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_descentLine { static constexpr ::std::uintptr_t rva = 0x3F24290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_descentLine"; using Fn = Fn_set_descentLine; };
    ::System::Void set_descentLine(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_FACEINFO_SET_DESCENTLINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_FACEINFO_SET_DESCENTLINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_superscriptOffset = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_superscriptOffset { static constexpr ::std::uintptr_t rva = 0x2E25200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_superscriptOffset"; using Fn = Fn_get_superscriptOffset; };
    ::System::Single get_superscriptOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_FACEINFO_GET_SUPERSCRIPTOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_FACEINFO_GET_SUPERSCRIPTOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_superscriptOffset = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_superscriptOffset { static constexpr ::std::uintptr_t rva = 0x3F242A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_superscriptOffset"; using Fn = Fn_set_superscriptOffset; };
    ::System::Void set_superscriptOffset(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_FACEINFO_SET_SUPERSCRIPTOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_FACEINFO_SET_SUPERSCRIPTOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_superscriptSize = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_superscriptSize { static constexpr ::std::uintptr_t rva = 0x2E25210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_superscriptSize"; using Fn = Fn_get_superscriptSize; };
    ::System::Single get_superscriptSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_FACEINFO_GET_SUPERSCRIPTSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_FACEINFO_GET_SUPERSCRIPTSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_superscriptSize = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_superscriptSize { static constexpr ::std::uintptr_t rva = 0x3F242B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_superscriptSize"; using Fn = Fn_set_superscriptSize; };
    ::System::Void set_superscriptSize(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_FACEINFO_SET_SUPERSCRIPTSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_FACEINFO_SET_SUPERSCRIPTSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_subscriptOffset = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_subscriptOffset { static constexpr ::std::uintptr_t rva = 0x2E25220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_subscriptOffset"; using Fn = Fn_get_subscriptOffset; };
    ::System::Single get_subscriptOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_FACEINFO_GET_SUBSCRIPTOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_FACEINFO_GET_SUBSCRIPTOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_subscriptOffset = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_subscriptOffset { static constexpr ::std::uintptr_t rva = 0x3F242C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_subscriptOffset"; using Fn = Fn_set_subscriptOffset; };
    ::System::Void set_subscriptOffset(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_FACEINFO_SET_SUBSCRIPTOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_FACEINFO_SET_SUBSCRIPTOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_subscriptSize = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_subscriptSize { static constexpr ::std::uintptr_t rva = 0x3F242D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_subscriptSize"; using Fn = Fn_get_subscriptSize; };
    ::System::Single get_subscriptSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_FACEINFO_GET_SUBSCRIPTSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_FACEINFO_GET_SUBSCRIPTSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_subscriptSize = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_subscriptSize { static constexpr ::std::uintptr_t rva = 0x3F242E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_subscriptSize"; using Fn = Fn_set_subscriptSize; };
    ::System::Void set_subscriptSize(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_FACEINFO_SET_SUBSCRIPTSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_FACEINFO_SET_SUBSCRIPTSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_underlineOffset = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_underlineOffset { static constexpr ::std::uintptr_t rva = 0x30AD210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_underlineOffset"; using Fn = Fn_get_underlineOffset; };
    ::System::Single get_underlineOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_FACEINFO_GET_UNDERLINEOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_FACEINFO_GET_UNDERLINEOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_underlineOffset = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_underlineOffset { static constexpr ::std::uintptr_t rva = 0x3F242F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_underlineOffset"; using Fn = Fn_set_underlineOffset; };
    ::System::Void set_underlineOffset(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_FACEINFO_SET_UNDERLINEOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_FACEINFO_SET_UNDERLINEOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_underlineThickness = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_underlineThickness { static constexpr ::std::uintptr_t rva = 0x3F24300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_underlineThickness"; using Fn = Fn_get_underlineThickness; };
    ::System::Single get_underlineThickness(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_FACEINFO_GET_UNDERLINETHICKNESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_FACEINFO_GET_UNDERLINETHICKNESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_underlineThickness = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_underlineThickness { static constexpr ::std::uintptr_t rva = 0x3F24310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_underlineThickness"; using Fn = Fn_set_underlineThickness; };
    ::System::Void set_underlineThickness(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_FACEINFO_SET_UNDERLINETHICKNESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_FACEINFO_SET_UNDERLINETHICKNESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_strikethroughOffset = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_strikethroughOffset { static constexpr ::std::uintptr_t rva = 0x3080880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_strikethroughOffset"; using Fn = Fn_get_strikethroughOffset; };
    ::System::Single get_strikethroughOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_FACEINFO_GET_STRIKETHROUGHOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_FACEINFO_GET_STRIKETHROUGHOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_strikethroughOffset = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_strikethroughOffset { static constexpr ::std::uintptr_t rva = 0x3F24320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_strikethroughOffset"; using Fn = Fn_set_strikethroughOffset; };
    ::System::Void set_strikethroughOffset(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_FACEINFO_SET_STRIKETHROUGHOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_FACEINFO_SET_STRIKETHROUGHOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_strikethroughThickness = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_strikethroughThickness { static constexpr ::std::uintptr_t rva = 0x3F24330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_strikethroughThickness"; using Fn = Fn_set_strikethroughThickness; };
    ::System::Void set_strikethroughThickness(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_FACEINFO_SET_STRIKETHROUGHTHICKNESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_FACEINFO_SET_STRIKETHROUGHTHICKNESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_tabWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_tabWidth { static constexpr ::std::uintptr_t rva = 0x3F24340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_tabWidth"; using Fn = Fn_get_tabWidth; };
    ::System::Single get_tabWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_FACEINFO_GET_TABWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_FACEINFO_GET_TABWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_tabWidth = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_tabWidth { static constexpr ::std::uintptr_t rva = 0x3F24350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_tabWidth"; using Fn = Fn_set_tabWidth; };
    ::System::Void set_tabWidth(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_FACEINFO_SET_TABWIDTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_FACEINFO_SET_TABWIDTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FaceInfo) == 0x60, "FaceInfo size mismatch");
static_assert(offsetof(FaceInfo, m_FaceIndex) == 0x0, "FaceInfo.m_FaceIndex offset mismatch");
static_assert(offsetof(FaceInfo, m_FamilyName) == 0x8, "FaceInfo.m_FamilyName offset mismatch");
static_assert(offsetof(FaceInfo, m_StyleName) == 0x10, "FaceInfo.m_StyleName offset mismatch");
static_assert(offsetof(FaceInfo, m_PointSize) == 0x18, "FaceInfo.m_PointSize offset mismatch");
static_assert(offsetof(FaceInfo, m_Scale) == 0x1C, "FaceInfo.m_Scale offset mismatch");
static_assert(offsetof(FaceInfo, m_LineHeight) == 0x20, "FaceInfo.m_LineHeight offset mismatch");
static_assert(offsetof(FaceInfo, m_AscentLine) == 0x24, "FaceInfo.m_AscentLine offset mismatch");
static_assert(offsetof(FaceInfo, m_CapLine) == 0x28, "FaceInfo.m_CapLine offset mismatch");
static_assert(offsetof(FaceInfo, m_MeanLine) == 0x2C, "FaceInfo.m_MeanLine offset mismatch");
static_assert(offsetof(FaceInfo, m_Baseline) == 0x30, "FaceInfo.m_Baseline offset mismatch");
static_assert(offsetof(FaceInfo, m_DescentLine) == 0x34, "FaceInfo.m_DescentLine offset mismatch");
static_assert(offsetof(FaceInfo, m_SuperscriptOffset) == 0x38, "FaceInfo.m_SuperscriptOffset offset mismatch");
static_assert(offsetof(FaceInfo, m_SuperscriptSize) == 0x3C, "FaceInfo.m_SuperscriptSize offset mismatch");
static_assert(offsetof(FaceInfo, m_SubscriptOffset) == 0x40, "FaceInfo.m_SubscriptOffset offset mismatch");
static_assert(offsetof(FaceInfo, m_SubscriptSize) == 0x44, "FaceInfo.m_SubscriptSize offset mismatch");
static_assert(offsetof(FaceInfo, m_UnderlineOffset) == 0x48, "FaceInfo.m_UnderlineOffset offset mismatch");
static_assert(offsetof(FaceInfo, m_UnderlineThickness) == 0x4C, "FaceInfo.m_UnderlineThickness offset mismatch");
static_assert(offsetof(FaceInfo, m_StrikethroughOffset) == 0x50, "FaceInfo.m_StrikethroughOffset offset mismatch");
static_assert(offsetof(FaceInfo, m_StrikethroughThickness) == 0x54, "FaceInfo.m_StrikethroughThickness offset mismatch");
static_assert(offsetof(FaceInfo, m_TabWidth) == 0x58, "FaceInfo.m_TabWidth offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::TextCore
