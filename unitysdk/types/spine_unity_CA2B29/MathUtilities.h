#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define SPINE_UNITY_MATHUTILITIES_INVERSELERP_OFFSET UNITYSDK_OFFSET(0x20EB27A0)
#define SPINE_UNITY_MATHUTILITIES_INVERSELERP_OFFSET_2 UNITYSDK_OFFSET(0x20EB27B0)
#define SPINE_UNITY_MATHUTILITIES_INVERSELERP_OFFSET_3 UNITYSDK_OFFSET(0x20EB2800)
#define SPINE_UNITY_MATHUTILITIES_INVERSELERP_OFFSET_4 UNITYSDK_OFFSET(0x20EB2840)

namespace Spine::Unity {
namespace offsets {
struct MathUtilities_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47005u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_InverseLerp = 0x20EB27A0u;
    static constexpr ::std::uintptr_t kRva_InverseLerp_2 = 0x20EB27B0u;
    static constexpr ::std::uintptr_t kRva_InverseLerp_3 = 0x20EB2800u;
    static constexpr ::std::uintptr_t kRva_InverseLerp_4 = 0x20EB2840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MathUtilities_TypeDefinitionIndex = 47005u;
#pragma pack(push, 1)
class MathUtilities : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_InverseLerp = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_InverseLerp { static constexpr ::std::uintptr_t rva = 0x20EB27A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InverseLerp"; using Fn = Fn_InverseLerp; };
    static ::System::Single InverseLerp(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_MATHUTILITIES_INVERSELERP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_MATHUTILITIES_INVERSELERP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_InverseLerp_2 = ::UnityEngine::Vector2 (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_InverseLerp_2 { static constexpr ::std::uintptr_t rva = 0x20EB27B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InverseLerp"; using Fn = Fn_InverseLerp_2; };
    static ::UnityEngine::Vector2 InverseLerp_2(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Vector2 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_MATHUTILITIES_INVERSELERP_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_MATHUTILITIES_INVERSELERP_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_InverseLerp_3 = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_InverseLerp_3 { static constexpr ::std::uintptr_t rva = 0x20EB2800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InverseLerp"; using Fn = Fn_InverseLerp_3; };
    static ::UnityEngine::Vector3 InverseLerp_3(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_MATHUTILITIES_INVERSELERP_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_MATHUTILITIES_INVERSELERP_OFFSET_3);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_InverseLerp_4 = ::UnityEngine::Vector4 (*)(::UnityEngine::Vector4, ::UnityEngine::Vector4, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_InverseLerp_4 { static constexpr ::std::uintptr_t rva = 0x20EB2840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InverseLerp"; using Fn = Fn_InverseLerp_4; };
    static ::UnityEngine::Vector4 InverseLerp_4(::UnityEngine::Vector4 a1, ::UnityEngine::Vector4 a2, ::UnityEngine::Vector4 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_MATHUTILITIES_INVERSELERP_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(::UnityEngine::Vector4, ::UnityEngine::Vector4, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_MATHUTILITIES_INVERSELERP_OFFSET_4);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MathUtilities) == 0x10, "MathUtilities size mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
