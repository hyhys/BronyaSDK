#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tu/TurnState.h"

#define DFJOJJKDIGH_CTOR_OFFSET UNITYSDK_OFFSET(0xFE1D080)

namespace offsets {
struct DFJOJJKDIGH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85305u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PIGMOFHJCOG = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE1D080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DFJOJJKDIGH_TypeDefinitionIndex = 85305u;
#pragma pack(push, 1)
class DFJOJJKDIGH : public ::Il2CppObject {
public:
    ::RPG::GameCore::TurnState PIGMOFHJCOG; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TurnState, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE1D080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TurnState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFJOJJKDIGH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFJOJJKDIGH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DFJOJJKDIGH) == 0x18, "DFJOJJKDIGH size mismatch");
static_assert(offsetof(DFJOJJKDIGH, PIGMOFHJCOG) == 0x10, "DFJOJJKDIGH.PIGMOFHJCOG offset mismatch");
UNITYSDK_DIAG_POP
