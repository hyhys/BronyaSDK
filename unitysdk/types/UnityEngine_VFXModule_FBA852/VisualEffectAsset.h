#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_VFXModule_FBA852/VisualEffectObject.h"

#define UNITYENGINE_VFX_VISUALEFFECTASSET_CCTOR_OFFSET UNITYSDK_OFFSET(0x21711F30)

namespace UnityEngine::VFX {
namespace offsets {
struct VisualEffectAsset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6065u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_PlayEventID = 0x2C0u;
    static constexpr ::std::uint32_t kStatic_StopEventID = 0x2C4u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21711F30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VisualEffectAsset_TypeDefinitionIndex = 6065u;
#pragma pack(push, 1)
class VisualEffectAsset : public ::UnityEngine::VFX::VisualEffectObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_PlayEventID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(VisualEffectAsset_TypeDefinitionIndex, 0x2C0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_StopEventID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(VisualEffectAsset_TypeDefinitionIndex, 0x2C4u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21711F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VFX_VISUALEFFECTASSET_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VFX_VISUALEFFECTASSET_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VisualEffectAsset) == 0x18, "VisualEffectAsset size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::VFX
