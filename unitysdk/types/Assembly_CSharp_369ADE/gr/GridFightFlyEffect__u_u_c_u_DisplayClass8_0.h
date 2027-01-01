#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTFLYEFFECT_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE47F890)
#define RPG_CLIENT_GRIDFIGHTFLYEFFECT_U_U_C_U_DISPLAYCLASS8_0_PLAYFLYANIMATION_B_0_OFFSET UNITYSDK_OFFSET(0xE47F920)

namespace RPG::Client {
namespace offsets {
struct GridFightFlyEffect__u_u_c_u_DisplayClass8_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67201u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onFinished = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE47F890u;
    static constexpr ::std::uintptr_t kRva_u_u_PlayFlyAnimation_b_u_0 = 0xE47F920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightFlyEffect__u_u_c_u_DisplayClass8_0_TypeDefinitionIndex = 67201u;
#pragma pack(push, 1)
class GridFightFlyEffect__u_u_c_u_DisplayClass8_0 : public ::Il2CppObject {
public:
    ::System::Action* onFinished; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE47F890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFLYEFFECT_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFLYEFFECT_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_PlayFlyAnimation_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_PlayFlyAnimation_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE47F920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PlayFlyAnimation>b__0"; using Fn = Fn_u_u_PlayFlyAnimation_b_u_0; };
    ::System::Void u_u_PlayFlyAnimation_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFLYEFFECT_U_U_C_U_DISPLAYCLASS8_0_PLAYFLYANIMATION_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFLYEFFECT_U_U_C_U_DISPLAYCLASS8_0_PLAYFLYANIMATION_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightFlyEffect__u_u_c_u_DisplayClass8_0) == 0x18, "GridFightFlyEffect__u_u_c_u_DisplayClass8_0 size mismatch");
static_assert(offsetof(GridFightFlyEffect__u_u_c_u_DisplayClass8_0, onFinished) == 0x10, "GridFightFlyEffect__u_u_c_u_DisplayClass8_0.onFinished offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
