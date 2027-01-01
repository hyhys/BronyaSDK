#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define ROOTMOTION_V3TOOLS_LERP_OFFSET UNITYSDK_OFFSET(0xBA67D00)
#define ROOTMOTION_V3TOOLS_SLERP_OFFSET UNITYSDK_OFFSET(0xBA67D80)
#define ROOTMOTION_V3TOOLS_EXTRACTVERTICAL_OFFSET UNITYSDK_OFFSET(0xBA67E20)
#define ROOTMOTION_V3TOOLS_EXTRACTHORIZONTAL_OFFSET UNITYSDK_OFFSET(0xBA67F00)
#define ROOTMOTION_V3TOOLS_CLAMPDIRECTION_OFFSET UNITYSDK_OFFSET(0xBA68020)
#define ROOTMOTION_V3TOOLS_CLAMPDIRECTION_OFFSET_2 UNITYSDK_OFFSET(0xBA68390)
#define ROOTMOTION_V3TOOLS_LINETOPLANE_OFFSET UNITYSDK_OFFSET(0xBA54360)
#define ROOTMOTION_V3TOOLS_ISNEARLY_OFFSET UNITYSDK_OFFSET(0xBA4FEB0)

namespace RootMotion {
namespace offsets {
struct V3Tools_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47838u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Lerp = 0xBA67D00u;
    static constexpr ::std::uintptr_t kRva_Slerp = 0xBA67D80u;
    static constexpr ::std::uintptr_t kRva_ExtractVertical = 0xBA67E20u;
    static constexpr ::std::uintptr_t kRva_ExtractHorizontal = 0xBA67F00u;
    static constexpr ::std::uintptr_t kRva_ClampDirection = 0xBA68020u;
    static constexpr ::std::uintptr_t kRva_ClampDirection_2 = 0xBA68390u;
    static constexpr ::std::uintptr_t kRva_LineToPlane = 0xBA54360u;
    static constexpr ::std::uintptr_t kRva_IsNearly = 0xBA4FEB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t V3Tools_TypeDefinitionIndex = 47838u;
#pragma pack(push, 1)
class V3Tools : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Lerp = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_Lerp { static constexpr ::std::uintptr_t rva = 0xBA67D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Lerp"; using Fn = Fn_Lerp; };
    static ::UnityEngine::Vector3 Lerp(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_V3TOOLS_LERP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_V3TOOLS_LERP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Slerp = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_Slerp { static constexpr ::std::uintptr_t rva = 0xBA67D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Slerp"; using Fn = Fn_Slerp; };
    static ::UnityEngine::Vector3 Slerp(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_V3TOOLS_SLERP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_V3TOOLS_SLERP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ExtractVertical = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_ExtractVertical { static constexpr ::std::uintptr_t rva = 0xBA67E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExtractVertical"; using Fn = Fn_ExtractVertical; };
    static ::UnityEngine::Vector3 ExtractVertical(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_V3TOOLS_EXTRACTVERTICAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_V3TOOLS_EXTRACTVERTICAL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ExtractHorizontal = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_ExtractHorizontal { static constexpr ::std::uintptr_t rva = 0xBA67F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExtractHorizontal"; using Fn = Fn_ExtractHorizontal; };
    static ::UnityEngine::Vector3 ExtractHorizontal(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_V3TOOLS_EXTRACTHORIZONTAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_V3TOOLS_EXTRACTHORIZONTAL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ClampDirection = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Int32, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_ClampDirection { static constexpr ::std::uintptr_t rva = 0xBA68020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClampDirection"; using Fn = Fn_ClampDirection; };
    static ::UnityEngine::Vector3 ClampDirection(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::System::Int32 a4, ::System::Boolean* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_V3TOOLS_CLAMPDIRECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Int32, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_V3TOOLS_CLAMPDIRECTION_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ClampDirection_2 = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Int32, ::System::Single*, const ::MethodInfo*);
    struct Hook_ClampDirection_2 { static constexpr ::std::uintptr_t rva = 0xBA68390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClampDirection"; using Fn = Fn_ClampDirection_2; };
    static ::UnityEngine::Vector3 ClampDirection_2(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::System::Int32 a4, ::System::Single* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_V3TOOLS_CLAMPDIRECTION_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Int32, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_V3TOOLS_CLAMPDIRECTION_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_LineToPlane = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_LineToPlane { static constexpr ::std::uintptr_t rva = 0xBA54360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LineToPlane"; using Fn = Fn_LineToPlane; };
    static ::UnityEngine::Vector3 LineToPlane(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_V3TOOLS_LINETOPLANE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_V3TOOLS_LINETOPLANE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IsNearly = ::System::Boolean (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_IsNearly { static constexpr ::std::uintptr_t rva = 0xBA4FEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNearly"; using Fn = Fn_IsNearly; };
    static ::System::Boolean IsNearly(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_V3TOOLS_ISNEARLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_V3TOOLS_ISNEARLY_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(V3Tools) == 0x10, "V3Tools size mismatch");
UNITYSDK_DIAG_POP
} // namespace RootMotion
