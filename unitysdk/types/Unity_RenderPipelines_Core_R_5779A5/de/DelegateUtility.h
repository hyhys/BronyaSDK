#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RENDERING_DELEGATEUTILITY_CAST_OFFSET UNITYSDK_OFFSET(0x214693C0)

namespace UnityEngine::Rendering {
namespace offsets {
struct DelegateUtility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37285u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Cast = 0x214693C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DelegateUtility_TypeDefinitionIndex = 37285u;
#pragma pack(push, 1)
class DelegateUtility : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Cast = ::System::Delegate* (*)(::System::Delegate*, ::System::Type*, const ::MethodInfo*);
    struct Hook_Cast { static constexpr ::std::uintptr_t rva = 0x214693C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Cast"; using Fn = Fn_Cast; };
    static ::System::Delegate* Cast(::System::Delegate* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DELEGATEUTILITY_CAST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Delegate* (*)(::System::Delegate*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DELEGATEUTILITY_CAST_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DelegateUtility) == 0x10, "DelegateUtility size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
