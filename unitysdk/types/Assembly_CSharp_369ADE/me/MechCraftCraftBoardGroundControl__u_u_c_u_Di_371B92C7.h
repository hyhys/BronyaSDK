#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROL_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEA11850)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROL_U_U_C_U_DISPLAYCLASS18_0_ONTUTORIALTARGETCELLSCHANGED_B_0_OFFSET UNITYSDK_OFFSET(0xEA149B0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROL_U_U_C_U_DISPLAYCLASS18_0_ONTUTORIALTARGETCELLSCHANGED_B_1_OFFSET UNITYSDK_OFFSET(0xEA14AF0)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftBoardGroundControl__u_u_c_u_DisplayClass18_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84533u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_newCells = 0x10u;
    static constexpr ::std::size_t kField_oldCells = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA11850u;
    static constexpr ::std::uintptr_t kRva_u_u_OnTutorialTargetCellsChanged_b_u_0 = 0xEA149B0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnTutorialTargetCellsChanged_b_u_1 = 0xEA14AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftBoardGroundControl__u_u_c_u_DisplayClass18_0_TypeDefinitionIndex = 84533u;
#pragma pack(push, 1)
class MechCraftCraftBoardGroundControl__u_u_c_u_DisplayClass18_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* newCells; // 0x10
    ::Il2CppObject* oldCells; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA11850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROL_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROL_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnTutorialTargetCellsChanged_b_u_0 = ::System::Boolean (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_u_u_OnTutorialTargetCellsChanged_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEA149B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnTutorialTargetCellsChanged>b__0"; using Fn = Fn_u_u_OnTutorialTargetCellsChanged_b_u_0; };
    ::System::Boolean u_u_OnTutorialTargetCellsChanged_b_u_0(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROL_U_U_C_U_DISPLAYCLASS18_0_ONTUTORIALTARGETCELLSCHANGED_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROL_U_U_C_U_DISPLAYCLASS18_0_ONTUTORIALTARGETCELLSCHANGED_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_OnTutorialTargetCellsChanged_b_u_1 = ::System::Boolean (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_u_u_OnTutorialTargetCellsChanged_b_u_1 { static constexpr ::std::uintptr_t rva = 0xEA14AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnTutorialTargetCellsChanged>b__1"; using Fn = Fn_u_u_OnTutorialTargetCellsChanged_b_u_1; };
    ::System::Boolean u_u_OnTutorialTargetCellsChanged_b_u_1(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROL_U_U_C_U_DISPLAYCLASS18_0_ONTUTORIALTARGETCELLSCHANGED_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROL_U_U_C_U_DISPLAYCLASS18_0_ONTUTORIALTARGETCELLSCHANGED_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftBoardGroundControl__u_u_c_u_DisplayClass18_0) == 0x20, "MechCraftCraftBoardGroundControl__u_u_c_u_DisplayClass18_0 size mismatch");
static_assert(offsetof(MechCraftCraftBoardGroundControl__u_u_c_u_DisplayClass18_0, newCells) == 0x10, "MechCraftCraftBoardGroundControl__u_u_c_u_DisplayClass18_0.newCells offset mismatch");
static_assert(offsetof(MechCraftCraftBoardGroundControl__u_u_c_u_DisplayClass18_0, oldCells) == 0x18, "MechCraftCraftBoardGroundControl__u_u_c_u_DisplayClass18_0.oldCells offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
