#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_OPENWORLD_VOLUMEBASE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xEE5F5F0)
#define RPG_CLIENT_OPENWORLD_VOLUMEBASE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xEE5F630)
#define RPG_CLIENT_OPENWORLD_VOLUMEBASE_U_U_C_WRITEREGIONTOSTAGEVOLUMECONFIGV2_B_2_0_OFFSET UNITYSDK_OFFSET(0xEE5F640)

namespace RPG::Client::OpenWorld {
namespace offsets {
struct VolumeBase__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77358u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x29270u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0x29278u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEE5F5F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE5F630u;
    static constexpr ::std::uintptr_t kRva_m_WriteRegionToStageVolumeConfigV2_b_u_2_0 = 0xEE5F640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VolumeBase__u_u_c_TypeDefinitionIndex = 77358u;
#pragma pack(push, 1)
class VolumeBase__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::OpenWorld::VolumeBase__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::OpenWorld::VolumeBase__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(VolumeBase__u_u_c_TypeDefinitionIndex, 0x29270u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(VolumeBase__u_u_c_TypeDefinitionIndex, 0x29278u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEE5F5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_VOLUMEBASE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_VOLUMEBASE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE5F630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_VOLUMEBASE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_VOLUMEBASE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_WriteRegionToStageVolumeConfigV2_b_u_2_0 = ::RPG::MVector2 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_WriteRegionToStageVolumeConfigV2_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xEE5F640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<WriteRegionToStageVolumeConfigV2>b__2_0"; using Fn = Fn_m_WriteRegionToStageVolumeConfigV2_b_u_2_0; };
    ::RPG::MVector2 m_WriteRegionToStageVolumeConfigV2_b_u_2_0(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_VOLUMEBASE_U_U_C_WRITEREGIONTOSTAGEVOLUMECONFIGV2_B_2_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_VOLUMEBASE_U_U_C_WRITEREGIONTOSTAGEVOLUMECONFIGV2_B_2_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VolumeBase__u_u_c) == 0x10, "VolumeBase__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::OpenWorld
