#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ENVIROMENTSYSTEM_ENVIROLOCALLIGHTGROUPPROPERTY_LLGKEYVALUEPAIR_CTOR_OFFSET UNITYSDK_OFFSET(0x16FFD190)

namespace EnviromentSystem {
namespace offsets {
struct EnviroLocalLightGroupProperty__LLGKeyValuePair_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51539u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_key = 0x10u;
    static constexpr ::std::size_t kField_value = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FFD190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnviroLocalLightGroupProperty__LLGKeyValuePair_TypeDefinitionIndex = 51539u;
#pragma pack(push, 1)
class EnviroLocalLightGroupProperty__LLGKeyValuePair : public ::Il2CppObject {
public:
    ::System::String* key; // 0x10
    ::System::Single value; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FFD190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROLOCALLIGHTGROUPPROPERTY_LLGKEYVALUEPAIR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROLOCALLIGHTGROUPPROPERTY_LLGKEYVALUEPAIR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnviroLocalLightGroupProperty__LLGKeyValuePair) == 0x20, "EnviroLocalLightGroupProperty__LLGKeyValuePair size mismatch");
static_assert(offsetof(EnviroLocalLightGroupProperty__LLGKeyValuePair, key) == 0x10, "EnviroLocalLightGroupProperty__LLGKeyValuePair.key offset mismatch");
static_assert(offsetof(EnviroLocalLightGroupProperty__LLGKeyValuePair, value) == 0x18, "EnviroLocalLightGroupProperty__LLGKeyValuePair.value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystem
