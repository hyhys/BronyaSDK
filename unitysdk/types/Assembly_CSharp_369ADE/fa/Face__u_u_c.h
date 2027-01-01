#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_NAVMAP_FIVEDIM_FACE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xED8FB10)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FACE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xED8FB40)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FACE_U_U_C_SORTENTITYICONS_B_59_0_OFFSET UNITYSDK_OFFSET(0xED8FB50)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FACE_U_U_C_GETTRACKINGENTITYICON_B_65_0_OFFSET UNITYSDK_OFFSET(0xED8FBA0)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FACE_U_U_C_GETTRACKINGMISSIONICON_B_66_0_OFFSET UNITYSDK_OFFSET(0xED8FC10)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FACE_U_U_C_HASCHESTICON_B_67_0_OFFSET UNITYSDK_OFFSET(0xED8FCE0)

namespace RPG::Client::NavMap::FiveDim {
namespace offsets {
struct Face__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78054u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_59_0 = 0x196F0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_65_0 = 0x196F8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x19700u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_66_0 = 0x19708u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_67_0 = 0x19710u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xED8FB10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED8FB40u;
    static constexpr ::std::uintptr_t kRva_m_SortEntityIcons_b_u_59_0 = 0xED8FB50u;
    static constexpr ::std::uintptr_t kRva_m_GetTrackingEntityIcon_b_u_65_0 = 0xED8FBA0u;
    static constexpr ::std::uintptr_t kRva_m_GetTrackingMissionIcon_b_u_66_0 = 0xED8FC10u;
    static constexpr ::std::uintptr_t kRva_m_HasChestIcon_b_u_67_0 = 0xED8FCE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Face__u_u_c_TypeDefinitionIndex = 78054u;
#pragma pack(push, 1)
class Face__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_59_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Face__u_u_c_TypeDefinitionIndex, 0x196F0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_65_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Face__u_u_c_TypeDefinitionIndex, 0x196F8u));
    }
    [[nodiscard]] static ::RPG::Client::NavMap::FiveDim::Face__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::NavMap::FiveDim::Face__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(Face__u_u_c_TypeDefinitionIndex, 0x19700u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_66_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Face__u_u_c_TypeDefinitionIndex, 0x19708u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_67_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Face__u_u_c_TypeDefinitionIndex, 0x19710u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xED8FB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FACE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FACE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED8FB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FACE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FACE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SortEntityIcons_b_u_59_0 = ::System::Int32 (*)(void*, ::RPG::Client::NavMap::FiveDim::EntityIcon*, ::RPG::Client::NavMap::FiveDim::EntityIcon*, const ::MethodInfo*);
    struct Hook_m_SortEntityIcons_b_u_59_0 { static constexpr ::std::uintptr_t rva = 0xED8FB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SortEntityIcons>b__59_0"; using Fn = Fn_m_SortEntityIcons_b_u_59_0; };
    ::System::Int32 m_SortEntityIcons_b_u_59_0(::RPG::Client::NavMap::FiveDim::EntityIcon* a1, ::RPG::Client::NavMap::FiveDim::EntityIcon* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FACE_U_U_C_SORTENTITYICONS_B_59_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::NavMap::FiveDim::EntityIcon*, ::RPG::Client::NavMap::FiveDim::EntityIcon*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FACE_U_U_C_SORTENTITYICONS_B_59_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetTrackingEntityIcon_b_u_65_0 = ::System::Boolean (*)(void*, ::RPG::Client::NavMap::FiveDim::EntityIcon*, const ::MethodInfo*);
    struct Hook_m_GetTrackingEntityIcon_b_u_65_0 { static constexpr ::std::uintptr_t rva = 0xED8FBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetTrackingEntityIcon>b__65_0"; using Fn = Fn_m_GetTrackingEntityIcon_b_u_65_0; };
    ::System::Boolean m_GetTrackingEntityIcon_b_u_65_0(::RPG::Client::NavMap::FiveDim::EntityIcon* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FACE_U_U_C_GETTRACKINGENTITYICON_B_65_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::NavMap::FiveDim::EntityIcon*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FACE_U_U_C_GETTRACKINGENTITYICON_B_65_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetTrackingMissionIcon_b_u_66_0 = ::System::Boolean (*)(void*, ::RPG::Client::NavMap::FiveDim::MissionIcon*, const ::MethodInfo*);
    struct Hook_m_GetTrackingMissionIcon_b_u_66_0 { static constexpr ::std::uintptr_t rva = 0xED8FC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetTrackingMissionIcon>b__66_0"; using Fn = Fn_m_GetTrackingMissionIcon_b_u_66_0; };
    ::System::Boolean m_GetTrackingMissionIcon_b_u_66_0(::RPG::Client::NavMap::FiveDim::MissionIcon* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FACE_U_U_C_GETTRACKINGMISSIONICON_B_66_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::NavMap::FiveDim::MissionIcon*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FACE_U_U_C_GETTRACKINGMISSIONICON_B_66_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HasChestIcon_b_u_67_0 = ::System::Boolean (*)(void*, ::RPG::Client::NavMap::FiveDim::EntityIcon*, const ::MethodInfo*);
    struct Hook_m_HasChestIcon_b_u_67_0 { static constexpr ::std::uintptr_t rva = 0xED8FCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HasChestIcon>b__67_0"; using Fn = Fn_m_HasChestIcon_b_u_67_0; };
    ::System::Boolean m_HasChestIcon_b_u_67_0(::RPG::Client::NavMap::FiveDim::EntityIcon* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FACE_U_U_C_HASCHESTICON_B_67_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::NavMap::FiveDim::EntityIcon*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FACE_U_U_C_HASCHESTICON_B_67_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Face__u_u_c) == 0x10, "Face__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::NavMap::FiveDim
