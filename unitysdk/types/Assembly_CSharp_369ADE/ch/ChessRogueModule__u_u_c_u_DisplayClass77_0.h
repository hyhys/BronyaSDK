#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHESSROGUEMODULE_U_U_C_U_DISPLAYCLASS77_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDD9F6E0)
#define RPG_CLIENT_CHESSROGUEMODULE_U_U_C_U_DISPLAYCLASS77_0_ONCMDCHESSROGUECELLUPDATENOTIFY_B_0_OFFSET UNITYSDK_OFFSET(0xDDA2030)

namespace RPG::Client {
namespace offsets {
struct ChessRogueModule__u_u_c_u_DisplayClass77_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70079u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_protoCell = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD9F6E0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnCmdChessRogueCellUpdateNotify_b_u_0 = 0xDDA2030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChessRogueModule__u_u_c_u_DisplayClass77_0_TypeDefinitionIndex = 70079u;
#pragma pack(push, 1)
class ChessRogueModule__u_u_c_u_DisplayClass77_0 : public ::Il2CppObject {
public:
    ::CGMCMAKMJDK* protoCell; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD9F6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEMODULE_U_U_C_U_DISPLAYCLASS77_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEMODULE_U_U_C_U_DISPLAYCLASS77_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnCmdChessRogueCellUpdateNotify_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::ChessRogueBoardCellDataItem*, const ::MethodInfo*);
    struct Hook_u_u_OnCmdChessRogueCellUpdateNotify_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDDA2030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnCmdChessRogueCellUpdateNotify>b__0"; using Fn = Fn_u_u_OnCmdChessRogueCellUpdateNotify_b_u_0; };
    ::System::Boolean u_u_OnCmdChessRogueCellUpdateNotify_b_u_0(::RPG::Client::ChessRogueBoardCellDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEMODULE_U_U_C_U_DISPLAYCLASS77_0_ONCMDCHESSROGUECELLUPDATENOTIFY_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChessRogueBoardCellDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEMODULE_U_U_C_U_DISPLAYCLASS77_0_ONCMDCHESSROGUECELLUPDATENOTIFY_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChessRogueModule__u_u_c_u_DisplayClass77_0) == 0x18, "ChessRogueModule__u_u_c_u_DisplayClass77_0 size mismatch");
static_assert(offsetof(ChessRogueModule__u_u_c_u_DisplayClass77_0, protoCell) == 0x10, "ChessRogueModule__u_u_c_u_DisplayClass77_0.protoCell offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
