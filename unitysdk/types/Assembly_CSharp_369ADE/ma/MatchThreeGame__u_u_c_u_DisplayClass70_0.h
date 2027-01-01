#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MATCHTHREEGAME_U_U_C_U_DISPLAYCLASS70_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE9AC610)
#define RPG_CLIENT_MATCHTHREEGAME_U_U_C_U_DISPLAYCLASS70_0_INITPLAYERS_B_1_OFFSET UNITYSDK_OFFSET(0xE9B1A10)

namespace RPG::Client {
namespace offsets {
struct MatchThreeGame__u_u_c_u_DisplayClass70_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69071u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_playerBasicData = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9AC610u;
    static constexpr ::std::uintptr_t kRva_m_InitPlayers_b_u_1 = 0xE9B1A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeGame__u_u_c_u_DisplayClass70_0_TypeDefinitionIndex = 69071u;
#pragma pack(push, 1)
class MatchThreeGame__u_u_c_u_DisplayClass70_0 : public ::Il2CppObject {
public:
    ::LMLNNHKJEIP* playerBasicData; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9AC610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_U_U_C_U_DISPLAYCLASS70_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_U_U_C_U_DISPLAYCLASS70_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitPlayers_b_u_1 = ::System::Boolean (*)(void*, ::JBILGCPCJOD*, const ::MethodInfo*);
    struct Hook_m_InitPlayers_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE9B1A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<InitPlayers>b__1"; using Fn = Fn_m_InitPlayers_b_u_1; };
    ::System::Boolean m_InitPlayers_b_u_1(::JBILGCPCJOD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_U_U_C_U_DISPLAYCLASS70_0_INITPLAYERS_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JBILGCPCJOD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_U_U_C_U_DISPLAYCLASS70_0_INITPLAYERS_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeGame__u_u_c_u_DisplayClass70_0) == 0x18, "MatchThreeGame__u_u_c_u_DisplayClass70_0 size mismatch");
static_assert(offsetof(MatchThreeGame__u_u_c_u_DisplayClass70_0, playerBasicData) == 0x10, "MatchThreeGame__u_u_c_u_DisplayClass70_0.playerBasicData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
