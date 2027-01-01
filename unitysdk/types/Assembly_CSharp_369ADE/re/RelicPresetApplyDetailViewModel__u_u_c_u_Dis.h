#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RELICPRESETAPPLYDETAILVIEWMODEL_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF2A3BD0)
#define RPG_CLIENT_RELICPRESETAPPLYDETAILVIEWMODEL_U_U_C_U_DISPLAYCLASS12_0_BUILDPLANVIEWMODELS_B_0_OFFSET UNITYSDK_OFFSET(0xF2A4210)

namespace RPG::Client {
namespace offsets {
struct RelicPresetApplyDetailViewModel__u_u_c_u_DisplayClass12_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70004u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_avatar = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2A3BD0u;
    static constexpr ::std::uintptr_t kRva_m_BuildPlanViewModels_b_u_0 = 0xF2A4210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicPresetApplyDetailViewModel__u_u_c_u_DisplayClass12_0_TypeDefinitionIndex = 70004u;
#pragma pack(push, 1)
class RelicPresetApplyDetailViewModel__u_u_c_u_DisplayClass12_0 : public ::Il2CppObject {
public:
    ::RPG::Client::RelicPresetApplyDetailViewModel* u_u_4_u_this; // 0x10
    ::RPG::AvatarSystem::IAvatar* avatar; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2A3BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETAPPLYDETAILVIEWMODEL_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETAPPLYDETAILVIEWMODEL_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildPlanViewModels_b_u_0 = ::System::Int32 (*)(void*, ::RPG::Client::RelicPresetPlanData*, ::RPG::Client::RelicPresetPlanData*, const ::MethodInfo*);
    struct Hook_m_BuildPlanViewModels_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF2A4210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BuildPlanViewModels>b__0"; using Fn = Fn_m_BuildPlanViewModels_b_u_0; };
    ::System::Int32 m_BuildPlanViewModels_b_u_0(::RPG::Client::RelicPresetPlanData* a1, ::RPG::Client::RelicPresetPlanData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETAPPLYDETAILVIEWMODEL_U_U_C_U_DISPLAYCLASS12_0_BUILDPLANVIEWMODELS_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::RelicPresetPlanData*, ::RPG::Client::RelicPresetPlanData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETAPPLYDETAILVIEWMODEL_U_U_C_U_DISPLAYCLASS12_0_BUILDPLANVIEWMODELS_B_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicPresetApplyDetailViewModel__u_u_c_u_DisplayClass12_0) == 0x20, "RelicPresetApplyDetailViewModel__u_u_c_u_DisplayClass12_0 size mismatch");
static_assert(offsetof(RelicPresetApplyDetailViewModel__u_u_c_u_DisplayClass12_0, u_u_4_u_this) == 0x10, "RelicPresetApplyDetailViewModel__u_u_c_u_DisplayClass12_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(RelicPresetApplyDetailViewModel__u_u_c_u_DisplayClass12_0, avatar) == 0x18, "RelicPresetApplyDetailViewModel__u_u_c_u_DisplayClass12_0.avatar offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
