#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FIVEDIMMODULE_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE33A6A0)
#define RPG_CLIENT_FIVEDIMMODULE_U_U_C_U_DISPLAYCLASS3_0_FETCHPLAYERSRANKINGINFO_B_0_OFFSET UNITYSDK_OFFSET(0xE344200)
#define RPG_CLIENT_FIVEDIMMODULE_U_U_C_U_DISPLAYCLASS3_0_FETCHPLAYERSRANKINGINFO_B_1_OFFSET UNITYSDK_OFFSET(0xE344270)

namespace RPG::Client {
namespace offsets {
struct FiveDimModule__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66845u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_promise = 0x10u;
    static constexpr ::std::size_t kField_rankingInfo = 0x18u;
    static constexpr ::std::size_t kField_isFriendRefreshPromiseResResolved = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE33A6A0u;
    static constexpr ::std::uintptr_t kRva_m_FetchPlayersRankingInfo_b_u_0 = 0xE344200u;
    static constexpr ::std::uintptr_t kRva_m_FetchPlayersRankingInfo_b_u_1 = 0xE344270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimModule__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 66845u;
#pragma pack(push, 1)
class FiveDimModule__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* promise; // 0x10
    ::RPG::Client::ChenLingGameBoy::ChenLingGameBoyPlayerRankingListInfo* rankingInfo; // 0x18
    ::System::Boolean isFriendRefreshPromiseResResolved; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE33A6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FetchPlayersRankingInfo_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_FetchPlayersRankingInfo_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE344200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<FetchPlayersRankingInfo>b__0"; using Fn = Fn_m_FetchPlayersRankingInfo_b_u_0; };
    ::System::Void m_FetchPlayersRankingInfo_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_U_U_C_U_DISPLAYCLASS3_0_FETCHPLAYERSRANKINGINFO_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_U_U_C_U_DISPLAYCLASS3_0_FETCHPLAYERSRANKINGINFO_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FetchPlayersRankingInfo_b_u_1 = ::System::Void (*)(void*, ::RPG::Client::ChenLingGameBoy::ChenLingGameBoyPlayerRankingListInfo*, const ::MethodInfo*);
    struct Hook_m_FetchPlayersRankingInfo_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE344270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<FetchPlayersRankingInfo>b__1"; using Fn = Fn_m_FetchPlayersRankingInfo_b_u_1; };
    ::System::Void m_FetchPlayersRankingInfo_b_u_1(::RPG::Client::ChenLingGameBoy::ChenLingGameBoyPlayerRankingListInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMODULE_U_U_C_U_DISPLAYCLASS3_0_FETCHPLAYERSRANKINGINFO_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingGameBoy::ChenLingGameBoyPlayerRankingListInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMODULE_U_U_C_U_DISPLAYCLASS3_0_FETCHPLAYERSRANKINGINFO_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimModule__u_u_c_u_DisplayClass3_0) == 0x28, "FiveDimModule__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(FiveDimModule__u_u_c_u_DisplayClass3_0, promise) == 0x10, "FiveDimModule__u_u_c_u_DisplayClass3_0.promise offset mismatch");
static_assert(offsetof(FiveDimModule__u_u_c_u_DisplayClass3_0, rankingInfo) == 0x18, "FiveDimModule__u_u_c_u_DisplayClass3_0.rankingInfo offset mismatch");
static_assert(offsetof(FiveDimModule__u_u_c_u_DisplayClass3_0, isFriendRefreshPromiseResResolved) == 0x20, "FiveDimModule__u_u_c_u_DisplayClass3_0.isFriendRefreshPromiseResResolved offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
