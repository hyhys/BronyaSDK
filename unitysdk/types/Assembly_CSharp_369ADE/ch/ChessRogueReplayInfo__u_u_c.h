#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHESSROGUEREPLAYINFO_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDDA57B0)
#define RPG_CLIENT_CHESSROGUEREPLAYINFO_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDDA57F0)
#define RPG_CLIENT_CHESSROGUEREPLAYINFO_U_U_C_GETMAINSTORYUNLOCKPROGRESS_B_4_0_OFFSET UNITYSDK_OFFSET(0xDDA5800)
#define RPG_CLIENT_CHESSROGUEREPLAYINFO_U_U_C_GETMAINSTORYUNLOCKEDNUM_B_5_0_OFFSET UNITYSDK_OFFSET(0xDDA5850)
#define RPG_CLIENT_CHESSROGUEREPLAYINFO_U_U_C_GETUNLOCKEDPROGRESS_B_6_0_OFFSET UNITYSDK_OFFSET(0xDDA58A0)
#define RPG_CLIENT_CHESSROGUEREPLAYINFO_U_U_C_GETUNLOCKEDSUBSTORYNUM_B_7_0_OFFSET UNITYSDK_OFFSET(0xDDA58C0)

namespace RPG::Client {
namespace offsets {
struct ChessRogueReplayInfo__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70115u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_0 = 0x13F40u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_0 = 0x13F48u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_0 = 0x13F50u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_0 = 0x13F58u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x13F60u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDDA57B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDA57F0u;
    static constexpr ::std::uintptr_t kRva_m_GetMainStoryUnlockProgress_b_u_4_0 = 0xDDA5800u;
    static constexpr ::std::uintptr_t kRva_m_GetMainStoryUnlockedNum_b_u_5_0 = 0xDDA5850u;
    static constexpr ::std::uintptr_t kRva_m_GetUnlockedProgress_b_u_6_0 = 0xDDA58A0u;
    static constexpr ::std::uintptr_t kRva_m_GetUnlockedSubStoryNum_b_u_7_0 = 0xDDA58C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChessRogueReplayInfo__u_u_c_TypeDefinitionIndex = 70115u;
#pragma pack(push, 1)
class ChessRogueReplayInfo__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChessRogueReplayInfo__u_u_c_TypeDefinitionIndex, 0x13F40u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChessRogueReplayInfo__u_u_c_TypeDefinitionIndex, 0x13F48u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChessRogueReplayInfo__u_u_c_TypeDefinitionIndex, 0x13F50u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChessRogueReplayInfo__u_u_c_TypeDefinitionIndex, 0x13F58u));
    }
    [[nodiscard]] static ::RPG::Client::ChessRogueReplayInfo__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ChessRogueReplayInfo__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ChessRogueReplayInfo__u_u_c_TypeDefinitionIndex, 0x13F60u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDDA57B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEREPLAYINFO_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEREPLAYINFO_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDA57F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEREPLAYINFO_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEREPLAYINFO_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetMainStoryUnlockProgress_b_u_4_0 = ::System::Boolean (*)(void*, ::RPG::Client::ChessRogueMainMissionReplayDataItem*, const ::MethodInfo*);
    struct Hook_m_GetMainStoryUnlockProgress_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xDDA5800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetMainStoryUnlockProgress>b__4_0"; using Fn = Fn_m_GetMainStoryUnlockProgress_b_u_4_0; };
    ::System::Boolean m_GetMainStoryUnlockProgress_b_u_4_0(::RPG::Client::ChessRogueMainMissionReplayDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEREPLAYINFO_U_U_C_GETMAINSTORYUNLOCKPROGRESS_B_4_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChessRogueMainMissionReplayDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEREPLAYINFO_U_U_C_GETMAINSTORYUNLOCKPROGRESS_B_4_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetMainStoryUnlockedNum_b_u_5_0 = ::System::Boolean (*)(void*, ::RPG::Client::ChessRogueMainMissionReplayDataItem*, const ::MethodInfo*);
    struct Hook_m_GetMainStoryUnlockedNum_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xDDA5850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetMainStoryUnlockedNum>b__5_0"; using Fn = Fn_m_GetMainStoryUnlockedNum_b_u_5_0; };
    ::System::Boolean m_GetMainStoryUnlockedNum_b_u_5_0(::RPG::Client::ChessRogueMainMissionReplayDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEREPLAYINFO_U_U_C_GETMAINSTORYUNLOCKEDNUM_B_5_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChessRogueMainMissionReplayDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEREPLAYINFO_U_U_C_GETMAINSTORYUNLOCKEDNUM_B_5_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetUnlockedProgress_b_u_6_0 = ::System::Boolean (*)(void*, ::RPG::Client::ChessRogueSubMissionReplayDataItem*, const ::MethodInfo*);
    struct Hook_m_GetUnlockedProgress_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xDDA58A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetUnlockedProgress>b__6_0"; using Fn = Fn_m_GetUnlockedProgress_b_u_6_0; };
    ::System::Boolean m_GetUnlockedProgress_b_u_6_0(::RPG::Client::ChessRogueSubMissionReplayDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEREPLAYINFO_U_U_C_GETUNLOCKEDPROGRESS_B_6_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChessRogueSubMissionReplayDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEREPLAYINFO_U_U_C_GETUNLOCKEDPROGRESS_B_6_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetUnlockedSubStoryNum_b_u_7_0 = ::System::Boolean (*)(void*, ::RPG::Client::ChessRogueSubMissionReplayDataItem*, const ::MethodInfo*);
    struct Hook_m_GetUnlockedSubStoryNum_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xDDA58C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetUnlockedSubStoryNum>b__7_0"; using Fn = Fn_m_GetUnlockedSubStoryNum_b_u_7_0; };
    ::System::Boolean m_GetUnlockedSubStoryNum_b_u_7_0(::RPG::Client::ChessRogueSubMissionReplayDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEREPLAYINFO_U_U_C_GETUNLOCKEDSUBSTORYNUM_B_7_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChessRogueSubMissionReplayDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEREPLAYINFO_U_U_C_GETUNLOCKEDSUBSTORYNUM_B_7_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChessRogueReplayInfo__u_u_c) == 0x10, "ChessRogueReplayInfo__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
