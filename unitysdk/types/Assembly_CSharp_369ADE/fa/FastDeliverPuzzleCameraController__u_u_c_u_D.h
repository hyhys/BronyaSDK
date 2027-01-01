#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_FASTDELIVERPUZZLECAMERACONTROLLER_U_U_C_U_DISPLAYCLASS46_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF103D10)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLECAMERACONTROLLER_U_U_C_U_DISPLAYCLASS46_0_ANIMUPDATE_B_0_OFFSET UNITYSDK_OFFSET(0xF103E10)

namespace RPG::Client::Prop {
namespace offsets {
struct FastDeliverPuzzleCameraController__u_u_c_u_DisplayClass46_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83226u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cb = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF103D10u;
    static constexpr ::std::uintptr_t kRva_u_u_AnimUpdate_b_u_0 = 0xF103E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FastDeliverPuzzleCameraController__u_u_c_u_DisplayClass46_0_TypeDefinitionIndex = 83226u;
#pragma pack(push, 1)
class FastDeliverPuzzleCameraController__u_u_c_u_DisplayClass46_0 : public ::Il2CppObject {
public:
    ::System::Action* cb; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF103D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLECAMERACONTROLLER_U_U_C_U_DISPLAYCLASS46_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLECAMERACONTROLLER_U_U_C_U_DISPLAYCLASS46_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_AnimUpdate_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_AnimUpdate_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF103E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_AnimUpdate>b__0"; using Fn = Fn_u_u_AnimUpdate_b_u_0; };
    ::System::Void u_u_AnimUpdate_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLECAMERACONTROLLER_U_U_C_U_DISPLAYCLASS46_0_ANIMUPDATE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLECAMERACONTROLLER_U_U_C_U_DISPLAYCLASS46_0_ANIMUPDATE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FastDeliverPuzzleCameraController__u_u_c_u_DisplayClass46_0) == 0x18, "FastDeliverPuzzleCameraController__u_u_c_u_DisplayClass46_0 size mismatch");
static_assert(offsetof(FastDeliverPuzzleCameraController__u_u_c_u_DisplayClass46_0, cb) == 0x10, "FastDeliverPuzzleCameraController__u_u_c_u_DisplayClass46_0.cb offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
