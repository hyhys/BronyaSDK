#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_U_U_C_U_DISPLAYCLASS36_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF12C7C0)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_U_U_C_U_DISPLAYCLASS36_0_STARTROTATEANIMATION_B_0_OFFSET UNITYSDK_OFFSET(0xF12C960)

namespace RPG::Client::Prop {
namespace offsets {
struct JigsawPuzzleItem__u_u_c_u_DisplayClass36_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83300u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnRotationDone = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF12C7C0u;
    static constexpr ::std::uintptr_t kRva_m_StartRotateAnimation_b_u_0 = 0xF12C960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JigsawPuzzleItem__u_u_c_u_DisplayClass36_0_TypeDefinitionIndex = 83300u;
#pragma pack(push, 1)
class JigsawPuzzleItem__u_u_c_u_DisplayClass36_0 : public ::Il2CppObject {
public:
    ::System::Action* OnRotationDone; // 0x10
    ::RPG::Client::Prop::JigsawPuzzleItem* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF12C7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_U_U_C_U_DISPLAYCLASS36_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_U_U_C_U_DISPLAYCLASS36_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartRotateAnimation_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StartRotateAnimation_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF12C960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StartRotateAnimation>b__0"; using Fn = Fn_m_StartRotateAnimation_b_u_0; };
    ::System::Void m_StartRotateAnimation_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_U_U_C_U_DISPLAYCLASS36_0_STARTROTATEANIMATION_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEITEM_U_U_C_U_DISPLAYCLASS36_0_STARTROTATEANIMATION_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JigsawPuzzleItem__u_u_c_u_DisplayClass36_0) == 0x20, "JigsawPuzzleItem__u_u_c_u_DisplayClass36_0 size mismatch");
static_assert(offsetof(JigsawPuzzleItem__u_u_c_u_DisplayClass36_0, OnRotationDone) == 0x10, "JigsawPuzzleItem__u_u_c_u_DisplayClass36_0.OnRotationDone offset mismatch");
static_assert(offsetof(JigsawPuzzleItem__u_u_c_u_DisplayClass36_0, u_u_4_u_this) == 0x18, "JigsawPuzzleItem__u_u_c_u_DisplayClass36_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
