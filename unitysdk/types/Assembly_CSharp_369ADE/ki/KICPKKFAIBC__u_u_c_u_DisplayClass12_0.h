#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KICPKKFAIBC_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC3A4C60)
#define KICPKKFAIBC_U_U_C_U_DISPLAYCLASS12_0_TRYAPPLYEVENT_B_0_OFFSET UNITYSDK_OFFSET(0xC3A4F20)

namespace offsets {
struct KICPKKFAIBC__u_u_c_u_DisplayClass12_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82228u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_executedEvents = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3A4C60u;
    static constexpr ::std::uintptr_t kRva_u_u_TryApplyEvent_b_u_0 = 0xC3A4F20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KICPKKFAIBC__u_u_c_u_DisplayClass12_0_TypeDefinitionIndex = 82228u;
#pragma pack(push, 1)
class KICPKKFAIBC__u_u_c_u_DisplayClass12_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* executedEvents; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3A4C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KICPKKFAIBC_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KICPKKFAIBC_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_TryApplyEvent_b_u_0 = ::System::Boolean (*)(void*, ::RPG::GameCore::ChenLingBattleAnimEventConfig*, const ::MethodInfo*);
    struct Hook_u_u_TryApplyEvent_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC3A4F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryApplyEvent>b__0"; using Fn = Fn_u_u_TryApplyEvent_b_u_0; };
    ::System::Boolean u_u_TryApplyEvent_b_u_0(::RPG::GameCore::ChenLingBattleAnimEventConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KICPKKFAIBC_U_U_C_U_DISPLAYCLASS12_0_TRYAPPLYEVENT_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ChenLingBattleAnimEventConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KICPKKFAIBC_U_U_C_U_DISPLAYCLASS12_0_TRYAPPLYEVENT_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KICPKKFAIBC__u_u_c_u_DisplayClass12_0) == 0x18, "KICPKKFAIBC__u_u_c_u_DisplayClass12_0 size mismatch");
static_assert(offsetof(KICPKKFAIBC__u_u_c_u_DisplayClass12_0, executedEvents) == 0x10, "KICPKKFAIBC__u_u_c_u_DisplayClass12_0.executedEvents offset mismatch");
UNITYSDK_DIAG_POP
