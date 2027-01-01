#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ATTACHPOINTOVERRIDE_CTOR_OFFSET UNITYSDK_OFFSET(0xD8F6430)

namespace RPG::Client {
namespace offsets {
struct AttachPointOverride_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71510u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BasePointTransform = 0x10u;
    static constexpr ::std::size_t kField_OverridePointTransform = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8F6430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AttachPointOverride_TypeDefinitionIndex = 71510u;
#pragma pack(push, 1)
class AttachPointOverride : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* BasePointTransform; // 0x10
    ::UnityEngine::Transform* OverridePointTransform; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8F6430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ATTACHPOINTOVERRIDE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ATTACHPOINTOVERRIDE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AttachPointOverride) == 0x20, "AttachPointOverride size mismatch");
static_assert(offsetof(AttachPointOverride, BasePointTransform) == 0x10, "AttachPointOverride.BasePointTransform offset mismatch");
static_assert(offsetof(AttachPointOverride, OverridePointTransform) == 0x18, "AttachPointOverride.OverridePointTransform offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
