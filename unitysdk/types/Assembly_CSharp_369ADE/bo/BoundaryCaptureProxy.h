#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BOUNDARYCAPTUREPROXY_CTOR_OFFSET UNITYSDK_OFFSET(0xD518C80)

namespace offsets {
struct BoundaryCaptureProxy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49358u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_targetObjects = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD518C80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BoundaryCaptureProxy_TypeDefinitionIndex = 49358u;
#pragma pack(push, 1)
class BoundaryCaptureProxy : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::Il2CppList<::UnityEngine::GameObject*>* targetObjects; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD518C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOUNDARYCAPTUREPROXY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOUNDARYCAPTUREPROXY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BoundaryCaptureProxy) == 0x38, "BoundaryCaptureProxy size mismatch");
static_assert(offsetof(BoundaryCaptureProxy, targetObjects) == 0x30, "BoundaryCaptureProxy.targetObjects offset mismatch");
UNITYSDK_DIAG_POP
