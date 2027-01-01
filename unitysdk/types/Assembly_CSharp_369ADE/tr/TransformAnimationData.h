#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define TRANSFORMANIMATIONDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFED11D0)
#define TRANSFORMANIMATIONDATA_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xFED1180)

namespace offsets {
struct TransformAnimationData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49018u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RootName = 0x18u;
    static constexpr ::std::size_t kField_AnimRoot = 0x20u;
    static constexpr ::std::size_t kField_Anims = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFED11D0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xFED1180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TransformAnimationData_TypeDefinitionIndex = 49018u;
#pragma pack(push, 1)
class TransformAnimationData : public ::UnityEngine::ScriptableObject {
public:
    ::System::String* RootName; // 0x18
    ::UnityEngine::Transform* AnimRoot; // 0x20
    ::Il2CppList<::Anim*>* Anims; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFED11D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TRANSFORMANIMATIONDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TRANSFORMANIMATIONDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xFED1180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TRANSFORMANIMATIONDATA_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TRANSFORMANIMATIONDATA_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TransformAnimationData) == 0x30, "TransformAnimationData size mismatch");
static_assert(offsetof(TransformAnimationData, RootName) == 0x18, "TransformAnimationData.RootName offset mismatch");
static_assert(offsetof(TransformAnimationData, AnimRoot) == 0x20, "TransformAnimationData.AnimRoot offset mismatch");
static_assert(offsetof(TransformAnimationData, Anims) == 0x28, "TransformAnimationData.Anims offset mismatch");
UNITYSDK_DIAG_POP
