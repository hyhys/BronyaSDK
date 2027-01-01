#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_U_U_C_U_DISPLAYCLASS85_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF129410)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_U_U_C_U_DISPLAYCLASS85_0_PLAYDISSOLVECURVEANIMATION_B_0_OFFSET UNITYSDK_OFFSET(0xF12A0F0)

namespace RPG::Client::Prop {
namespace offsets {
struct JigsawPuzzleBoard__u_u_c_u_DisplayClass85_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83294u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnAnimDone = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF129410u;
    static constexpr ::std::uintptr_t kRva_u_u_PlayDissolveCurveAnimation_b_u_0 = 0xF12A0F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JigsawPuzzleBoard__u_u_c_u_DisplayClass85_0_TypeDefinitionIndex = 83294u;
#pragma pack(push, 1)
class JigsawPuzzleBoard__u_u_c_u_DisplayClass85_0 : public ::Il2CppObject {
public:
    ::System::Action* OnAnimDone; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF129410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_U_U_C_U_DISPLAYCLASS85_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_U_U_C_U_DISPLAYCLASS85_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_PlayDissolveCurveAnimation_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_PlayDissolveCurveAnimation_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF12A0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PlayDissolveCurveAnimation>b__0"; using Fn = Fn_u_u_PlayDissolveCurveAnimation_b_u_0; };
    ::System::Void u_u_PlayDissolveCurveAnimation_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_U_U_C_U_DISPLAYCLASS85_0_PLAYDISSOLVECURVEANIMATION_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_U_U_C_U_DISPLAYCLASS85_0_PLAYDISSOLVECURVEANIMATION_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JigsawPuzzleBoard__u_u_c_u_DisplayClass85_0) == 0x18, "JigsawPuzzleBoard__u_u_c_u_DisplayClass85_0 size mismatch");
static_assert(offsetof(JigsawPuzzleBoard__u_u_c_u_DisplayClass85_0, OnAnimDone) == 0x10, "JigsawPuzzleBoard__u_u_c_u_DisplayClass85_0.OnAnimDone offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
