#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BasePixAirView.h"

#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBACKGROUNDVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE8A9160)

namespace RPG::Client::LittleGame::PixAir {
namespace offsets {
struct PixAirBackgroundView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81233u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8A9160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirBackgroundView_TypeDefinitionIndex = 81233u;
#pragma pack(push, 1)
class PixAirBackgroundView : public ::RPG::Client::LittleGame::PixAir::BasePixAirView {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8A9160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBACKGROUNDVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBACKGROUNDVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirBackgroundView) == 0x38, "PixAirBackgroundView size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::PixAir
