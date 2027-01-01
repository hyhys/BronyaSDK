#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define RPG_CLIENT_MATCHTHREEBOARD_U_U_C_U_DISPLAYCLASS35_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE99B4F0)
#define RPG_CLIENT_MATCHTHREEBOARD_U_U_C_U_DISPLAYCLASS35_0_DOPLAYCOPYPIECEEFFECT_B_0_OFFSET UNITYSDK_OFFSET(0xE9A2B40)
#define RPG_CLIENT_MATCHTHREEBOARD_U_U_C_U_DISPLAYCLASS35_0_DOPLAYCOPYPIECEEFFECT_B_2_OFFSET UNITYSDK_OFFSET(0xE9A2BE0)
#define RPG_CLIENT_MATCHTHREEBOARD_U_U_C_U_DISPLAYCLASS35_0_DOPLAYCOPYPIECEEFFECT_B_1_OFFSET UNITYSDK_OFFSET(0xE9A2C10)

namespace RPG::Client {
namespace offsets {
struct MatchThreeBoard__u_u_c_u_DisplayClass35_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69039u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onFinish = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_2 = 0x18u;
    static constexpr ::std::size_t kField_effect = 0x20u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x28u;
    static constexpr ::std::size_t kField_pieceData = 0x30u;
    static constexpr ::std::size_t kField_to = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE99B4F0u;
    static constexpr ::std::uintptr_t kRva_m_DoPlayCopyPieceEffect_b_u_0 = 0xE9A2B40u;
    static constexpr ::std::uintptr_t kRva_m_DoPlayCopyPieceEffect_b_u_2 = 0xE9A2BE0u;
    static constexpr ::std::uintptr_t kRva_m_DoPlayCopyPieceEffect_b_u_1 = 0xE9A2C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeBoard__u_u_c_u_DisplayClass35_0_TypeDefinitionIndex = 69039u;
#pragma pack(push, 1)
class MatchThreeBoard__u_u_c_u_DisplayClass35_0 : public ::Il2CppObject {
public:
    ::System::Action* onFinish; // 0x10
    ::System::Action* u_u_9_u_2; // 0x18
    ::RPG::Client::MatchThreeCopyPieceEffect* effect; // 0x20
    ::RPG::Client::MatchThreeBoard* u_u_4_u_this; // 0x28
    ::JEANAIHDCAA* pieceData; // 0x30
    ::UnityEngine::Vector2Int to; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE99B4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_U_U_C_U_DISPLAYCLASS35_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_U_U_C_U_DISPLAYCLASS35_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DoPlayCopyPieceEffect_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DoPlayCopyPieceEffect_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE9A2B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<DoPlayCopyPieceEffect>b__0"; using Fn = Fn_m_DoPlayCopyPieceEffect_b_u_0; };
    ::System::Void m_DoPlayCopyPieceEffect_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_U_U_C_U_DISPLAYCLASS35_0_DOPLAYCOPYPIECEEFFECT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_U_U_C_U_DISPLAYCLASS35_0_DOPLAYCOPYPIECEEFFECT_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DoPlayCopyPieceEffect_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DoPlayCopyPieceEffect_b_u_2 { static constexpr ::std::uintptr_t rva = 0xE9A2BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<DoPlayCopyPieceEffect>b__2"; using Fn = Fn_m_DoPlayCopyPieceEffect_b_u_2; };
    ::System::Void m_DoPlayCopyPieceEffect_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_U_U_C_U_DISPLAYCLASS35_0_DOPLAYCOPYPIECEEFFECT_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_U_U_C_U_DISPLAYCLASS35_0_DOPLAYCOPYPIECEEFFECT_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DoPlayCopyPieceEffect_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DoPlayCopyPieceEffect_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE9A2C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<DoPlayCopyPieceEffect>b__1"; using Fn = Fn_m_DoPlayCopyPieceEffect_b_u_1; };
    ::System::Void m_DoPlayCopyPieceEffect_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_U_U_C_U_DISPLAYCLASS35_0_DOPLAYCOPYPIECEEFFECT_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_U_U_C_U_DISPLAYCLASS35_0_DOPLAYCOPYPIECEEFFECT_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeBoard__u_u_c_u_DisplayClass35_0) == 0x40, "MatchThreeBoard__u_u_c_u_DisplayClass35_0 size mismatch");
static_assert(offsetof(MatchThreeBoard__u_u_c_u_DisplayClass35_0, onFinish) == 0x10, "MatchThreeBoard__u_u_c_u_DisplayClass35_0.onFinish offset mismatch");
static_assert(offsetof(MatchThreeBoard__u_u_c_u_DisplayClass35_0, u_u_9_u_2) == 0x18, "MatchThreeBoard__u_u_c_u_DisplayClass35_0.u_u_9_u_2 offset mismatch");
static_assert(offsetof(MatchThreeBoard__u_u_c_u_DisplayClass35_0, effect) == 0x20, "MatchThreeBoard__u_u_c_u_DisplayClass35_0.effect offset mismatch");
static_assert(offsetof(MatchThreeBoard__u_u_c_u_DisplayClass35_0, u_u_4_u_this) == 0x28, "MatchThreeBoard__u_u_c_u_DisplayClass35_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(MatchThreeBoard__u_u_c_u_DisplayClass35_0, pieceData) == 0x30, "MatchThreeBoard__u_u_c_u_DisplayClass35_0.pieceData offset mismatch");
static_assert(offsetof(MatchThreeBoard__u_u_c_u_DisplayClass35_0, to) == 0x38, "MatchThreeBoard__u_u_c_u_DisplayClass35_0.to offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
