#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROXYEFFECTPROP_CTOR_OFFSET UNITYSDK_OFFSET(0xF217AB0)

namespace RPG::Client {
namespace offsets {
struct ProxyEffectProp_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62947u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PropConfigID = 0x10u;
    static constexpr ::std::size_t kField_EffectName = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF217AB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProxyEffectProp_TypeDefinitionIndex = 62947u;
#pragma pack(push, 1)
class ProxyEffectProp : public ::Il2CppObject {
public:
    ::System::UInt32 PropConfigID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* EffectName; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF217AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROXYEFFECTPROP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROXYEFFECTPROP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProxyEffectProp) == 0x20, "ProxyEffectProp size mismatch");
static_assert(offsetof(ProxyEffectProp, PropConfigID) == 0x10, "ProxyEffectProp.PropConfigID offset mismatch");
static_assert(offsetof(ProxyEffectProp, EffectName) == 0x18, "ProxyEffectProp.EffectName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
