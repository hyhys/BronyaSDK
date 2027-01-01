#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_U_U_C_U_DISPLAYCLASS287_0_CTOR_OFFSET UNITYSDK_OFFSET(0x17E849E0)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_U_U_C_U_DISPLAYCLASS287_0_REMOVECAMERA_B_0_OFFSET UNITYSDK_OFFSET(0x17E85F50)

namespace HedgehogTeam::EasyTouch {
namespace offsets {
struct EasyTouch__u_u_c_u_DisplayClass287_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41968u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cam = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E849E0u;
    static constexpr ::std::uintptr_t kRva_m_RemoveCamera_b_u_0 = 0x17E85F50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EasyTouch__u_u_c_u_DisplayClass287_0_TypeDefinitionIndex = 41968u;
#pragma pack(push, 1)
class EasyTouch__u_u_c_u_DisplayClass287_0 : public ::Il2CppObject {
public:
    ::UnityEngine::Camera* cam; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E849E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_U_U_C_U_DISPLAYCLASS287_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_U_U_C_U_DISPLAYCLASS287_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemoveCamera_b_u_0 = ::System::Boolean (*)(void*, ::HedgehogTeam::EasyTouch::ECamera*, const ::MethodInfo*);
    struct Hook_m_RemoveCamera_b_u_0 { static constexpr ::std::uintptr_t rva = 0x17E85F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RemoveCamera>b__0"; using Fn = Fn_m_RemoveCamera_b_u_0; };
    ::System::Boolean m_RemoveCamera_b_u_0(::HedgehogTeam::EasyTouch::ECamera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_U_U_C_U_DISPLAYCLASS287_0_REMOVECAMERA_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HedgehogTeam::EasyTouch::ECamera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_U_U_C_U_DISPLAYCLASS287_0_REMOVECAMERA_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EasyTouch__u_u_c_u_DisplayClass287_0) == 0x18, "EasyTouch__u_u_c_u_DisplayClass287_0 size mismatch");
static_assert(offsetof(EasyTouch__u_u_c_u_DisplayClass287_0, cam) == 0x10, "EasyTouch__u_u_c_u_DisplayClass287_0.cam offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HedgehogTeam::EasyTouch
