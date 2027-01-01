#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define UNITYENGINE_PROBUILDER_VECTORHASH_HASHFLOAT_OFFSET UNITYSDK_OFFSET(0x2143AF20)
#define UNITYENGINE_PROBUILDER_VECTORHASH_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2143AF60)
#define UNITYENGINE_PROBUILDER_VECTORHASH_GETHASHCODE_OFFSET_2 UNITYSDK_OFFSET(0x21410AE0)
#define UNITYENGINE_PROBUILDER_VECTORHASH_GETHASHCODE_OFFSET_3 UNITYSDK_OFFSET(0x2143AFF0)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct VectorHash_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46352u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_HashFloat = 0x2143AF20u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2143AF60u;
    static constexpr ::std::uintptr_t kRva_GetHashCode_2 = 0x21410AE0u;
    static constexpr ::std::uintptr_t kRva_GetHashCode_3 = 0x2143AFF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VectorHash_TypeDefinitionIndex = 46352u;
#pragma pack(push, 1)
class VectorHash : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_HashFloat = ::System::Int32 (*)(::System::Single, const ::MethodInfo*);
    struct Hook_HashFloat { static constexpr ::std::uintptr_t rva = 0x2143AF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HashFloat"; using Fn = Fn_HashFloat; };
    static ::System::Int32 HashFloat(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VECTORHASH_HASHFLOAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VECTORHASH_HASHFLOAT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2143AF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    static ::System::Int32 GetHashCode(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VECTORHASH_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VECTORHASH_GETHASHCODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetHashCode_2 = ::System::Int32 (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetHashCode_2 { static constexpr ::std::uintptr_t rva = 0x21410AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode_2; };
    static ::System::Int32 GetHashCode_2(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VECTORHASH_GETHASHCODE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VECTORHASH_GETHASHCODE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetHashCode_3 = ::System::Int32 (*)(::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_GetHashCode_3 { static constexpr ::std::uintptr_t rva = 0x2143AFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode_3; };
    static ::System::Int32 GetHashCode_3(::UnityEngine::Vector4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VECTORHASH_GETHASHCODE_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VECTORHASH_GETHASHCODE_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VectorHash) == 0x10, "VectorHash size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
