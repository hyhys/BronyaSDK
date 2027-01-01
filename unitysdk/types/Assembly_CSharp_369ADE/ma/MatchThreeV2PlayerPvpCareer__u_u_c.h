#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MATCHTHREEV2PLAYERPVPCAREER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE9DA9F0)
#define RPG_CLIENT_MATCHTHREEV2PLAYERPVPCAREER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE9DAA30)
#define RPG_CLIENT_MATCHTHREEV2PLAYERPVPCAREER_U_U_C_SYNCSOLOSTATISTICS_B_18_0_OFFSET UNITYSDK_OFFSET(0xE9DAA40)
#define RPG_CLIENT_MATCHTHREEV2PLAYERPVPCAREER_U_U_C_SYNCSOLOSTATISTICS_B_18_1_OFFSET UNITYSDK_OFFSET(0xE9DAA60)
#define RPG_CLIENT_MATCHTHREEV2PLAYERPVPCAREER_U_U_C_SYNCARENASTATISTICS_B_19_0_OFFSET UNITYSDK_OFFSET(0xE9DAA80)
#define RPG_CLIENT_MATCHTHREEV2PLAYERPVPCAREER_U_U_C_SYNCARENASTATISTICS_B_19_1_OFFSET UNITYSDK_OFFSET(0xE9DAAA0)

namespace RPG::Client {
namespace offsets {
struct MatchThreeV2PlayerPvpCareer__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69137u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_19_1 = 0x58DC0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_18_1 = 0x58DC8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x58DD0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_18_0 = 0x58DD8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_19_0 = 0x58DE0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE9DA9F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9DAA30u;
    static constexpr ::std::uintptr_t kRva_m_SyncSoloStatistics_b_u_18_0 = 0xE9DAA40u;
    static constexpr ::std::uintptr_t kRva_m_SyncSoloStatistics_b_u_18_1 = 0xE9DAA60u;
    static constexpr ::std::uintptr_t kRva_m_SyncArenaStatistics_b_u_19_0 = 0xE9DAA80u;
    static constexpr ::std::uintptr_t kRva_m_SyncArenaStatistics_b_u_19_1 = 0xE9DAAA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeV2PlayerPvpCareer__u_u_c_TypeDefinitionIndex = 69137u;
#pragma pack(push, 1)
class MatchThreeV2PlayerPvpCareer__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_19_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MatchThreeV2PlayerPvpCareer__u_u_c_TypeDefinitionIndex, 0x58DC0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_18_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MatchThreeV2PlayerPvpCareer__u_u_c_TypeDefinitionIndex, 0x58DC8u));
    }
    [[nodiscard]] static ::RPG::Client::MatchThreeV2PlayerPvpCareer__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::MatchThreeV2PlayerPvpCareer__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MatchThreeV2PlayerPvpCareer__u_u_c_TypeDefinitionIndex, 0x58DD0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_18_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MatchThreeV2PlayerPvpCareer__u_u_c_TypeDefinitionIndex, 0x58DD8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_19_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MatchThreeV2PlayerPvpCareer__u_u_c_TypeDefinitionIndex, 0x58DE0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE9DA9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERPVPCAREER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERPVPCAREER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9DAA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERPVPCAREER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERPVPCAREER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncSoloStatistics_b_u_18_0 = ::JHGPKBIJHDE (*)(void*, ::APAMFCKFHLL*, const ::MethodInfo*);
    struct Hook_m_SyncSoloStatistics_b_u_18_0 { static constexpr ::std::uintptr_t rva = 0xE9DAA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SyncSoloStatistics>b__18_0"; using Fn = Fn_m_SyncSoloStatistics_b_u_18_0; };
    ::JHGPKBIJHDE m_SyncSoloStatistics_b_u_18_0(::APAMFCKFHLL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERPVPCAREER_U_U_C_SYNCSOLOSTATISTICS_B_18_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::JHGPKBIJHDE (*)(void*, ::APAMFCKFHLL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERPVPCAREER_U_U_C_SYNCSOLOSTATISTICS_B_18_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncSoloStatistics_b_u_18_1 = ::System::UInt32 (*)(void*, ::APAMFCKFHLL*, const ::MethodInfo*);
    struct Hook_m_SyncSoloStatistics_b_u_18_1 { static constexpr ::std::uintptr_t rva = 0xE9DAA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SyncSoloStatistics>b__18_1"; using Fn = Fn_m_SyncSoloStatistics_b_u_18_1; };
    ::System::UInt32 m_SyncSoloStatistics_b_u_18_1(::APAMFCKFHLL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERPVPCAREER_U_U_C_SYNCSOLOSTATISTICS_B_18_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::APAMFCKFHLL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERPVPCAREER_U_U_C_SYNCSOLOSTATISTICS_B_18_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncArenaStatistics_b_u_19_0 = ::JHGPKBIJHDE (*)(void*, ::APAMFCKFHLL*, const ::MethodInfo*);
    struct Hook_m_SyncArenaStatistics_b_u_19_0 { static constexpr ::std::uintptr_t rva = 0xE9DAA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SyncArenaStatistics>b__19_0"; using Fn = Fn_m_SyncArenaStatistics_b_u_19_0; };
    ::JHGPKBIJHDE m_SyncArenaStatistics_b_u_19_0(::APAMFCKFHLL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERPVPCAREER_U_U_C_SYNCARENASTATISTICS_B_19_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::JHGPKBIJHDE (*)(void*, ::APAMFCKFHLL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERPVPCAREER_U_U_C_SYNCARENASTATISTICS_B_19_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncArenaStatistics_b_u_19_1 = ::System::UInt32 (*)(void*, ::APAMFCKFHLL*, const ::MethodInfo*);
    struct Hook_m_SyncArenaStatistics_b_u_19_1 { static constexpr ::std::uintptr_t rva = 0xE9DAAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SyncArenaStatistics>b__19_1"; using Fn = Fn_m_SyncArenaStatistics_b_u_19_1; };
    ::System::UInt32 m_SyncArenaStatistics_b_u_19_1(::APAMFCKFHLL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERPVPCAREER_U_U_C_SYNCARENASTATISTICS_B_19_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::APAMFCKFHLL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERPVPCAREER_U_U_C_SYNCARENASTATISTICS_B_19_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeV2PlayerPvpCareer__u_u_c) == 0x10, "MatchThreeV2PlayerPvpCareer__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
