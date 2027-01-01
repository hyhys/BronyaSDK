#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SPINE_UNITY_ISPINECOMPONENTEXTENSIONS_ISNULLORDESTROYED_OFFSET UNITYSDK_OFFSET(0x20EB22E0)

namespace Spine::Unity {
namespace offsets {
struct ISpineComponentExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46974u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IsNullOrDestroyed = 0x20EB22E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ISpineComponentExtensions_TypeDefinitionIndex = 46974u;
#pragma pack(push, 1)
class ISpineComponentExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsNullOrDestroyed = ::System::Boolean (*)(::Spine::Unity::ISpineComponent*, const ::MethodInfo*);
    struct Hook_IsNullOrDestroyed { static constexpr ::std::uintptr_t rva = 0x20EB22E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNullOrDestroyed"; using Fn = Fn_IsNullOrDestroyed; };
    static ::System::Boolean IsNullOrDestroyed(::Spine::Unity::ISpineComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ISPINECOMPONENTEXTENSIONS_ISNULLORDESTROYED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Spine::Unity::ISpineComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ISPINECOMPONENTEXTENSIONS_ISNULLORDESTROYED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ISpineComponentExtensions) == 0x10, "ISpineComponentExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
