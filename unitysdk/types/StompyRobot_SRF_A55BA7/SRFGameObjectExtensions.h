#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SRF_SRFGAMEOBJECTEXTENSIONS_SETLAYERRECURSIVE_OFFSET UNITYSDK_OFFSET(0x20F1FF30)
#define SRF_SRFGAMEOBJECTEXTENSIONS_SETLAYERINTERNAL_OFFSET UNITYSDK_OFFSET(0x20F1FF60)

namespace SRF {
namespace offsets {
struct SRFGameObjectExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37055u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_SetLayerRecursive = 0x20F1FF30u;
    static constexpr ::std::uintptr_t kRva_SetLayerInternal = 0x20F1FF60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SRFGameObjectExtensions_TypeDefinitionIndex = 37055u;
#pragma pack(push, 1)
class SRFGameObjectExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_SetLayerRecursive = ::System::Void (*)(::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetLayerRecursive { static constexpr ::std::uintptr_t rva = 0x20F1FF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLayerRecursive"; using Fn = Fn_SetLayerRecursive; };
    static ::System::Void SetLayerRecursive(::UnityEngine::GameObject* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_SRFGAMEOBJECTEXTENSIONS_SETLAYERRECURSIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_SRFGAMEOBJECTEXTENSIONS_SETLAYERRECURSIVE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetLayerInternal = ::System::Void (*)(::UnityEngine::Transform*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetLayerInternal { static constexpr ::std::uintptr_t rva = 0x20F1FF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLayerInternal"; using Fn = Fn_SetLayerInternal; };
    static ::System::Void SetLayerInternal(::UnityEngine::Transform* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_SRFGAMEOBJECTEXTENSIONS_SETLAYERINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_SRFGAMEOBJECTEXTENSIONS_SETLAYERINTERNAL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SRFGameObjectExtensions) == 0x10, "SRFGameObjectExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace SRF
