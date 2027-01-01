#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DEEC5A0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1DEEC5E0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_U_U_C_UPDATEACHIEVEMENT_B_29_0_OFFSET UNITYSDK_OFFSET(0x1DEEC5F0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_U_U_C_UPDATESTATISTICS_B_31_0_OFFSET UNITYSDK_OFFSET(0x1DEEC600)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_U_U_C_UPDATERECENTPLAYERS_B_48_0_OFFSET UNITYSDK_OFFSET(0x1DEEC610)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct HoYoChannel__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8577u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_29_0 = 0x28A0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_31_0 = 0x28A8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_48_0 = 0x28B0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x28B8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DEEC5A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DEEC5E0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateAchievement_b_u_29_0 = 0x1DEEC5F0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateStatistics_b_u_31_0 = 0x1DEEC600u;
    static constexpr ::std::uintptr_t kRva_m_UpdateRecentPlayers_b_u_48_0 = 0x1DEEC610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoChannel__u_u_c_TypeDefinitionIndex = 8577u;
#pragma pack(push, 1)
class HoYoChannel__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_29_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannel__u_u_c_TypeDefinitionIndex, 0x28A0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_31_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannel__u_u_c_TypeDefinitionIndex, 0x28A8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_48_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannel__u_u_c_TypeDefinitionIndex, 0x28B0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::HoYoChannel__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannel__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannel__u_u_c_TypeDefinitionIndex, 0x28B8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DEEC5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DEEC5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateAchievement_b_u_29_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelAchievementsResult*, const ::MethodInfo*);
    struct Hook_m_UpdateAchievement_b_u_29_0 { static constexpr ::std::uintptr_t rva = 0x1DEEC5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdateAchievement>b__29_0"; using Fn = Fn_m_UpdateAchievement_b_u_29_0; };
    ::System::Void m_UpdateAchievement_b_u_29_0(::MiHoYo::SDK::PC::OS::HoYoChannelAchievementsResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_U_U_C_UPDATEACHIEVEMENT_B_29_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelAchievementsResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_U_U_C_UPDATEACHIEVEMENT_B_29_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateStatistics_b_u_31_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelStatisticsResult*, const ::MethodInfo*);
    struct Hook_m_UpdateStatistics_b_u_31_0 { static constexpr ::std::uintptr_t rva = 0x1DEEC600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdateStatistics>b__31_0"; using Fn = Fn_m_UpdateStatistics_b_u_31_0; };
    ::System::Void m_UpdateStatistics_b_u_31_0(::MiHoYo::SDK::PC::OS::HoYoChannelStatisticsResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_U_U_C_UPDATESTATISTICS_B_31_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelStatisticsResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_U_U_C_UPDATESTATISTICS_B_31_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateRecentPlayers_b_u_48_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelRecentPlayersResult*, const ::MethodInfo*);
    struct Hook_m_UpdateRecentPlayers_b_u_48_0 { static constexpr ::std::uintptr_t rva = 0x1DEEC610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdateRecentPlayers>b__48_0"; using Fn = Fn_m_UpdateRecentPlayers_b_u_48_0; };
    ::System::Void m_UpdateRecentPlayers_b_u_48_0(::MiHoYo::SDK::PC::OS::HoYoChannelRecentPlayersResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_U_U_C_UPDATERECENTPLAYERS_B_48_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelRecentPlayersResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_U_U_C_UPDATERECENTPLAYERS_B_48_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoChannel__u_u_c) == 0x10, "HoYoChannel__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
