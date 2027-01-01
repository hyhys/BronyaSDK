#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/en/EnviroProperty.h"

#define ENVIROMENTSYSTEM_ENVIROPOINTLIGHTPROPERTY_CTOR_OFFSET UNITYSDK_OFFSET(0x16FFAC20)
#define ENVIROMENTSYSTEM_ENVIROPOINTLIGHTPROPERTY_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x17002BB0)

namespace EnviromentSystem {
namespace offsets {
struct EnviroPointLightProperty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51543u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FFAC20u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x17002BB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnviroPointLightProperty_TypeDefinitionIndex = 51543u;
#pragma pack(push, 1)
class EnviroPointLightProperty : public ::EnviromentSystem::EnviroProperty {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EnviromentSystem::EnviromentProfile*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FFAC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EnviromentSystem::EnviromentProfile* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROPOINTLIGHTPROPERTY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystem::EnviromentProfile*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROPOINTLIGHTPROPERTY_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::EnviromentSystem::EnviroPointLightProperty*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x17002BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::EnviromentSystem::EnviroPointLightProperty* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROPOINTLIGHTPROPERTY_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystem::EnviroPointLightProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROPOINTLIGHTPROPERTY_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnviroPointLightProperty) == 0x48, "EnviroPointLightProperty size mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystem
