#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChenLingCardType.h"

#define RPG_CLIENT_CHENLINGBATTLEDECKDATA_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDCBD280)
#define RPG_CLIENT_CHENLINGBATTLEDECKDATA_U_U_C_U_DISPLAYCLASS10_0_GETCARDSBYTYPE_B_0_OFFSET UNITYSDK_OFFSET(0xDCBDDF0)

namespace RPG::Client {
namespace offsets {
struct ChenLingBattleDeckData__u_u_c_u_DisplayClass10_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63986u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_type = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCBD280u;
    static constexpr ::std::uintptr_t kRva_m_GetCardsByType_b_u_0 = 0xDCBDDF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingBattleDeckData__u_u_c_u_DisplayClass10_0_TypeDefinitionIndex = 63986u;
#pragma pack(push, 1)
class ChenLingBattleDeckData__u_u_c_u_DisplayClass10_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::ChenLingCardType type; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCBD280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEDECKDATA_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEDECKDATA_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCardsByType_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::ChenLingBattle::CardConfig*, const ::MethodInfo*);
    struct Hook_m_GetCardsByType_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDCBDDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetCardsByType>b__0"; using Fn = Fn_m_GetCardsByType_b_u_0; };
    ::System::Boolean m_GetCardsByType_b_u_0(::RPG::Client::ChenLingBattle::CardConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEDECKDATA_U_U_C_U_DISPLAYCLASS10_0_GETCARDSBYTYPE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChenLingBattle::CardConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEDECKDATA_U_U_C_U_DISPLAYCLASS10_0_GETCARDSBYTYPE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingBattleDeckData__u_u_c_u_DisplayClass10_0) == 0x18, "ChenLingBattleDeckData__u_u_c_u_DisplayClass10_0 size mismatch");
static_assert(offsetof(ChenLingBattleDeckData__u_u_c_u_DisplayClass10_0, type) == 0x10, "ChenLingBattleDeckData__u_u_c_u_DisplayClass10_0.type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
