#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/CharacterStoryMoveMixer__FCAGJPNNHPD.h"

#define RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xFD80270)
#define RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xFD802A0)
#define RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_U_U_C_INITFOOTSTEPVOLUME_B_11_0_OFFSET UNITYSDK_OFFSET(0xFD802B0)
#define RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_U_U_C_INITFOOTSTEPVOLUME_B_11_1_OFFSET UNITYSDK_OFFSET(0xFD80310)
#define RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_U_U_C_REBUILDFOOTSTEPCOMMANDS_B_12_0_OFFSET UNITYSDK_OFFSET(0xFD80330)

namespace RPGTools::Timeline {
namespace offsets {
struct CharacterStoryMoveMixer__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49891u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x7F20u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_12_0 = 0x7F28u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_11_1 = 0x7F30u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_11_0 = 0x7F38u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFD80270u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD802A0u;
    static constexpr ::std::uintptr_t kRva_m_InitFootstepVolume_b_u_11_0 = 0xFD802B0u;
    static constexpr ::std::uintptr_t kRva_m_InitFootstepVolume_b_u_11_1 = 0xFD80310u;
    static constexpr ::std::uintptr_t kRva_u_u_RebuildFootstepCommands_b_u_12_0 = 0xFD80330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterStoryMoveMixer__u_u_c_TypeDefinitionIndex = 49891u;
#pragma pack(push, 1)
class CharacterStoryMoveMixer__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPGTools::Timeline::CharacterStoryMoveMixer__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPGTools::Timeline::CharacterStoryMoveMixer__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(CharacterStoryMoveMixer__u_u_c_TypeDefinitionIndex, 0x7F20u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_12_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CharacterStoryMoveMixer__u_u_c_TypeDefinitionIndex, 0x7F28u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_11_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CharacterStoryMoveMixer__u_u_c_TypeDefinitionIndex, 0x7F30u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_11_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CharacterStoryMoveMixer__u_u_c_TypeDefinitionIndex, 0x7F38u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFD80270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD802A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitFootstepVolume_b_u_11_0 = ::System::Boolean (*)(void*, ::UnityEngine::Timeline::TimelineClip*, const ::MethodInfo*);
    struct Hook_m_InitFootstepVolume_b_u_11_0 { static constexpr ::std::uintptr_t rva = 0xFD802B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<InitFootstepVolume>b__11_0"; using Fn = Fn_m_InitFootstepVolume_b_u_11_0; };
    ::System::Boolean m_InitFootstepVolume_b_u_11_0(::UnityEngine::Timeline::TimelineClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_U_U_C_INITFOOTSTEPVOLUME_B_11_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Timeline::TimelineClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_U_U_C_INITFOOTSTEPVOLUME_B_11_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitFootstepVolume_b_u_11_1 = ::System::Double (*)(void*, ::UnityEngine::Timeline::TimelineClip*, const ::MethodInfo*);
    struct Hook_m_InitFootstepVolume_b_u_11_1 { static constexpr ::std::uintptr_t rva = 0xFD80310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<InitFootstepVolume>b__11_1"; using Fn = Fn_m_InitFootstepVolume_b_u_11_1; };
    ::System::Double m_InitFootstepVolume_b_u_11_1(::UnityEngine::Timeline::TimelineClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_U_U_C_INITFOOTSTEPVOLUME_B_11_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, ::UnityEngine::Timeline::TimelineClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_U_U_C_INITFOOTSTEPVOLUME_B_11_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_RebuildFootstepCommands_b_u_12_0 = ::System::Int32 (*)(void*, ::RPGTools::Timeline::CharacterStoryMoveMixer__FCAGJPNNHPD, ::RPGTools::Timeline::CharacterStoryMoveMixer__FCAGJPNNHPD, const ::MethodInfo*);
    struct Hook_u_u_RebuildFootstepCommands_b_u_12_0 { static constexpr ::std::uintptr_t rva = 0xFD80330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RebuildFootstepCommands>b__12_0"; using Fn = Fn_u_u_RebuildFootstepCommands_b_u_12_0; };
    ::System::Int32 u_u_RebuildFootstepCommands_b_u_12_0(::RPGTools::Timeline::CharacterStoryMoveMixer__FCAGJPNNHPD a1, ::RPGTools::Timeline::CharacterStoryMoveMixer__FCAGJPNNHPD a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_U_U_C_REBUILDFOOTSTEPCOMMANDS_B_12_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPGTools::Timeline::CharacterStoryMoveMixer__FCAGJPNNHPD, ::RPGTools::Timeline::CharacterStoryMoveMixer__FCAGJPNNHPD, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_U_U_C_REBUILDFOOTSTEPCOMMANDS_B_12_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterStoryMoveMixer__u_u_c) == 0x10, "CharacterStoryMoveMixer__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
