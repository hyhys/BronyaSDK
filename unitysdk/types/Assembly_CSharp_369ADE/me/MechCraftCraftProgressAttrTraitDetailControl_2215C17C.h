#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xEA43A50)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xEA43A90)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROL_U_U_C_REFRESHATTRIBUTETYPES_B_14_1_OFFSET UNITYSDK_OFFSET(0xEA43AA0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROL_U_U_C_REFRESHTRAITS_B_15_1_OFFSET UNITYSDK_OFFSET(0xEA43BE0)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftProgressAttrTraitDetailControl__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84610u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x5F0B0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_14_1 = 0x5F0B8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_15_1 = 0x5F0C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEA43A50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA43A90u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshAttributeTypes_b_u_14_1 = 0xEA43AA0u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshTraits_b_u_15_1 = 0xEA43BE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftProgressAttrTraitDetailControl__u_u_c_TypeDefinitionIndex = 84610u;
#pragma pack(push, 1)
class MechCraftCraftProgressAttrTraitDetailControl__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::MechCraft::View::MechCraftCraftProgressAttrTraitDetailControl__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftCraftProgressAttrTraitDetailControl__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MechCraftCraftProgressAttrTraitDetailControl__u_u_c_TypeDefinitionIndex, 0x5F0B0u));
    }
    [[nodiscard]] static ::RPG::Client::MechCraft::View::MechCraftNodeListControl__CBPOMADILDL** StaticGet_u_u_9_u_14_1() noexcept {
        return reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftNodeListControl__CBPOMADILDL**>(::Il2CppClass::GetStaticFieldFromIndex(MechCraftCraftProgressAttrTraitDetailControl__u_u_c_TypeDefinitionIndex, 0x5F0B8u));
    }
    [[nodiscard]] static ::RPG::Client::MechCraft::View::MechCraftNodeListControl__CBPOMADILDL** StaticGet_u_u_9_u_15_1() noexcept {
        return reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftNodeListControl__CBPOMADILDL**>(::Il2CppClass::GetStaticFieldFromIndex(MechCraftCraftProgressAttrTraitDetailControl__u_u_c_TypeDefinitionIndex, 0x5F0C0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEA43A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA43A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RefreshAttributeTypes_b_u_14_1 = ::System::Action* (*)(void*, ::UnityEngine::GameObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_RefreshAttributeTypes_b_u_14_1 { static constexpr ::std::uintptr_t rva = 0xEA43AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshAttributeTypes>b__14_1"; using Fn = Fn_u_u_RefreshAttributeTypes_b_u_14_1; };
    ::System::Action* u_u_RefreshAttributeTypes_b_u_14_1(::UnityEngine::GameObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROL_U_U_C_REFRESHATTRIBUTETYPES_B_14_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, ::UnityEngine::GameObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROL_U_U_C_REFRESHATTRIBUTETYPES_B_14_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_RefreshTraits_b_u_15_1 = ::System::Action* (*)(void*, ::UnityEngine::GameObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_RefreshTraits_b_u_15_1 { static constexpr ::std::uintptr_t rva = 0xEA43BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshTraits>b__15_1"; using Fn = Fn_u_u_RefreshTraits_b_u_15_1; };
    ::System::Action* u_u_RefreshTraits_b_u_15_1(::UnityEngine::GameObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROL_U_U_C_REFRESHTRAITS_B_15_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, ::UnityEngine::GameObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROL_U_U_C_REFRESHTRAITS_B_15_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftProgressAttrTraitDetailControl__u_u_c) == 0x10, "MechCraftCraftProgressAttrTraitDetailControl__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
