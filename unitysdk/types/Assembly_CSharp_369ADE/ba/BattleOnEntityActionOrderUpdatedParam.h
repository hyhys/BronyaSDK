#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActionBarUpdateTiming.h"

#define RPG_CLIENT_BATTLEONENTITYACTIONORDERUPDATEDPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xDA4DD90)

namespace RPG::Client {
namespace offsets {
struct BattleOnEntityActionOrderUpdatedParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74490u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Timing = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA4DD90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleOnEntityActionOrderUpdatedParam_TypeDefinitionIndex = 74490u;
#pragma pack(push, 1)
class BattleOnEntityActionOrderUpdatedParam : public ::Il2CppObject {
public:
    ::RPG::Client::ActionBarUpdateTiming Timing; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA4DD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEONENTITYACTIONORDERUPDATEDPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEONENTITYACTIONORDERUPDATEDPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleOnEntityActionOrderUpdatedParam) == 0x18, "BattleOnEntityActionOrderUpdatedParam size mismatch");
static_assert(offsetof(BattleOnEntityActionOrderUpdatedParam, Timing) == 0x10, "BattleOnEntityActionOrderUpdatedParam.Timing offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
