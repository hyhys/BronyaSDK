#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYALLEY_CLIENTALLEYPLACINGSHIP_CTOR_OFFSET UNITYSDK_OFFSET(0xD57E280)
#define RPG_CLIENT_ACTIVITYALLEY_CLIENTALLEYPLACINGSHIP_TOPROTO_OFFSET UNITYSDK_OFFSET(0xD57E190)

namespace RPG::Client::ActivityAlley {
namespace offsets {
struct ClientAlleyPlacingShip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77468u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GoodsList = 0x10u;
    static constexpr ::std::size_t kField_ShipId = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD57E280u;
    static constexpr ::std::uintptr_t kRva_ToProto = 0xD57E190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClientAlleyPlacingShip_TypeDefinitionIndex = 77468u;
#pragma pack(push, 1)
class ClientAlleyPlacingShip : public ::Il2CppObject {
public:
    ::Il2CppList<::CBBPDLPAIPL*>* GoodsList; // 0x10
    ::System::UInt32 ShipId; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD57E280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_CLIENTALLEYPLACINGSHIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_CLIENTALLEYPLACINGSHIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToProto = ::Proto::AlleyPlacingShip* (*)(void*, const ::MethodInfo*);
    struct Hook_ToProto { static constexpr ::std::uintptr_t rva = 0xD57E190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToProto"; using Fn = Fn_ToProto; };
    ::Proto::AlleyPlacingShip* ToProto(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_CLIENTALLEYPLACINGSHIP_TOPROTO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Proto::AlleyPlacingShip* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_CLIENTALLEYPLACINGSHIP_TOPROTO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClientAlleyPlacingShip) == 0x20, "ClientAlleyPlacingShip size mismatch");
static_assert(offsetof(ClientAlleyPlacingShip, GoodsList) == 0x10, "ClientAlleyPlacingShip.GoodsList offset mismatch");
static_assert(offsetof(ClientAlleyPlacingShip, ShipId) == 0x18, "ClientAlleyPlacingShip.ShipId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityAlley
