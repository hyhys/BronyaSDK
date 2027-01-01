#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_INSERTIONPUZZLEBOARD_U_U_C_U_DISPLAYCLASS13_1_CTOR_OFFSET UNITYSDK_OFFSET(0xF1148D0)
#define RPG_CLIENT_PROP_INSERTIONPUZZLEBOARD_U_U_C_U_DISPLAYCLASS13_1_PLAYERROTATEAROUNDCENTER_B_0_OFFSET UNITYSDK_OFFSET(0xF1148E0)

namespace RPG::Client::Prop {
namespace offsets {
struct InsertionPuzzleBoard__u_u_c_u_DisplayClass13_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83266u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_item = 0x10u;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x18u;
    static constexpr ::std::size_t kField_bIsEncounterObstacle = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1148D0u;
    static constexpr ::std::uintptr_t kRva_m_PlayerRotateAroundCenter_b_u_0 = 0xF1148E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InsertionPuzzleBoard__u_u_c_u_DisplayClass13_1_TypeDefinitionIndex = 83266u;
#pragma pack(push, 1)
class InsertionPuzzleBoard__u_u_c_u_DisplayClass13_1 : public ::Il2CppObject {
public:
    ::RPG::Client::Prop::InsertionPuzzleItem* item; // 0x10
    ::RPG::Client::Prop::InsertionPuzzleBoard__u_u_c_u_DisplayClass13_0* CS_u_8_u_locals1; // 0x18
    ::System::Boolean bIsEncounterObstacle; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1148D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INSERTIONPUZZLEBOARD_U_U_C_U_DISPLAYCLASS13_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INSERTIONPUZZLEBOARD_U_U_C_U_DISPLAYCLASS13_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayerRotateAroundCenter_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayerRotateAroundCenter_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF1148E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayerRotateAroundCenter>b__0"; using Fn = Fn_m_PlayerRotateAroundCenter_b_u_0; };
    ::System::Void m_PlayerRotateAroundCenter_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INSERTIONPUZZLEBOARD_U_U_C_U_DISPLAYCLASS13_1_PLAYERROTATEAROUNDCENTER_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INSERTIONPUZZLEBOARD_U_U_C_U_DISPLAYCLASS13_1_PLAYERROTATEAROUNDCENTER_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InsertionPuzzleBoard__u_u_c_u_DisplayClass13_1) == 0x28, "InsertionPuzzleBoard__u_u_c_u_DisplayClass13_1 size mismatch");
static_assert(offsetof(InsertionPuzzleBoard__u_u_c_u_DisplayClass13_1, item) == 0x10, "InsertionPuzzleBoard__u_u_c_u_DisplayClass13_1.item offset mismatch");
static_assert(offsetof(InsertionPuzzleBoard__u_u_c_u_DisplayClass13_1, CS_u_8_u_locals1) == 0x18, "InsertionPuzzleBoard__u_u_c_u_DisplayClass13_1.CS_u_8_u_locals1 offset mismatch");
static_assert(offsetof(InsertionPuzzleBoard__u_u_c_u_DisplayClass13_1, bIsEncounterObstacle) == 0x20, "InsertionPuzzleBoard__u_u_c_u_DisplayClass13_1.bIsEncounterObstacle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
