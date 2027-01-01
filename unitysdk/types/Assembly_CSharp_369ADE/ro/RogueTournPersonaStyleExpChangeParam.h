#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNPERSONASTYLEEXPCHANGEPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xF45B370)

namespace RPG::Client {
namespace offsets {
struct RogueTournPersonaStyleExpChangeParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70189u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NewExp = 0x10u;
    static constexpr ::std::size_t kField_NewLevel = 0x14u;
    static constexpr ::std::size_t kField_DeltaExp = 0x18u;
    static constexpr ::std::size_t kField_OldExp = 0x1Cu;
    static constexpr ::std::size_t kField_OldLevel = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF45B370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournPersonaStyleExpChangeParam_TypeDefinitionIndex = 70189u;
#pragma pack(push, 1)
class RogueTournPersonaStyleExpChangeParam : public ::Il2CppObject {
public:
    ::System::UInt32 NewExp; // 0x10
    ::System::UInt32 NewLevel; // 0x14
    ::System::Int32 DeltaExp; // 0x18
    ::System::UInt32 OldExp; // 0x1C
    ::System::UInt32 OldLevel; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF45B370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEEXPCHANGEPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEEXPCHANGEPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournPersonaStyleExpChangeParam) == 0x28, "RogueTournPersonaStyleExpChangeParam size mismatch");
static_assert(offsetof(RogueTournPersonaStyleExpChangeParam, NewExp) == 0x10, "RogueTournPersonaStyleExpChangeParam.NewExp offset mismatch");
static_assert(offsetof(RogueTournPersonaStyleExpChangeParam, NewLevel) == 0x14, "RogueTournPersonaStyleExpChangeParam.NewLevel offset mismatch");
static_assert(offsetof(RogueTournPersonaStyleExpChangeParam, DeltaExp) == 0x18, "RogueTournPersonaStyleExpChangeParam.DeltaExp offset mismatch");
static_assert(offsetof(RogueTournPersonaStyleExpChangeParam, OldExp) == 0x1C, "RogueTournPersonaStyleExpChangeParam.OldExp offset mismatch");
static_assert(offsetof(RogueTournPersonaStyleExpChangeParam, OldLevel) == 0x20, "RogueTournPersonaStyleExpChangeParam.OldLevel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
