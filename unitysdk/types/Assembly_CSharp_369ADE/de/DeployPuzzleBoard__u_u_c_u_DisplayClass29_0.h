#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_U_U_C_U_DISPLAYCLASS29_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF0E36C0)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_U_U_C_U_DISPLAYCLASS29_0_PICKUPSTONE_B_0_OFFSET UNITYSDK_OFFSET(0xF0E6680)

namespace RPG::Client::Prop {
namespace offsets {
struct DeployPuzzleBoard__u_u_c_u_DisplayClass29_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83172u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_basePointPropID = 0x18u;
    static constexpr ::std::size_t kField_stonePropID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0E36C0u;
    static constexpr ::std::uintptr_t kRva_m_PickupStone_b_u_0 = 0xF0E6680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DeployPuzzleBoard__u_u_c_u_DisplayClass29_0_TypeDefinitionIndex = 83172u;
#pragma pack(push, 1)
class DeployPuzzleBoard__u_u_c_u_DisplayClass29_0 : public ::Il2CppObject {
public:
    ::RPG::Client::Prop::DeployPuzzleBoard* u_u_4_u_this; // 0x10
    ::System::UInt32 basePointPropID; // 0x18
    ::System::UInt32 stonePropID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0E36C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_U_U_C_U_DISPLAYCLASS29_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_U_U_C_U_DISPLAYCLASS29_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PickupStone_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PickupStone_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF0E6680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PickupStone>b__0"; using Fn = Fn_m_PickupStone_b_u_0; };
    ::System::Void m_PickupStone_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_U_U_C_U_DISPLAYCLASS29_0_PICKUPSTONE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_U_U_C_U_DISPLAYCLASS29_0_PICKUPSTONE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DeployPuzzleBoard__u_u_c_u_DisplayClass29_0) == 0x20, "DeployPuzzleBoard__u_u_c_u_DisplayClass29_0 size mismatch");
static_assert(offsetof(DeployPuzzleBoard__u_u_c_u_DisplayClass29_0, u_u_4_u_this) == 0x10, "DeployPuzzleBoard__u_u_c_u_DisplayClass29_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(DeployPuzzleBoard__u_u_c_u_DisplayClass29_0, basePointPropID) == 0x18, "DeployPuzzleBoard__u_u_c_u_DisplayClass29_0.basePointPropID offset mismatch");
static_assert(offsetof(DeployPuzzleBoard__u_u_c_u_DisplayClass29_0, stonePropID) == 0x1C, "DeployPuzzleBoard__u_u_c_u_DisplayClass29_0.stonePropID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
