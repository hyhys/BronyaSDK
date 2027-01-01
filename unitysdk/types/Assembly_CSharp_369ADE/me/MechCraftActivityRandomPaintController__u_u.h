#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ar/ArtPrefabPreview__MeshPartLodInfo.h"
#include "unitysdk/types/RPG_Client_Domain_8B9AA7/me/MechCraftPartType.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTACTIVITYRANDOMPAINTCONTROLLER_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE9FBF10)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTACTIVITYRANDOMPAINTCONTROLLER_U_U_C_U_DISPLAYCLASS2_0_START_B_0_OFFSET UNITYSDK_OFFSET(0xE9FC080)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftActivityRandomPaintController__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84656u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_partType = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9FBF10u;
    static constexpr ::std::uintptr_t kRva_m_Start_b_u_0 = 0xE9FC080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftActivityRandomPaintController__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 84656u;
#pragma pack(push, 1)
class MechCraftActivityRandomPaintController__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::RPG::Client::MechCraft::MechCraftPartType partType; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9FBF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTACTIVITYRANDOMPAINTCONTROLLER_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTACTIVITYRANDOMPAINTCONTROLLER_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Start_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::ArtPrefabPreview__MeshPartLodInfo, const ::MethodInfo*);
    struct Hook_m_Start_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE9FC080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Start>b__0"; using Fn = Fn_m_Start_b_u_0; };
    ::System::Boolean m_Start_b_u_0(::RPG::Client::ArtPrefabPreview__MeshPartLodInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTACTIVITYRANDOMPAINTCONTROLLER_U_U_C_U_DISPLAYCLASS2_0_START_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ArtPrefabPreview__MeshPartLodInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTACTIVITYRANDOMPAINTCONTROLLER_U_U_C_U_DISPLAYCLASS2_0_START_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftActivityRandomPaintController__u_u_c_u_DisplayClass2_0) == 0x18, "MechCraftActivityRandomPaintController__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(MechCraftActivityRandomPaintController__u_u_c_u_DisplayClass2_0, partType) == 0x10, "MechCraftActivityRandomPaintController__u_u_c_u_DisplayClass2_0.partType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
