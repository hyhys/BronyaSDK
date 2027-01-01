#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUESCOREREWARDDATA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF3D76D0)
#define RPG_CLIENT_ROGUESCOREREWARDDATA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF3D7710)
#define RPG_CLIENT_ROGUESCOREREWARDDATA_U_U_C_GETCURSCOREREWARDROWS_B_4_0_OFFSET UNITYSDK_OFFSET(0xF3D7720)

namespace RPG::Client {
namespace offsets {
struct RogueScoreRewardData__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70615u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_0 = 0x762D0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x762D8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF3D76D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3D7710u;
    static constexpr ::std::uintptr_t kRva_m_GetCurScoreRewardRows_b_u_4_0 = 0xF3D7720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueScoreRewardData__u_u_c_TypeDefinitionIndex = 70615u;
#pragma pack(push, 1)
class RogueScoreRewardData__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueScoreRewardData__u_u_c_TypeDefinitionIndex, 0x762D0u));
    }
    [[nodiscard]] static ::RPG::Client::RogueScoreRewardData__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::RogueScoreRewardData__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(RogueScoreRewardData__u_u_c_TypeDefinitionIndex, 0x762D8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF3D76D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESCOREREWARDDATA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESCOREREWARDDATA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3D7710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESCOREREWARDDATA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESCOREREWARDDATA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCurScoreRewardRows_b_u_4_0 = ::System::Int32 (*)(void*, ::RPG::GameCore::RogueScoreRewardRow*, ::RPG::GameCore::RogueScoreRewardRow*, const ::MethodInfo*);
    struct Hook_m_GetCurScoreRewardRows_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xF3D7720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetCurScoreRewardRows>b__4_0"; using Fn = Fn_m_GetCurScoreRewardRows_b_u_4_0; };
    ::System::Int32 m_GetCurScoreRewardRows_b_u_4_0(::RPG::GameCore::RogueScoreRewardRow* a1, ::RPG::GameCore::RogueScoreRewardRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESCOREREWARDDATA_U_U_C_GETCURSCOREREWARDROWS_B_4_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::RogueScoreRewardRow*, ::RPG::GameCore::RogueScoreRewardRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESCOREREWARDDATA_U_U_C_GETCURSCOREREWARDROWS_B_4_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueScoreRewardData__u_u_c) == 0x10, "RogueScoreRewardData__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
