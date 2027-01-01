#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECESHAPECONTROL_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEA214C0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECESHAPECONTROL_U_U_C_U_DISPLAYCLASS15_0_REFRESHGEOMETRY_B_0_OFFSET UNITYSDK_OFFSET(0xEA21590)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECESHAPECONTROL_U_U_C_U_DISPLAYCLASS15_0_REFRESHGEOMETRY_B_1_OFFSET UNITYSDK_OFFSET(0xEA21720)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftChipPieceShapeControl__u_u_c_u_DisplayClass15_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84557u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_boundingBoxSize = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA214C0u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshGeometry_b_u_0 = 0xEA21590u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshGeometry_b_u_1 = 0xEA21720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftChipPieceShapeControl__u_u_c_u_DisplayClass15_0_TypeDefinitionIndex = 84557u;
#pragma pack(push, 1)
class MechCraftCraftChipPieceShapeControl__u_u_c_u_DisplayClass15_0 : public ::Il2CppObject {
public:
    ::RPG::Client::MechCraft::View::MechCraftCraftChipPieceShapeControl* u_u_4_u_this; // 0x10
    ::UnityEngine::Vector2 boundingBoxSize; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA214C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECESHAPECONTROL_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECESHAPECONTROL_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RefreshGeometry_b_u_0 = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_RefreshGeometry_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEA21590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshGeometry>b__0"; using Fn = Fn_u_u_RefreshGeometry_b_u_0; };
    ::UnityEngine::GameObject* u_u_RefreshGeometry_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECESHAPECONTROL_U_U_C_U_DISPLAYCLASS15_0_REFRESHGEOMETRY_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECESHAPECONTROL_U_U_C_U_DISPLAYCLASS15_0_REFRESHGEOMETRY_B_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RefreshGeometry_b_u_1 = ::System::Action* (*)(void*, ::UnityEngine::GameObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_RefreshGeometry_b_u_1 { static constexpr ::std::uintptr_t rva = 0xEA21720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshGeometry>b__1"; using Fn = Fn_u_u_RefreshGeometry_b_u_1; };
    ::System::Action* u_u_RefreshGeometry_b_u_1(::UnityEngine::GameObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECESHAPECONTROL_U_U_C_U_DISPLAYCLASS15_0_REFRESHGEOMETRY_B_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, ::UnityEngine::GameObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECESHAPECONTROL_U_U_C_U_DISPLAYCLASS15_0_REFRESHGEOMETRY_B_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftChipPieceShapeControl__u_u_c_u_DisplayClass15_0) == 0x20, "MechCraftCraftChipPieceShapeControl__u_u_c_u_DisplayClass15_0 size mismatch");
static_assert(offsetof(MechCraftCraftChipPieceShapeControl__u_u_c_u_DisplayClass15_0, u_u_4_u_this) == 0x10, "MechCraftCraftChipPieceShapeControl__u_u_c_u_DisplayClass15_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(MechCraftCraftChipPieceShapeControl__u_u_c_u_DisplayClass15_0, boundingBoxSize) == 0x18, "MechCraftCraftChipPieceShapeControl__u_u_c_u_DisplayClass15_0.boundingBoxSize offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
