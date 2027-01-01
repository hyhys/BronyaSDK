#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPOSEADJUSTER_CTOR_OFFSET UNITYSDK_OFFSET(0xEA68900)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPOSEADJUSTER_GETPOSEPOINT_OFFSET UNITYSDK_OFFSET(0xEA68800)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftPoseAdjuster_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84659u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PosePoints = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA68900u;
    static constexpr ::std::uintptr_t kRva_GetPosePoint = 0xEA68800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftPoseAdjuster_TypeDefinitionIndex = 84659u;
#pragma pack(push, 1)
class MechCraftPoseAdjuster : public ::UnityEngine::MonoBehaviour {
public:
    using PosePointInfo = ::RPG::Client::MechCraft::View::MechCraftPoseAdjuster__PosePointInfo;
    using u_u_c_u_DisplayClass2_0 = ::RPG::Client::MechCraft::View::MechCraftPoseAdjuster__u_u_c_u_DisplayClass2_0;
    ::Il2CppList<::RPG::Client::MechCraft::View::MechCraftPoseAdjuster__PosePointInfo>* m_PosePoints; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA68900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPOSEADJUSTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPOSEADJUSTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPosePoint = ::UnityEngine::Transform* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPosePoint { static constexpr ::std::uintptr_t rva = 0xEA68800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPosePoint"; using Fn = Fn_GetPosePoint; };
    ::UnityEngine::Transform* GetPosePoint(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPOSEADJUSTER_GETPOSEPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPOSEADJUSTER_GETPOSEPOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftPoseAdjuster) == 0x20, "MechCraftPoseAdjuster size mismatch");
static_assert(offsetof(MechCraftPoseAdjuster, m_PosePoints) == 0x18, "MechCraftPoseAdjuster.m_PosePoints offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
