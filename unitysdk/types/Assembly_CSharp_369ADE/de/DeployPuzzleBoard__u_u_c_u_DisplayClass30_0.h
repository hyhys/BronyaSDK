#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF0E36D0)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_U_U_C_U_DISPLAYCLASS30_0_SWAPSTONE_B_0_OFFSET UNITYSDK_OFFSET(0xF0E6890)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_U_U_C_U_DISPLAYCLASS30_0_SWAPSTONE_B_1_OFFSET UNITYSDK_OFFSET(0xF0E6A00)

namespace RPG::Client::Prop {
namespace offsets {
struct DeployPuzzleBoard__u_u_c_u_DisplayClass30_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83173u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_stonePropID = 0x18u;
    static constexpr ::std::size_t kField_currentHoldStonePropID = 0x1Cu;
    static constexpr ::std::size_t kField_basePointPropID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0E36D0u;
    static constexpr ::std::uintptr_t kRva_m_SwapStone_b_u_0 = 0xF0E6890u;
    static constexpr ::std::uintptr_t kRva_m_SwapStone_b_u_1 = 0xF0E6A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DeployPuzzleBoard__u_u_c_u_DisplayClass30_0_TypeDefinitionIndex = 83173u;
#pragma pack(push, 1)
class DeployPuzzleBoard__u_u_c_u_DisplayClass30_0 : public ::Il2CppObject {
public:
    ::RPG::Client::Prop::DeployPuzzleBoard* u_u_4_u_this; // 0x10
    ::System::UInt32 stonePropID; // 0x18
    ::System::UInt32 currentHoldStonePropID; // 0x1C
    ::System::UInt32 basePointPropID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0E36D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SwapStone_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SwapStone_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF0E6890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SwapStone>b__0"; using Fn = Fn_m_SwapStone_b_u_0; };
    ::System::Void m_SwapStone_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_U_U_C_U_DISPLAYCLASS30_0_SWAPSTONE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_U_U_C_U_DISPLAYCLASS30_0_SWAPSTONE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SwapStone_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SwapStone_b_u_1 { static constexpr ::std::uintptr_t rva = 0xF0E6A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SwapStone>b__1"; using Fn = Fn_m_SwapStone_b_u_1; };
    ::System::Void m_SwapStone_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_U_U_C_U_DISPLAYCLASS30_0_SWAPSTONE_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBOARD_U_U_C_U_DISPLAYCLASS30_0_SWAPSTONE_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DeployPuzzleBoard__u_u_c_u_DisplayClass30_0) == 0x28, "DeployPuzzleBoard__u_u_c_u_DisplayClass30_0 size mismatch");
static_assert(offsetof(DeployPuzzleBoard__u_u_c_u_DisplayClass30_0, u_u_4_u_this) == 0x10, "DeployPuzzleBoard__u_u_c_u_DisplayClass30_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(DeployPuzzleBoard__u_u_c_u_DisplayClass30_0, stonePropID) == 0x18, "DeployPuzzleBoard__u_u_c_u_DisplayClass30_0.stonePropID offset mismatch");
static_assert(offsetof(DeployPuzzleBoard__u_u_c_u_DisplayClass30_0, currentHoldStonePropID) == 0x1C, "DeployPuzzleBoard__u_u_c_u_DisplayClass30_0.currentHoldStonePropID offset mismatch");
static_assert(offsetof(DeployPuzzleBoard__u_u_c_u_DisplayClass30_0, basePointPropID) == 0x20, "DeployPuzzleBoard__u_u_c_u_DisplayClass30_0.basePointPropID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
