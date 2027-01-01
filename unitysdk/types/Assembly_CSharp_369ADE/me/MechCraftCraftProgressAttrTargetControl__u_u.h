#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTARGETCONTROL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xEA40440)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTARGETCONTROL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xEA40480)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTARGETCONTROL_U_U_C_GETTARGETANCHORPOS_B_5_0_OFFSET UNITYSDK_OFFSET(0xEA40490)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTARGETCONTROL_U_U_C_REFRESH_B_6_1_OFFSET UNITYSDK_OFFSET(0xEA404B0)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftProgressAttrTargetControl__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84602u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_0 = 0x5EFA0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_1 = 0x5EFA8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x5EFB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEA40440u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA40480u;
    static constexpr ::std::uintptr_t kRva_m_GetTargetAnchorPos_b_u_5_0 = 0xEA40490u;
    static constexpr ::std::uintptr_t kRva_u_u_Refresh_b_u_6_1 = 0xEA404B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftProgressAttrTargetControl__u_u_c_TypeDefinitionIndex = 84602u;
#pragma pack(push, 1)
class MechCraftCraftProgressAttrTargetControl__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MechCraftCraftProgressAttrTargetControl__u_u_c_TypeDefinitionIndex, 0x5EFA0u));
    }
    [[nodiscard]] static ::RPG::Client::MechCraft::View::MechCraftNodeListControl__CBPOMADILDL** StaticGet_u_u_9_u_6_1() noexcept {
        return reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftNodeListControl__CBPOMADILDL**>(::Il2CppClass::GetStaticFieldFromIndex(MechCraftCraftProgressAttrTargetControl__u_u_c_TypeDefinitionIndex, 0x5EFA8u));
    }
    [[nodiscard]] static ::RPG::Client::MechCraft::View::MechCraftCraftProgressAttrTargetControl__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftCraftProgressAttrTargetControl__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MechCraftCraftProgressAttrTargetControl__u_u_c_TypeDefinitionIndex, 0x5EFB0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEA40440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTARGETCONTROL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTARGETCONTROL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA40480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTARGETCONTROL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTARGETCONTROL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetTargetAnchorPos_b_u_5_0 = ::Il2CppObject* (*)(void*, ::BHHPHPGCODJ*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetTargetAnchorPos_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xEA40490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetTargetAnchorPos>b__5_0"; using Fn = Fn_m_GetTargetAnchorPos_b_u_5_0; };
    ::Il2CppObject* m_GetTargetAnchorPos_b_u_5_0(::BHHPHPGCODJ* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTARGETCONTROL_U_U_C_GETTARGETANCHORPOS_B_5_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::BHHPHPGCODJ*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTARGETCONTROL_U_U_C_GETTARGETANCHORPOS_B_5_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_Refresh_b_u_6_1 = ::System::Action* (*)(void*, ::UnityEngine::GameObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Refresh_b_u_6_1 { static constexpr ::std::uintptr_t rva = 0xEA404B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Refresh>b__6_1"; using Fn = Fn_u_u_Refresh_b_u_6_1; };
    ::System::Action* u_u_Refresh_b_u_6_1(::UnityEngine::GameObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTARGETCONTROL_U_U_C_REFRESH_B_6_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, ::UnityEngine::GameObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTARGETCONTROL_U_U_C_REFRESH_B_6_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftProgressAttrTargetControl__u_u_c) == 0x10, "MechCraftCraftProgressAttrTargetControl__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
