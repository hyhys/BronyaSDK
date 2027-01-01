#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYMUSICRHYTHMMODULE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD750DD0)
#define RPG_CLIENT_ACTIVITYMUSICRHYTHMMODULE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD750E00)
#define RPG_CLIENT_ACTIVITYMUSICRHYTHMMODULE_U_U_C_GETALLPHASES_B_18_0_OFFSET UNITYSDK_OFFSET(0xD750E10)
#define RPG_CLIENT_ACTIVITYMUSICRHYTHMMODULE_U_U_C_GETALLSONGS_B_28_0_OFFSET UNITYSDK_OFFSET(0xD750E40)

namespace RPG::Client {
namespace offsets {
struct ActivityMusicRhythmModule__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64388u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3CA30u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_18_0 = 0x3CA38u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_28_0 = 0x3CA40u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD750DD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD750E00u;
    static constexpr ::std::uintptr_t kRva_m_GetAllPhases_b_u_18_0 = 0xD750E10u;
    static constexpr ::std::uintptr_t kRva_m_GetAllSongs_b_u_28_0 = 0xD750E40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityMusicRhythmModule__u_u_c_TypeDefinitionIndex = 64388u;
#pragma pack(push, 1)
class ActivityMusicRhythmModule__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::ActivityMusicRhythmModule__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ActivityMusicRhythmModule__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityMusicRhythmModule__u_u_c_TypeDefinitionIndex, 0x3CA30u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_18_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityMusicRhythmModule__u_u_c_TypeDefinitionIndex, 0x3CA38u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_28_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityMusicRhythmModule__u_u_c_TypeDefinitionIndex, 0x3CA40u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD750DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMUSICRHYTHMMODULE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMUSICRHYTHMMODULE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD750E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMUSICRHYTHMMODULE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMUSICRHYTHMMODULE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetAllPhases_b_u_18_0 = ::System::Int32 (*)(void*, ::RPG::Client::MusicRhythmPhase*, ::RPG::Client::MusicRhythmPhase*, const ::MethodInfo*);
    struct Hook_m_GetAllPhases_b_u_18_0 { static constexpr ::std::uintptr_t rva = 0xD750E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAllPhases>b__18_0"; using Fn = Fn_m_GetAllPhases_b_u_18_0; };
    ::System::Int32 m_GetAllPhases_b_u_18_0(::RPG::Client::MusicRhythmPhase* a1, ::RPG::Client::MusicRhythmPhase* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMUSICRHYTHMMODULE_U_U_C_GETALLPHASES_B_18_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::MusicRhythmPhase*, ::RPG::Client::MusicRhythmPhase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMUSICRHYTHMMODULE_U_U_C_GETALLPHASES_B_18_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetAllSongs_b_u_28_0 = ::System::Int32 (*)(void*, ::RPG::Client::MusicRhythmSong*, ::RPG::Client::MusicRhythmSong*, const ::MethodInfo*);
    struct Hook_m_GetAllSongs_b_u_28_0 { static constexpr ::std::uintptr_t rva = 0xD750E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAllSongs>b__28_0"; using Fn = Fn_m_GetAllSongs_b_u_28_0; };
    ::System::Int32 m_GetAllSongs_b_u_28_0(::RPG::Client::MusicRhythmSong* a1, ::RPG::Client::MusicRhythmSong* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMUSICRHYTHMMODULE_U_U_C_GETALLSONGS_B_28_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::MusicRhythmSong*, ::RPG::Client::MusicRhythmSong*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMUSICRHYTHMMODULE_U_U_C_GETALLSONGS_B_28_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityMusicRhythmModule__u_u_c) == 0x10, "ActivityMusicRhythmModule__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
