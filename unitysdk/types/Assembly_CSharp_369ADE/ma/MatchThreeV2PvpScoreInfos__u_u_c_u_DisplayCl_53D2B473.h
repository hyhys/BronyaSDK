#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MatchThreeScoreType.h"

#define RPG_CLIENT_MATCHTHREEV2PVPSCOREINFOS_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE9DE120)
#define RPG_CLIENT_MATCHTHREEV2PVPSCOREINFOS_U_U_C_U_DISPLAYCLASS7_0_GETSCOREDATALISTBYSCORETYPE_B_0_OFFSET UNITYSDK_OFFSET(0xE9DE350)

namespace RPG::Client {
namespace offsets {
struct MatchThreeV2PvpScoreInfos__u_u_c_u_DisplayClass7_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69176u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_scoreType = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9DE120u;
    static constexpr ::std::uintptr_t kRva_m_GetScoreDataListByScoreType_b_u_0 = 0xE9DE350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeV2PvpScoreInfos__u_u_c_u_DisplayClass7_0_TypeDefinitionIndex = 69176u;
#pragma pack(push, 1)
class MatchThreeV2PvpScoreInfos__u_u_c_u_DisplayClass7_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::MatchThreeScoreType scoreType; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9DE120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PVPSCOREINFOS_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PVPSCOREINFOS_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetScoreDataListByScoreType_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::MatchThreeV2PvpScoreData*, const ::MethodInfo*);
    struct Hook_m_GetScoreDataListByScoreType_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE9DE350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetScoreDataListByScoreType>b__0"; using Fn = Fn_m_GetScoreDataListByScoreType_b_u_0; };
    ::System::Boolean m_GetScoreDataListByScoreType_b_u_0(::RPG::Client::MatchThreeV2PvpScoreData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PVPSCOREINFOS_U_U_C_U_DISPLAYCLASS7_0_GETSCOREDATALISTBYSCORETYPE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MatchThreeV2PvpScoreData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PVPSCOREINFOS_U_U_C_U_DISPLAYCLASS7_0_GETSCOREDATALISTBYSCORETYPE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeV2PvpScoreInfos__u_u_c_u_DisplayClass7_0) == 0x18, "MatchThreeV2PvpScoreInfos__u_u_c_u_DisplayClass7_0 size mismatch");
static_assert(offsetof(MatchThreeV2PvpScoreInfos__u_u_c_u_DisplayClass7_0, scoreType) == 0x10, "MatchThreeV2PvpScoreInfos__u_u_c_u_DisplayClass7_0.scoreType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
