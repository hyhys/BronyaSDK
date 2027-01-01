#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UIMOVEANIMATION_CTOR_OFFSET UNITYSDK_OFFSET(0xFED3820)
#define UIMOVEANIMATION_START_OFFSET UNITYSDK_OFFSET(0xFED33B0)
#define UIMOVEANIMATION_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xFED3590)

namespace offsets {
struct UIMoveAnimation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49158u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IKDPLPEAHDD = 0x18u;
    static constexpr ::std::size_t kField_IGLNACMFMHF = 0x28u;
    static constexpr ::std::size_t kField_BPBAOFEOGOM = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFED3820u;
    static constexpr ::std::uintptr_t kRva_Start = 0xFED33B0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xFED3590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIMoveAnimation_TypeDefinitionIndex = 49158u;
#pragma pack(push, 1)
class UIMoveAnimation : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Vector3 IKDPLPEAHDD; // 0x18
    ::std::uint8_t _pad_0x24[0x4];
    ::UnityEngine::RectTransform* IGLNACMFMHF; // 0x28
    ::System::Single BPBAOFEOGOM; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFED3820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UIMOVEANIMATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UIMOVEANIMATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xFED33B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UIMOVEANIMATION_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UIMOVEANIMATION_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xFED3590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UIMOVEANIMATION_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UIMOVEANIMATION_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIMoveAnimation) == 0x38, "UIMoveAnimation size mismatch");
static_assert(offsetof(UIMoveAnimation, IKDPLPEAHDD) == 0x18, "UIMoveAnimation.IKDPLPEAHDD offset mismatch");
static_assert(offsetof(UIMoveAnimation, IGLNACMFMHF) == 0x28, "UIMoveAnimation.IGLNACMFMHF offset mismatch");
static_assert(offsetof(UIMoveAnimation, BPBAOFEOGOM) == 0x30, "UIMoveAnimation.BPBAOFEOGOM offset mismatch");
UNITYSDK_DIAG_POP
