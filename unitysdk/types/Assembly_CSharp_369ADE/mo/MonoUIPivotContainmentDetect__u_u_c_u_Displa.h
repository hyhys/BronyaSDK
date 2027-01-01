#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONOUIPIVOTCONTAINMENTDETECT_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEC84BD0)
#define RPG_CLIENT_MONOUIPIVOTCONTAINMENTDETECT_U_U_C_U_DISPLAYCLASS17_0_SUBSCRIBEISCONTAINEDCHANGED_B_0_OFFSET UNITYSDK_OFFSET(0xEC84E10)

namespace RPG::Client {
namespace offsets {
struct MonoUIPivotContainmentDetect__u_u_c_u_DisplayClass17_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75910u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_listener = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC84BD0u;
    static constexpr ::std::uintptr_t kRva_m_SubscribeIsContainedChanged_b_u_0 = 0xEC84E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoUIPivotContainmentDetect__u_u_c_u_DisplayClass17_0_TypeDefinitionIndex = 75910u;
#pragma pack(push, 1)
class MonoUIPivotContainmentDetect__u_u_c_u_DisplayClass17_0 : public ::Il2CppObject {
public:
    ::System::Action* listener; // 0x10
    ::RPG::Client::MonoUIPivotContainmentDetect* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC84BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUIPIVOTCONTAINMENTDETECT_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUIPIVOTCONTAINMENTDETECT_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SubscribeIsContainedChanged_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SubscribeIsContainedChanged_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEC84E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SubscribeIsContainedChanged>b__0"; using Fn = Fn_m_SubscribeIsContainedChanged_b_u_0; };
    ::System::Void m_SubscribeIsContainedChanged_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUIPIVOTCONTAINMENTDETECT_U_U_C_U_DISPLAYCLASS17_0_SUBSCRIBEISCONTAINEDCHANGED_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUIPIVOTCONTAINMENTDETECT_U_U_C_U_DISPLAYCLASS17_0_SUBSCRIBEISCONTAINEDCHANGED_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoUIPivotContainmentDetect__u_u_c_u_DisplayClass17_0) == 0x20, "MonoUIPivotContainmentDetect__u_u_c_u_DisplayClass17_0 size mismatch");
static_assert(offsetof(MonoUIPivotContainmentDetect__u_u_c_u_DisplayClass17_0, listener) == 0x10, "MonoUIPivotContainmentDetect__u_u_c_u_DisplayClass17_0.listener offset mismatch");
static_assert(offsetof(MonoUIPivotContainmentDetect__u_u_c_u_DisplayClass17_0, u_u_4_u_this) == 0x18, "MonoUIPivotContainmentDetect__u_u_c_u_DisplayClass17_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
