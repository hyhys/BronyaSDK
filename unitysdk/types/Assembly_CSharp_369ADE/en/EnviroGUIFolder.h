#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/en/EnviroProperty.h"

#define ENVIROMENTSYSTEM_ENVIROGUIFOLDER_CTOR_OFFSET UNITYSDK_OFFSET(0x16FE1960)

namespace EnviromentSystem {
namespace offsets {
struct EnviroGUIFolder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51555u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FE1960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnviroGUIFolder_TypeDefinitionIndex = 51555u;
#pragma pack(push, 1)
class EnviroGUIFolder : public ::EnviromentSystem::EnviroProperty {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FE1960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROGUIFOLDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROGUIFOLDER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnviroGUIFolder) == 0x48, "EnviroGUIFolder size mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystem
