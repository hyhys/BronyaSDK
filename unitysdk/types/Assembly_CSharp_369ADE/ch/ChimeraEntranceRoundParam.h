#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_CHIMERAENTRANCEROUNDPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xF0C8780)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraEntranceRoundParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83125u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RoundID = 0x10u;
    static constexpr ::std::size_t kField_Config = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0C8780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraEntranceRoundParam_TypeDefinitionIndex = 83125u;
#pragma pack(push, 1)
class ChimeraEntranceRoundParam : public ::Il2CppObject {
public:
    ::System::UInt32 RoundID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::Client::Prop::ChimeraEntranceRoundConfig* Config; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0C8780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAENTRANCEROUNDPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAENTRANCEROUNDPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraEntranceRoundParam) == 0x20, "ChimeraEntranceRoundParam size mismatch");
static_assert(offsetof(ChimeraEntranceRoundParam, RoundID) == 0x10, "ChimeraEntranceRoundParam.RoundID offset mismatch");
static_assert(offsetof(ChimeraEntranceRoundParam, Config) == 0x18, "ChimeraEntranceRoundParam.Config offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
