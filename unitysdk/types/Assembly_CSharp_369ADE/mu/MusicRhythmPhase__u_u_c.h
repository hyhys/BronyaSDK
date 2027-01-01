#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MUSICRHYTHMPHASE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xED1D150)
#define RPG_CLIENT_MUSICRHYTHMPHASE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xED1D190)
#define RPG_CLIENT_MUSICRHYTHMPHASE_U_U_C_GETALLTRACKS_B_2_0_OFFSET UNITYSDK_OFFSET(0xED1D1A0)
#define RPG_CLIENT_MUSICRHYTHMPHASE_U_U_C_GETALLGROUPS_B_3_0_OFFSET UNITYSDK_OFFSET(0xED1D1D0)
#define RPG_CLIENT_MUSICRHYTHMPHASE_U_U_C_GETFIRSTSHOWGROUP_B_4_0_OFFSET UNITYSDK_OFFSET(0xED1D220)

namespace RPG::Client {
namespace offsets {
struct MusicRhythmPhase__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64407u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_0 = 0x127C0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0x127C8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x127D0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_0 = 0x127D8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xED1D150u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED1D190u;
    static constexpr ::std::uintptr_t kRva_m_GetAllTracks_b_u_2_0 = 0xED1D1A0u;
    static constexpr ::std::uintptr_t kRva_m_GetAllGroups_b_u_3_0 = 0xED1D1D0u;
    static constexpr ::std::uintptr_t kRva_m_GetFirstShowGroup_b_u_4_0 = 0xED1D220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MusicRhythmPhase__u_u_c_TypeDefinitionIndex = 64407u;
#pragma pack(push, 1)
class MusicRhythmPhase__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MusicRhythmPhase__u_u_c_TypeDefinitionIndex, 0x127C0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MusicRhythmPhase__u_u_c_TypeDefinitionIndex, 0x127C8u));
    }
    [[nodiscard]] static ::RPG::Client::MusicRhythmPhase__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::MusicRhythmPhase__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MusicRhythmPhase__u_u_c_TypeDefinitionIndex, 0x127D0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MusicRhythmPhase__u_u_c_TypeDefinitionIndex, 0x127D8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xED1D150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMPHASE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMPHASE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED1D190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMPHASE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMPHASE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetAllTracks_b_u_2_0 = ::System::Int32 (*)(void*, ::RPG::Client::MusicRhythmTrack*, ::RPG::Client::MusicRhythmTrack*, const ::MethodInfo*);
    struct Hook_m_GetAllTracks_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xED1D1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAllTracks>b__2_0"; using Fn = Fn_m_GetAllTracks_b_u_2_0; };
    ::System::Int32 m_GetAllTracks_b_u_2_0(::RPG::Client::MusicRhythmTrack* a1, ::RPG::Client::MusicRhythmTrack* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMPHASE_U_U_C_GETALLTRACKS_B_2_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::MusicRhythmTrack*, ::RPG::Client::MusicRhythmTrack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMPHASE_U_U_C_GETALLTRACKS_B_2_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetAllGroups_b_u_3_0 = ::System::Int32 (*)(void*, ::RPG::Client::MusicRhythmGroup*, ::RPG::Client::MusicRhythmGroup*, const ::MethodInfo*);
    struct Hook_m_GetAllGroups_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xED1D1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAllGroups>b__3_0"; using Fn = Fn_m_GetAllGroups_b_u_3_0; };
    ::System::Int32 m_GetAllGroups_b_u_3_0(::RPG::Client::MusicRhythmGroup* a1, ::RPG::Client::MusicRhythmGroup* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMPHASE_U_U_C_GETALLGROUPS_B_3_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::MusicRhythmGroup*, ::RPG::Client::MusicRhythmGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMPHASE_U_U_C_GETALLGROUPS_B_3_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetFirstShowGroup_b_u_4_0 = ::System::Int32 (*)(void*, ::RPG::Client::MusicRhythmGroup*, ::RPG::Client::MusicRhythmGroup*, const ::MethodInfo*);
    struct Hook_m_GetFirstShowGroup_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xED1D220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetFirstShowGroup>b__4_0"; using Fn = Fn_m_GetFirstShowGroup_b_u_4_0; };
    ::System::Int32 m_GetFirstShowGroup_b_u_4_0(::RPG::Client::MusicRhythmGroup* a1, ::RPG::Client::MusicRhythmGroup* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMPHASE_U_U_C_GETFIRSTSHOWGROUP_B_4_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::MusicRhythmGroup*, ::RPG::Client::MusicRhythmGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMPHASE_U_U_C_GETFIRSTSHOWGROUP_B_4_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MusicRhythmPhase__u_u_c) == 0x10, "MusicRhythmPhase__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
