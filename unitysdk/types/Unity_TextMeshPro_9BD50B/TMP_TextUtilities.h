#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/Unity_TextMeshPro_9BD50B/TMP_TextUtilities__LineSegment.h"

#define TMPRO_TMP_TEXTUTILITIES_CCTOR_OFFSET UNITYSDK_OFFSET(0x214F5250)
#define TMPRO_TMP_TEXTUTILITIES_GETCURSORINDEXFROMPOSITION_OFFSET UNITYSDK_OFFSET(0x214EE3C0)
#define TMPRO_TMP_TEXTUTILITIES_GETCURSORINDEXFROMPOSITION_OFFSET_2 UNITYSDK_OFFSET(0x214EF4D0)
#define TMPRO_TMP_TEXTUTILITIES_FINDNEARESTLINE_OFFSET UNITYSDK_OFFSET(0x214EF810)
#define TMPRO_TMP_TEXTUTILITIES_FINDNEARESTCHARACTERONLINE_OFFSET UNITYSDK_OFFSET(0x214EFAB0)
#define TMPRO_TMP_TEXTUTILITIES_ISINTERSECTINGRECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0x214F07D0)
#define TMPRO_TMP_TEXTUTILITIES_FINDINTERSECTINGCHARACTER_OFFSET UNITYSDK_OFFSET(0x214F0970)
#define TMPRO_TMP_TEXTUTILITIES_FINDNEARESTCHARACTER_OFFSET UNITYSDK_OFFSET(0x214EE650)
#define TMPRO_TMP_TEXTUTILITIES_FINDINTERSECTINGWORD_OFFSET UNITYSDK_OFFSET(0x214F0DE0)
#define TMPRO_TMP_TEXTUTILITIES_FINDNEARESTWORD_OFFSET UNITYSDK_OFFSET(0x214F1800)
#define TMPRO_TMP_TEXTUTILITIES_FINDINTERSECTINGLINE_OFFSET UNITYSDK_OFFSET(0x214F2AF0)
#define TMPRO_TMP_TEXTUTILITIES_FINDINTERSECTINGLINK_OFFSET UNITYSDK_OFFSET(0x214F2D40)
#define TMPRO_TMP_TEXTUTILITIES_FINDNEARESTLINK_OFFSET UNITYSDK_OFFSET(0x214F33F0)
#define TMPRO_TMP_TEXTUTILITIES_POINTINTERSECTRECTANGLE_OFFSET UNITYSDK_OFFSET(0x214F0540)
#define TMPRO_TMP_TEXTUTILITIES_SCREENPOINTTOWORLDPOINTINRECTANGLE_OFFSET UNITYSDK_OFFSET(0x214EF0A0)
#define TMPRO_TMP_TEXTUTILITIES_INTERSECTLINEPLANE_OFFSET UNITYSDK_OFFSET(0x214F4CB0)
#define TMPRO_TMP_TEXTUTILITIES_DISTANCETOLINE_OFFSET UNITYSDK_OFFSET(0x214F0630)
#define TMPRO_TMP_TEXTUTILITIES_TOLOWERFAST_OFFSET UNITYSDK_OFFSET(0x214F4E00)
#define TMPRO_TMP_TEXTUTILITIES_TOUPPERFAST_OFFSET UNITYSDK_OFFSET(0x214F4E60)
#define TMPRO_TMP_TEXTUTILITIES_TOUPPERASCIIFAST_OFFSET UNITYSDK_OFFSET(0x214D9F60)
#define TMPRO_TMP_TEXTUTILITIES_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x214F4E90)
#define TMPRO_TMP_TEXTUTILITIES_GETSIMPLEHASHCODE_OFFSET UNITYSDK_OFFSET(0x214F4F60)
#define TMPRO_TMP_TEXTUTILITIES_GETSIMPLEHASHCODELOWERCASE_OFFSET UNITYSDK_OFFSET(0x214F5040)
#define TMPRO_TMP_TEXTUTILITIES_HEXTOINT_OFFSET UNITYSDK_OFFSET(0x214F5140)
#define TMPRO_TMP_TEXTUTILITIES_STRINGHEXTOINT_OFFSET UNITYSDK_OFFSET(0x214F5160)

