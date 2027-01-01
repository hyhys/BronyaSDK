#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF0B7BD0)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_U_U_C_U_DISPLAYCLASS24_0_LOADMASTERGROUP_B_0_OFFSET UNITYSDK_OFFSET(0xF0B8A90)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelMainPuzzleBattleView__u_u_c_u_DisplayClass24_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83014u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_allyMasterData = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_enemyMasterData = 0x20u;
    static constexpr ::std::size_t kField_groupID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0B7BD0u;
    static constexpr ::std::uintptr_t kRva_m_LoadMasterGroup_b_u_0 = 0xF0B8A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelMainPuzzleBattleView__u_u_c_u_DisplayClass24_0_TypeDefinitionIndex = 83014u;
#pragma pack(push, 1)
class ChimeraDuelMainPuzzleBattleView__u_u_c_u_DisplayClass24_0 : public ::Il2CppObject {
public:
    ::RPG::Client::ChimeraDuelMasterData* allyMasterData; // 0x10
    ::RPG::Client::Prop::ChimeraDuelMainPuzzleBattleView* u_u_4_u_this; // 0x18
    ::RPG::Client::ChimeraDuelMasterData* enemyMasterData; // 0x20
    ::System::UInt32 groupID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0B7BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LoadMasterGroup_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_LoadMasterGroup_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF0B8A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<LoadMasterGroup>b__0"; using Fn = Fn_m_LoadMasterGroup_b_u_0; };
    ::System::Void m_LoadMasterGroup_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_U_U_C_U_DISPLAYCLASS24_0_LOADMASTERGROUP_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_U_U_C_U_DISPLAYCLASS24_0_LOADMASTERGROUP_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelMainPuzzleBattleView__u_u_c_u_DisplayClass24_0) == 0x30, "ChimeraDuelMainPuzzleBattleView__u_u_c_u_DisplayClass24_0 size mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleBattleView__u_u_c_u_DisplayClass24_0, allyMasterData) == 0x10, "ChimeraDuelMainPuzzleBattleView__u_u_c_u_DisplayClass24_0.allyMasterData offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleBattleView__u_u_c_u_DisplayClass24_0, u_u_4_u_this) == 0x18, "ChimeraDuelMainPuzzleBattleView__u_u_c_u_DisplayClass24_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleBattleView__u_u_c_u_DisplayClass24_0, enemyMasterData) == 0x20, "ChimeraDuelMainPuzzleBattleView__u_u_c_u_DisplayClass24_0.enemyMasterData offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleBattleView__u_u_c_u_DisplayClass24_0, groupID) == 0x28, "ChimeraDuelMainPuzzleBattleView__u_u_c_u_DisplayClass24_0.groupID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
