#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_AVATARPATHCHANGECAMERACONTROLLER_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD958A50)
#define RPG_CLIENT_AVATARPATHCHANGECAMERACONTROLLER_U_U_C_U_DISPLAYCLASS5_0_STARTBLEND_B_0_OFFSET UNITYSDK_OFFSET(0xD958A70)

namespace RPG::Client {
namespace offsets {
struct AvatarPathChangeCameraController__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74523u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_fromAvatarID = 0x10u;
    static constexpr ::std::size_t kField_toAvatarID = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD958A50u;
    static constexpr ::std::uintptr_t kRva_m_StartBlend_b_u_0 = 0xD958A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarPathChangeCameraController__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 74523u;
#pragma pack(push, 1)
class AvatarPathChangeCameraController__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::System::UInt32 fromAvatarID; // 0x10
    ::System::UInt32 toAvatarID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD958A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARPATHCHANGECAMERACONTROLLER_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARPATHCHANGECAMERACONTROLLER_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartBlend_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::AvatarPathChangeVirtualCameraBlendConfig*, const ::MethodInfo*);
    struct Hook_m_StartBlend_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD958A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StartBlend>b__0"; using Fn = Fn_m_StartBlend_b_u_0; };
    ::System::Boolean m_StartBlend_b_u_0(::RPG::Client::AvatarPathChangeVirtualCameraBlendConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARPATHCHANGECAMERACONTROLLER_U_U_C_U_DISPLAYCLASS5_0_STARTBLEND_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::AvatarPathChangeVirtualCameraBlendConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARPATHCHANGECAMERACONTROLLER_U_U_C_U_DISPLAYCLASS5_0_STARTBLEND_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarPathChangeCameraController__u_u_c_u_DisplayClass5_0) == 0x18, "AvatarPathChangeCameraController__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(AvatarPathChangeCameraController__u_u_c_u_DisplayClass5_0, fromAvatarID) == 0x10, "AvatarPathChangeCameraController__u_u_c_u_DisplayClass5_0.fromAvatarID offset mismatch");
static_assert(offsetof(AvatarPathChangeCameraController__u_u_c_u_DisplayClass5_0, toAvatarID) == 0x14, "AvatarPathChangeCameraController__u_u_c_u_DisplayClass5_0.toAvatarID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