namespace TMPro {
namespace offsets {
struct TMP_TextUtilities_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46574u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_rectWorldCorners = 0x4E250u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x214F5250u;
    static constexpr ::std::uintptr_t kRva_GetCursorIndexFromPosition = 0x214EE3C0u;
    static constexpr ::std::uintptr_t kRva_GetCursorIndexFromPosition_2 = 0x214EF4D0u;
    static constexpr ::std::uintptr_t kRva_FindNearestLine = 0x214EF810u;
    static constexpr ::std::uintptr_t kRva_FindNearestCharacterOnLine = 0x214EFAB0u;
    static constexpr ::std::uintptr_t kRva_IsIntersectingRectTransform = 0x214F07D0u;
    static constexpr ::std::uintptr_t kRva_FindIntersectingCharacter = 0x214F0970u;
    static constexpr ::std::uintptr_t kRva_FindNearestCharacter = 0x214EE650u;
    static constexpr ::std::uintptr_t kRva_FindIntersectingWord = 0x214F0DE0u;
    static constexpr ::std::uintptr_t kRva_FindNearestWord = 0x214F1800u;
    static constexpr ::std::uintptr_t kRva_FindIntersectingLine = 0x214F2AF0u;
    static constexpr ::std::uintptr_t kRva_FindIntersectingLink = 0x214F2D40u;
    static constexpr ::std::uintptr_t kRva_FindNearestLink = 0x214F33F0u;
    static constexpr ::std::uintptr_t kRva_PointIntersectRectangle = 0x214F0540u;
    static constexpr ::std::uintptr_t kRva_ScreenPointToWorldPointInRectangle = 0x214EF0A0u;
    static constexpr ::std::uintptr_t kRva_IntersectLinePlane = 0x214F4CB0u;
    static constexpr ::std::uintptr_t kRva_DistanceToLine = 0x214F0630u;
    static constexpr ::std::uintptr_t kRva_ToLowerFast = 0x214F4E00u;
    static constexpr ::std::uintptr_t kRva_ToUpperFast = 0x214F4E60u;
    static constexpr ::std::uintptr_t kRva_ToUpperASCIIFast = 0x214D9F60u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x214F4E90u;
    static constexpr ::std::uintptr_t kRva_GetSimpleHashCode = 0x214F4F60u;
    static constexpr ::std::uintptr_t kRva_GetSimpleHashCodeLowercase = 0x214F5040u;
    static constexpr ::std::uintptr_t kRva_HexToInt = 0x214F5140u;
    static constexpr ::std::uintptr_t kRva_StringHexToInt = 0x214F5160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TMP_TextUtilities_TypeDefinitionIndex = 46574u;
#pragma pack(push, 1)
class TMP_TextUtilities : public ::Il2CppObject {
public:
    using LineSegment = ::TMPro::TMP_TextUtilities__LineSegment;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Vector3>** StaticGet_m_rectWorldCorners() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>**>(::Il2CppClass::GetStaticFieldFromIndex(TMP_TextUtilities_TypeDefinitionIndex, 0x4E250u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x214F5250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXTUTILITIES_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXTUTILITIES_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetCursorIndexFromPosition = ::System::Int32 (*)(::TMPro::TMP_Text*, ::UnityEngine::Vector3, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_GetCursorIndexFromPosition { static constexpr ::std::uintptr_t rva = 0x214EE3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCursorIndexFromPosition"; using Fn = Fn_GetCursorIndexFromPosition; };
    static ::System::Int32 GetCursorIndexFromPosition(::TMPro::TMP_Text* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Camera* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXTUTILITIES_GETCURSORINDEXFROMPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::TMPro::TMP_Text*, ::UnityEngine::Vector3, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXTUTILITIES_GETCURSORINDEXFROMPOSITION_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetCursorIndexFromPosition_2 = ::System::Int32 (*)(::TMPro::TMP_Text*, ::UnityEngine::Vector3, ::UnityEngine::Camera*, ::TMPro::CaretPosition*, const ::MethodInfo*);
    struct Hook_GetCursorIndexFromPosition_2 { static constexpr ::std::uintptr_t rva = 0x214EF4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCursorIndexFromPosition"; using Fn = Fn_GetCursorIndexFromPosition_2; };
    static ::System::Int32 GetCursorIndexFromPosition_2(::TMPro::TMP_Text* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Camera* a3, ::TMPro::CaretPosition* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXTUTILITIES_GETCURSORINDEXFROMPOSITION_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::TMPro::TMP_Text*, ::UnityEngine::Vector3, ::UnityEngine::Camera*, ::TMPro::CaretPosition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXTUTILITIES_GETCURSORINDEXFROMPOSITION_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FindNearestLine = ::System::Int32 (*)(::TMPro::TMP_Text*, ::UnityEngine::Vector3, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_FindNearestLine { static constexpr ::std::uintptr_t rva = 0x214EF810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindNearestLine"; using Fn = Fn_FindNearestLine; };
    static ::System::Int32 FindNearestLine(::TMPro::TMP_Text* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Camera* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXTUTILITIES_FINDNEARESTLINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::TMPro::TMP_Text*, ::UnityEngine::Vector3, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXTUTILITIES_FINDNEARESTLINE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FindNearestCharacterOnLine = ::System::Int32 (*)(::TMPro::TMP_Text*, ::UnityEngine::Vector3, ::System::Int32, ::UnityEngine::Camera*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FindNearestCharacterOnLine { static constexpr ::std::uintptr_t rva = 0x214EFAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindNearestCharacterOnLine"; using Fn = Fn_FindNearestCharacterOnLine; };
    static ::System::Int32 FindNearestCharacterOnLine(::TMPro::TMP_Text* a1, ::UnityEngine::Vector3 a2, ::System::Int32 a3, ::UnityEngine::Camera* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXTUTILITIES_FINDNEARESTCHARACTERONLINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::TMPro::TMP_Text*, ::UnityEngine::Vector3, ::System::Int32, ::UnityEngine::Camera*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXTUTILITIES_FINDNEARESTCHARACTERONLINE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_IsIntersectingRectTransform = ::System::Boolean (*)(::UnityEngine::RectTransform*, ::UnityEngine::Vector3, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_IsIntersectingRectTransform { static constexpr ::std::uintptr_t rva = 0x214F07D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsIntersectingRectTransform"; using Fn = Fn_IsIntersectingRectTransform; };
    static ::System::Boolean IsIntersectingRectTransform(::UnityEngine::RectTransform* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Camera* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXTUTILITIES_ISINTERSECTINGRECTTRANSFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::RectTransform*, ::UnityEngine::Vector3, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXTUTILITIES_ISINTERSECTINGRECTTRANSFORM_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FindIntersectingCharacter = ::System::Int32 (*)(::TMPro::TMP_Text*, ::UnityEngine::Vector3, ::UnityEngine::Camera*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FindIntersectingCharacter { static constexpr ::std::uintptr_t rva = 0x214F0970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindIntersectingCharacter"; using Fn = Fn_FindIntersectingCharacter; };
    static ::System::Int32 FindIntersectingCharacter(::TMPro::TMP_Text* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Camera* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXTUTILITIES_FINDINTERSECTINGCHARACTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::TMPro::TMP_Text*, ::UnityEngine::Vector3, ::UnityEngine::Camera*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXTUTILITIES_FINDINTERSECTINGCHARACTER_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FindNearestCharacter = ::System::Int32 (*)(::TMPro::TMP_Text*, ::UnityEngine::Vector3, ::UnityEngine::Camera*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FindNearestCharacter { static constexpr ::std::uintptr_t rva = 0x214EE650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindNearestCharacter"; using Fn = Fn_FindNearestCharacter; };
    static ::System::Int32 FindNearestCharacter(::TMPro::TMP_Text* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Camera* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXTUTILITIES_FINDNEARESTCHARACTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::TMPro::TMP_Text*, ::UnityEngine::Vector3, ::UnityEngine::Camera*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXTUTILITIES_FINDNEARESTCHARACTER_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FindIntersectingWord = ::System::Int32 (*)(::TMPro::TMP_Text*, ::UnityEngine::Vector3, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_FindIntersectingWord { static constexpr ::std::uintptr_t rva = 0x214F0DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindIntersectingWord"; using Fn = Fn_FindIntersectingWord; };
    static ::System::Int32 FindIntersectingWord(::TMPro::TMP_Text* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Camera* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXTUTILITIES_FINDINTERSECTINGWORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::TMPro::TMP_Text*, ::UnityEngine::Vector3, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXTUTILITIES_FINDINTERSECTINGWORD_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FindNearestWord = ::System::Int32 (*)(::TMPro::TMP_Text*, ::UnityEngine::Vector3, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_FindNearestWord { static constexpr ::std::uintptr_t rva = 0x214F1800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindNearestWord"; using Fn = Fn_FindNearestWord; };
    static ::System::Int32 FindNearestWord(::TMPro::TMP_Text* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Camera* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXTUTILITIES_FINDNEARESTWORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::TMPro::TMP_Text*, ::UnityEngine::Vector3, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXTUTILITIES_FINDNEARESTWORD_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FindIntersectingLine = ::System::Int32 (*)(::TMPro::TMP_Text*, ::UnityEngine::Vector3, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_FindIntersectingLine { static constexpr ::std::uintptr_t rva = 0x214F2AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindIntersectingLine"; using Fn = Fn_FindIntersectingLine; };
    static ::System::Int32 FindIntersectingLine(::TMPro::TMP_Text* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Camera* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXTUTILITIES_FINDINTERSECTINGLINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::TMPro::TMP_Text*, ::UnityEngine::Vector3, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXTUTILITIES_FINDINTERSECTINGLINE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FindIntersectingLink = ::System::Int32 (*)(::TMPro::TMP_Text*, ::UnityEngine::Vector3, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_FindIntersectingLink { static constexpr ::std::uintptr_t rva = 0x214F2D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindIntersectingLink"; using Fn = Fn_FindIntersectingLink; };
    static ::System::Int32 FindIntersectingLink(::TMPro::TMP_Text* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Camera* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXTUTILITIES_FINDINTERSECTINGLINK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::TMPro::TMP_Text*, ::UnityEngine::Vector3, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXTUTILITIES_FINDINTERSECTINGLINK_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FindNearestLink = ::System::Int32 (*)(::TMPro::TMP_Text*, ::UnityEngine::Vector3, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_FindNearestLink { static constexpr ::std::uintptr_t rva = 0x214F33F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindNearestLink"; using Fn = Fn_FindNearestLink; };
    static ::System::Int32 FindNearestLink(::TMPro::TMP_Text* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Camera* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXTUTILITIES_FINDNEARESTLINK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::TMPro::TMP_Text*, ::UnityEngine::Vector3, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXTUTILITIES_FINDNEARESTLINK_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PointIntersectRectangle = ::System::Boolean (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_PointIntersectRectangle { static constexpr ::std::uintptr_t rva = 0x214F0540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PointIntersectRectangle"; using Fn = Fn_PointIntersectRectangle; };
    static ::System::Boolean PointIntersectRectangle(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, ::UnityEngine::Vector3 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXTUTILITIES_POINTINTERSECTRECTANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXTUTILITIES_POINTINTERSECTRECTANGLE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ScreenPointToWorldPointInRectangle = ::System::Boolean (*)(::UnityEngine::Transform*, ::UnityEngine::Vector2, ::UnityEngine::Camera*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_ScreenPointToWorldPointInRectangle { static constexpr ::std::uintptr_t rva = 0x214EF0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScreenPointToWorldPointInRectangle"; using Fn = Fn_ScreenPointToWorldPointInRectangle; };
    static ::System::Boolean ScreenPointToWorldPointInRectangle(::UnityEngine::Transform* a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Camera* a3, ::UnityEngine::Vector3* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXTUTILITIES_SCREENPOINTTOWORLDPOINTINRECTANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Transform*, ::UnityEngine::Vector2, ::UnityEngine::Camera*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXTUTILITIES_SCREENPOINTTOWORLDPOINTINRECTANGLE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IntersectLinePlane = ::System::Boolean (*)(::TMPro::TMP_TextUtilities__LineSegment, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_IntersectLinePlane { static constexpr ::std::uintptr_t rva = 0x214F4CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IntersectLinePlane"; using Fn = Fn_IntersectLinePlane; };
    static ::System::Boolean IntersectLinePlane(::TMPro::TMP_TextUtilities__LineSegment a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXTUTILITIES_INTERSECTLINEPLANE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::TMPro::TMP_TextUtilities__LineSegment, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXTUTILITIES_INTERSECTLINEPLANE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DistanceToLine = ::System::Single (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_DistanceToLine { static constexpr ::std::uintptr_t rva = 0x214F0630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DistanceToLine"; using Fn = Fn_DistanceToLine; };
    static ::System::Single DistanceToLine(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXTUTILITIES_DISTANCETOLINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXTUTILITIES_DISTANCETOLINE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ToLowerFast = ::System::Char (*)(::System::Char, const ::MethodInfo*);
    struct Hook_ToLowerFast { static constexpr ::std::uintptr_t rva = 0x214F4E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToLowerFast"; using Fn = Fn_ToLowerFast; };
    static ::System::Char ToLowerFast(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXTUTILITIES_TOLOWERFAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXTUTILITIES_TOLOWERFAST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToUpperFast = ::System::Char (*)(::System::Char, const ::MethodInfo*);
    struct Hook_ToUpperFast { static constexpr ::std::uintptr_t rva = 0x214F4E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUpperFast"; using Fn = Fn_ToUpperFast; };
    static ::System::Char ToUpperFast(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXTUTILITIES_TOUPPERFAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXTUTILITIES_TOUPPERFAST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToUpperASCIIFast = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_ToUpperASCIIFast { static constexpr ::std::uintptr_t rva = 0x214D9F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUpperASCIIFast"; using Fn = Fn_ToUpperASCIIFast; };
    static ::System::UInt32 ToUpperASCIIFast(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXTUTILITIES_TOUPPERASCIIFAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXTUTILITIES_TOUPPERASCIIFAST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x214F4E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    static ::System::Int32 GetHashCode(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXTUTILITIES_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXTUTILITIES_GETHASHCODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetSimpleHashCode = ::System::Int32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetSimpleHashCode { static constexpr ::std::uintptr_t rva = 0x214F4F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSimpleHashCode"; using Fn = Fn_GetSimpleHashCode; };
    static ::System::Int32 GetSimpleHashCode(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXTUTILITIES_GETSIMPLEHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXTUTILITIES_GETSIMPLEHASHCODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetSimpleHashCodeLowercase = ::System::UInt32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetSimpleHashCodeLowercase { static constexpr ::std::uintptr_t rva = 0x214F5040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSimpleHashCodeLowercase"; using Fn = Fn_GetSimpleHashCodeLowercase; };
    static ::System::UInt32 GetSimpleHashCodeLowercase(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXTUTILITIES_GETSIMPLEHASHCODELOWERCASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXTUTILITIES_GETSIMPLEHASHCODELOWERCASE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HexToInt = ::System::Int32 (*)(::System::Char, const ::MethodInfo*);
    struct Hook_HexToInt { static constexpr ::std::uintptr_t rva = 0x214F5140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HexToInt"; using Fn = Fn_HexToInt; };
    static ::System::Int32 HexToInt(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXTUTILITIES_HEXTOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXTUTILITIES_HEXTOINT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_StringHexToInt = ::System::Int32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_StringHexToInt { static constexpr ::std::uintptr_t rva = 0x214F5160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StringHexToInt"; using Fn = Fn_StringHexToInt; };
    static ::System::Int32 StringHexToInt(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXTUTILITIES_STRINGHEXTOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXTUTILITIES_STRINGHEXTOINT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TMP_TextUtilities) == 0x10, "TMP_TextUtilities size mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
