#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RENDERING_HALTONSEQUENCE_GET_OFFSET UNITYSDK_OFFSET(0x2146C630)

namespace UnityEngine::Rendering {
namespace offsets {
struct HaltonSequence_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37290u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Get = 0x2146C630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HaltonSequence_TypeDefinitionIndex = 37290u;
#pragma pack(push, 1)
class HaltonSequence : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Get = ::System::Single (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0x2146C630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    static ::System::Single Get(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_HALTONSEQUENCE_GET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_HALTONSEQUENCE_GET_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HaltonSequence) == 0x10, "HaltonSequence size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
