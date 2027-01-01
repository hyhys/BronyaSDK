#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define CINEMACHINE_SIGNALSOURCEASSET_CTOR_OFFSET UNITYSDK_OFFSET(0x17DEADB0)

namespace Cinemachine {
namespace offsets {
struct SignalSourceAsset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41433u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DEADB0u;
    static constexpr int kSlot_get_SignalDuration = 4;
    static constexpr int kSlot_GetSignal = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SignalSourceAsset_TypeDefinitionIndex = 41433u;
#pragma pack(push, 1)
class SignalSourceAsset : public ::UnityEngine::ScriptableObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DEADB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_SIGNALSOURCEASSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_SIGNALSOURCEASSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_SignalDuration() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    ::System::Void CallVirtual_GetSignal(::System::Single a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Quaternion* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SignalSourceAsset) == 0x18, "SignalSourceAsset size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
