#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_PIXAIR_PIXAIRGAMEPROGRESSNODECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEF5D5E0)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirGameProgressNodeControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83923u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF5D5E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirGameProgressNodeControl_TypeDefinitionIndex = 83923u;
#pragma pack(push, 1)
class PixAirGameProgressNodeControl : public ::Sofa::BaseSofaControl {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF5D5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMEPROGRESSNODECONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMEPROGRESSNODECONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirGameProgressNodeControl) == 0x40, "PixAirGameProgressNodeControl size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
