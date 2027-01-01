#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TREASURECHALLENGEINSTANCE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF782250)
#define RPG_CLIENT_TREASURECHALLENGEINSTANCE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF782280)
#define RPG_CLIENT_TREASURECHALLENGEINSTANCE_U_U_C_ONENTERBATTLE_B_50_0_OFFSET UNITYSDK_OFFSET(0xF782290)
#define RPG_CLIENT_TREASURECHALLENGEINSTANCE_U_U_C_ONENTERBATTLE_B_50_1_OFFSET UNITYSDK_OFFSET(0xF7822A0)
#define RPG_CLIENT_TREASURECHALLENGEINSTANCE_U_U_C_ONENTERBATTLE_B_50_2_OFFSET UNITYSDK_OFFSET(0xF7822B0)
#define RPG_CLIENT_TREASURECHALLENGEINSTANCE_U_U_C_ONENTERBATTLE_B_50_3_OFFSET UNITYSDK_OFFSET(0xF7822C0)
#define RPG_CLIENT_TREASURECHALLENGEINSTANCE_U_U_C_TRYTRACKFIRSTSTARTMISSION_B_53_0_OFFSET UNITYSDK_OFFSET(0xF7822D0)

namespace RPG::Client {
namespace offsets {
struct TreasureChallengeInstance__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69917u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_50_3 = 0x36600u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x36608u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_50_1 = 0x36610u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_53_0 = 0x36618u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_50_0 = 0x36620u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_50_2 = 0x36628u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF782250u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF782280u;
    static constexpr ::std::uintptr_t kRva_m_OnEnterBattle_b_u_50_0 = 0xF782290u;
    static constexpr ::std::uintptr_t kRva_m_OnEnterBattle_b_u_50_1 = 0xF7822A0u;
    static constexpr ::std::uintptr_t kRva_m_OnEnterBattle_b_u_50_2 = 0xF7822B0u;
    static constexpr ::std::uintptr_t kRva_m_OnEnterBattle_b_u_50_3 = 0xF7822C0u;
    static constexpr ::std::uintptr_t kRva_m_TryTrackFirstStartMission_b_u_53_0 = 0xF7822D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TreasureChallengeInstance__u_u_c_TypeDefinitionIndex = 69917u;
#pragma pack(push, 1)
class TreasureChallengeInstance__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_50_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TreasureChallengeInstance__u_u_c_TypeDefinitionIndex, 0x36600u));
    }
    [[nodiscard]] static ::RPG::Client::TreasureChallengeInstance__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::TreasureChallengeInstance__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(TreasureChallengeInstance__u_u_c_TypeDefinitionIndex, 0x36608u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_50_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TreasureChallengeInstance__u_u_c_TypeDefinitionIndex, 0x36610u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_53_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TreasureChallengeInstance__u_u_c_TypeDefinitionIndex, 0x36618u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_50_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TreasureChallengeInstance__u_u_c_TypeDefinitionIndex, 0x36620u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_50_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TreasureChallengeInstance__u_u_c_TypeDefinitionIndex, 0x36628u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF782250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGEINSTANCE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGEINSTANCE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF782280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGEINSTANCE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGEINSTANCE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnEnterBattle_b_u_50_0 = ::System::UInt32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnEnterBattle_b_u_50_0 { static constexpr ::std::uintptr_t rva = 0xF782290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnEnterBattle>b__50_0"; using Fn = Fn_m_OnEnterBattle_b_u_50_0; };
    ::System::UInt32 m_OnEnterBattle_b_u_50_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGEINSTANCE_U_U_C_ONENTERBATTLE_B_50_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGEINSTANCE_U_U_C_ONENTERBATTLE_B_50_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnEnterBattle_b_u_50_1 = ::System::UInt32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnEnterBattle_b_u_50_1 { static constexpr ::std::uintptr_t rva = 0xF7822A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnEnterBattle>b__50_1"; using Fn = Fn_m_OnEnterBattle_b_u_50_1; };
    ::System::UInt32 m_OnEnterBattle_b_u_50_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGEINSTANCE_U_U_C_ONENTERBATTLE_B_50_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGEINSTANCE_U_U_C_ONENTERBATTLE_B_50_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnEnterBattle_b_u_50_2 = ::System::UInt32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnEnterBattle_b_u_50_2 { static constexpr ::std::uintptr_t rva = 0xF7822B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnEnterBattle>b__50_2"; using Fn = Fn_m_OnEnterBattle_b_u_50_2; };
    ::System::UInt32 m_OnEnterBattle_b_u_50_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGEINSTANCE_U_U_C_ONENTERBATTLE_B_50_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGEINSTANCE_U_U_C_ONENTERBATTLE_B_50_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnEnterBattle_b_u_50_3 = ::RPG::Client::TreasureChallengeTargetStatus (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnEnterBattle_b_u_50_3 { static constexpr ::std::uintptr_t rva = 0xF7822C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnEnterBattle>b__50_3"; using Fn = Fn_m_OnEnterBattle_b_u_50_3; };
    ::RPG::Client::TreasureChallengeTargetStatus m_OnEnterBattle_b_u_50_3(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGEINSTANCE_U_U_C_ONENTERBATTLE_B_50_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TreasureChallengeTargetStatus (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGEINSTANCE_U_U_C_ONENTERBATTLE_B_50_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryTrackFirstStartMission_b_u_53_0 = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MainMissionData*>*, const ::MethodInfo*);
    struct Hook_m_TryTrackFirstStartMission_b_u_53_0 { static constexpr ::std::uintptr_t rva = 0xF7822D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryTrackFirstStartMission>b__53_0"; using Fn = Fn_m_TryTrackFirstStartMission_b_u_53_0; };
    ::System::Void m_TryTrackFirstStartMission_b_u_53_0(::Il2CppList<::RPG::Client::MainMissionData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASURECHALLENGEINSTANCE_U_U_C_TRYTRACKFIRSTSTARTMISSION_B_53_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MainMissionData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASURECHALLENGEINSTANCE_U_U_C_TRYTRACKFIRSTSTARTMISSION_B_53_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TreasureChallengeInstance__u_u_c) == 0x10, "TreasureChallengeInstance__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
