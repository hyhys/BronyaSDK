#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_LIMAOGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0xE79B4F0)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsMainLimaoControl__LimaoGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85054u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LimaoItems = 0x10u;
    static constexpr ::std::size_t kField_Root = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE79B4F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsMainLimaoControl__LimaoGroup_TypeDefinitionIndex = 85054u;
#pragma pack(push, 1)
class LimaoNewsMainLimaoControl__LimaoGroup : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::Client::LimaoNews::LimaoNewsMainLimaoControl__LimaoItem*>* LimaoItems; // 0x10
    ::UnityEngine::Transform* Root; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE79B4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_LIMAOGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_LIMAOGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsMainLimaoControl__LimaoGroup) == 0x20, "LimaoNewsMainLimaoControl__LimaoGroup size mismatch");
static_assert(offsetof(LimaoNewsMainLimaoControl__LimaoGroup, LimaoItems) == 0x10, "LimaoNewsMainLimaoControl__LimaoGroup.LimaoItems offset mismatch");
static_assert(offsetof(LimaoNewsMainLimaoControl__LimaoGroup, Root) == 0x18, "LimaoNewsMainLimaoControl__LimaoGroup.Root offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
