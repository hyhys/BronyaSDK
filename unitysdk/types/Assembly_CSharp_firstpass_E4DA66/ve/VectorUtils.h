#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RVO_VECTORUTILS_TOUNITY_OFFSET UNITYSDK_OFFSET(0xBA42180)
#define RVO_VECTORUTILS_TOUNITYX0Z_OFFSET UNITYSDK_OFFSET(0xBA42190)
#define RVO_VECTORUTILS_TORVO_OFFSET UNITYSDK_OFFSET(0xBA421B0)
#define RVO_VECTORUTILS_TORVO_OFFSET_2 UNITYSDK_OFFSET(0xBA421C0)

namespace RVO {
namespace offsets {
struct VectorUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47901u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ToUnity = 0xBA42180u;
    static constexpr ::std::uintptr_t kRva_ToUnityX0Z = 0xBA42190u;
    static constexpr ::std::uintptr_t kRva_ToRVO = 0xBA421B0u;
    static constexpr ::std::uintptr_t kRva_ToRVO_2 = 0xBA421C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VectorUtils_TypeDefinitionIndex = 47901u;
#pragma pack(push, 1)
class VectorUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ToUnity = ::UnityEngine::Vector2 (*)(::RVO::Vector2, const ::MethodInfo*);
    struct Hook_ToUnity { static constexpr ::std::uintptr_t rva = 0xBA42180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUnity"; using Fn = Fn_ToUnity; };
    static ::UnityEngine::Vector2 ToUnity(::RVO::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_VECTORUTILS_TOUNITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::RVO::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_VECTORUTILS_TOUNITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToUnityX0Z = ::UnityEngine::Vector3 (*)(::RVO::Vector2, const ::MethodInfo*);
    struct Hook_ToUnityX0Z { static constexpr ::std::uintptr_t rva = 0xBA42190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUnityX0Z"; using Fn = Fn_ToUnityX0Z; };
    static ::UnityEngine::Vector3 ToUnityX0Z(::RVO::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_VECTORUTILS_TOUNITYX0Z_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::RVO::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_VECTORUTILS_TOUNITYX0Z_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToRVO = ::RVO::Vector2 (*)(::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_ToRVO { static constexpr ::std::uintptr_t rva = 0xBA421B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToRVO"; using Fn = Fn_ToRVO; };
    static ::RVO::Vector2 ToRVO(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_VECTORUTILS_TORVO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RVO::Vector2 (*)(::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_VECTORUTILS_TORVO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToRVO_2 = ::RVO::Vector2 (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ToRVO_2 { static constexpr ::std::uintptr_t rva = 0xBA421C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToRVO"; using Fn = Fn_ToRVO_2; };
    static ::RVO::Vector2 ToRVO_2(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_VECTORUTILS_TORVO_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RVO::Vector2 (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_VECTORUTILS_TORVO_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VectorUtils) == 0x10, "VectorUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RVO
