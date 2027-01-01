#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_WORMCOMPASSFINISHROUTE_CTOR_OFFSET UNITYSDK_OFFSET(0xF1FC830)
#define RPG_CLIENT_PROP_WORMCOMPASSFINISHROUTE_DGCGLNOLDIB_OFFSET UNITYSDK_OFFSET(0xF1FC490)
#define RPG_CLIENT_PROP_WORMCOMPASSFINISHROUTE_DGCGLNOLDIB_OFFSET_2 UNITYSDK_OFFSET(0xF1FC5A0)

namespace RPG::Client::Prop {
namespace offsets {
struct WormCompassFinishRoute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83606u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Path = 0x10u;
    static constexpr ::std::size_t kField_RouteName = 0x18u;
    static constexpr ::std::size_t kField_SavedGroupPropertyValue = 0x20u;
    static constexpr ::std::size_t kField_TargetCols = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1FC830u;
    static constexpr ::std::uintptr_t kRva_DGCGLNOLDIB = 0xF1FC490u;
    static constexpr ::std::uintptr_t kRva_DGCGLNOLDIB_2 = 0xF1FC5A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WormCompassFinishRoute_TypeDefinitionIndex = 83606u;
#pragma pack(push, 1)
class WormCompassFinishRoute : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::Prop::WormCompassDirection>* Path; // 0x10
    ::System::String* RouteName; // 0x18
    ::System::Int16 SavedGroupPropertyValue; // 0x20
    ::std::uint8_t _pad_0x22[0x6];
    ::Il2CppList<::System::Int32>* TargetCols; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1FC830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSFINISHROUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSFINISHROUTE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DGCGLNOLDIB = ::System::Boolean (*)(void*, ::Il2CppList<::RPG::Client::Prop::WormCompassDirection>*, const ::MethodInfo*);
    struct Hook_DGCGLNOLDIB { static constexpr ::std::uintptr_t rva = 0xF1FC490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGCGLNOLDIB"; using Fn = Fn_DGCGLNOLDIB; };
    ::System::Boolean DGCGLNOLDIB(::Il2CppList<::RPG::Client::Prop::WormCompassDirection>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSFINISHROUTE_DGCGLNOLDIB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppList<::RPG::Client::Prop::WormCompassDirection>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSFINISHROUTE_DGCGLNOLDIB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DGCGLNOLDIB_2 = ::System::Boolean (*)(void*, ::Il2CppList<::RPG::Client::Prop::WormCompassDirection>*, ::Il2CppList<::RPG::Client::Prop::WormCompassPuzzleItem*>*, const ::MethodInfo*);
    struct Hook_DGCGLNOLDIB_2 { static constexpr ::std::uintptr_t rva = 0xF1FC5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGCGLNOLDIB"; using Fn = Fn_DGCGLNOLDIB_2; };
    ::System::Boolean DGCGLNOLDIB_2(::Il2CppList<::RPG::Client::Prop::WormCompassDirection>* a1, ::Il2CppList<::RPG::Client::Prop::WormCompassPuzzleItem*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSFINISHROUTE_DGCGLNOLDIB_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppList<::RPG::Client::Prop::WormCompassDirection>*, ::Il2CppList<::RPG::Client::Prop::WormCompassPuzzleItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSFINISHROUTE_DGCGLNOLDIB_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WormCompassFinishRoute) == 0x30, "WormCompassFinishRoute size mismatch");
static_assert(offsetof(WormCompassFinishRoute, Path) == 0x10, "WormCompassFinishRoute.Path offset mismatch");
static_assert(offsetof(WormCompassFinishRoute, RouteName) == 0x18, "WormCompassFinishRoute.RouteName offset mismatch");
static_assert(offsetof(WormCompassFinishRoute, SavedGroupPropertyValue) == 0x20, "WormCompassFinishRoute.SavedGroupPropertyValue offset mismatch");
static_assert(offsetof(WormCompassFinishRoute, TargetCols) == 0x28, "WormCompassFinishRoute.TargetCols offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
