#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PARKOURGAME_MONOPARKOURMINIMAP_MINIROAD_CTOR_OFFSET UNITYSDK_OFFSET(0xEE82E10)

namespace RPG::Client::ParkourGame {
namespace offsets {
struct MonoParkourMinimap__MiniRoad_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77545u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Index = 0x10u;
    static constexpr ::std::size_t kField_Curve = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE82E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoParkourMinimap__MiniRoad_TypeDefinitionIndex = 77545u;
#pragma pack(push, 1)
class MonoParkourMinimap__MiniRoad : public ::Il2CppObject {
public:
    ::System::Int32 Index; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::BansheeGz::BGSpline::Curve::BGCurve* Curve; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE82E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURMINIMAP_MINIROAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURMINIMAP_MINIROAD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoParkourMinimap__MiniRoad) == 0x20, "MonoParkourMinimap__MiniRoad size mismatch");
static_assert(offsetof(MonoParkourMinimap__MiniRoad, Index) == 0x10, "MonoParkourMinimap__MiniRoad.Index offset mismatch");
static_assert(offsetof(MonoParkourMinimap__MiniRoad, Curve) == 0x18, "MonoParkourMinimap__MiniRoad.Curve offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ParkourGame
