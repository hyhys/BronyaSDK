#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_NAVMAP_FIVEDIM_CARTOGRAPHYFIVEDIM_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xED8BAE0)
#define RPG_CLIENT_NAVMAP_FIVEDIM_CARTOGRAPHYFIVEDIM_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xED8BB10)
#define RPG_CLIENT_NAVMAP_FIVEDIM_CARTOGRAPHYFIVEDIM_U_U_C_GETCHESTICONS_B_5_0_OFFSET UNITYSDK_OFFSET(0xED8BB20)
#define RPG_CLIENT_NAVMAP_FIVEDIM_CARTOGRAPHYFIVEDIM_U_U_C_COLLECTTRACKINGMISSIONICON_B_10_0_OFFSET UNITYSDK_OFFSET(0xED8BB40)
#define RPG_CLIENT_NAVMAP_FIVEDIM_CARTOGRAPHYFIVEDIM_U_U_C_GET_ALLFACES_B_20_0_OFFSET UNITYSDK_OFFSET(0xED8BBB0)

namespace RPG::Client::NavMap::FiveDim {
namespace offsets {
struct CartographyFiveDim__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78040u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_10_0 = 0x19240u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x19248u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_20_0 = 0x19250u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_0 = 0x19258u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xED8BAE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED8BB10u;
    static constexpr ::std::uintptr_t kRva_m_GetChestIcons_b_u_5_0 = 0xED8BB20u;
    static constexpr ::std::uintptr_t kRva_u_u_CollectTrackingMissionIcon_b_u_10_0 = 0xED8BB40u;
    static constexpr ::std::uintptr_t kRva__get_AllFaces_b_u_20_0 = 0xED8BBB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CartographyFiveDim__u_u_c_TypeDefinitionIndex = 78040u;
#pragma pack(push, 1)
class CartographyFiveDim__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_10_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CartographyFiveDim__u_u_c_TypeDefinitionIndex, 0x19240u));
    }
    [[nodiscard]] static ::RPG::Client::NavMap::FiveDim::CartographyFiveDim__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::NavMap::FiveDim::CartographyFiveDim__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(CartographyFiveDim__u_u_c_TypeDefinitionIndex, 0x19248u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_20_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CartographyFiveDim__u_u_c_TypeDefinitionIndex, 0x19250u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CartographyFiveDim__u_u_c_TypeDefinitionIndex, 0x19258u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xED8BAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_CARTOGRAPHYFIVEDIM_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_CARTOGRAPHYFIVEDIM_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED8BB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_CARTOGRAPHYFIVEDIM_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_CARTOGRAPHYFIVEDIM_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetChestIcons_b_u_5_0 = ::System::Boolean (*)(void*, ::RPG::Client::NavMap::FiveDim::EntityIcon*, const ::MethodInfo*);
    struct Hook_m_GetChestIcons_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xED8BB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetChestIcons>b__5_0"; using Fn = Fn_m_GetChestIcons_b_u_5_0; };
    ::System::Boolean m_GetChestIcons_b_u_5_0(::RPG::Client::NavMap::FiveDim::EntityIcon* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_CARTOGRAPHYFIVEDIM_U_U_C_GETCHESTICONS_B_5_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::NavMap::FiveDim::EntityIcon*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_CARTOGRAPHYFIVEDIM_U_U_C_GETCHESTICONS_B_5_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CollectTrackingMissionIcon_b_u_10_0 = ::System::Int32 (*)(void*, ::RPG::Client::SubMissionData*, ::RPG::Client::SubMissionData*, const ::MethodInfo*);
    struct Hook_u_u_CollectTrackingMissionIcon_b_u_10_0 { static constexpr ::std::uintptr_t rva = 0xED8BB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CollectTrackingMissionIcon>b__10_0"; using Fn = Fn_u_u_CollectTrackingMissionIcon_b_u_10_0; };
    ::System::Int32 u_u_CollectTrackingMissionIcon_b_u_10_0(::RPG::Client::SubMissionData* a1, ::RPG::Client::SubMissionData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_CARTOGRAPHYFIVEDIM_U_U_C_COLLECTTRACKINGMISSIONICON_B_10_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::SubMissionData*, ::RPG::Client::SubMissionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_CARTOGRAPHYFIVEDIM_U_U_C_COLLECTTRACKINGMISSIONICON_B_10_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__get_AllFaces_b_u_20_0 = ::Il2CppObject* (*)(void*, ::APAHPCEMFND*, const ::MethodInfo*);
    struct Hook__get_AllFaces_b_u_20_0 { static constexpr ::std::uintptr_t rva = 0xED8BBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_AllFaces>b__20_0"; using Fn = Fn__get_AllFaces_b_u_20_0; };
    ::Il2CppObject* _get_AllFaces_b_u_20_0(::APAHPCEMFND* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_CARTOGRAPHYFIVEDIM_U_U_C_GET_ALLFACES_B_20_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::APAHPCEMFND*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_CARTOGRAPHYFIVEDIM_U_U_C_GET_ALLFACES_B_20_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CartographyFiveDim__u_u_c) == 0x10, "CartographyFiveDim__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::NavMap::FiveDim
