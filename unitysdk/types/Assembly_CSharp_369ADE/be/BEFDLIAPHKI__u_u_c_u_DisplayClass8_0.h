#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BEFDLIAPHKI_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBEE7950)
#define BEFDLIAPHKI_U_U_C_U_DISPLAYCLASS8_0_TRYADDSELECTACTION_B_0_OFFSET UNITYSDK_OFFSET(0xBEE79B0)

namespace offsets {
struct BEFDLIAPHKI__u_u_c_u_DisplayClass8_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70206u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_actionItem = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEE7950u;
    static constexpr ::std::uintptr_t kRva_u_u_TryAddSelectAction_b_u_0 = 0xBEE79B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BEFDLIAPHKI__u_u_c_u_DisplayClass8_0_TypeDefinitionIndex = 70206u;
#pragma pack(push, 1)
class BEFDLIAPHKI__u_u_c_u_DisplayClass8_0 : public ::Il2CppObject {
public:
    ::DPEGLPPPAJJ* actionItem; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEE7950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEFDLIAPHKI_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEFDLIAPHKI_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_TryAddSelectAction_b_u_0 = ::System::Boolean (*)(void*, ::LKJOIAFONIL*, const ::MethodInfo*);
    struct Hook_u_u_TryAddSelectAction_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBEE79B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryAddSelectAction>b__0"; using Fn = Fn_u_u_TryAddSelectAction_b_u_0; };
    ::System::Boolean u_u_TryAddSelectAction_b_u_0(::LKJOIAFONIL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEFDLIAPHKI_U_U_C_U_DISPLAYCLASS8_0_TRYADDSELECTACTION_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LKJOIAFONIL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEFDLIAPHKI_U_U_C_U_DISPLAYCLASS8_0_TRYADDSELECTACTION_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BEFDLIAPHKI__u_u_c_u_DisplayClass8_0) == 0x18, "BEFDLIAPHKI__u_u_c_u_DisplayClass8_0 size mismatch");
static_assert(offsetof(BEFDLIAPHKI__u_u_c_u_DisplayClass8_0, actionItem) == 0x10, "BEFDLIAPHKI__u_u_c_u_DisplayClass8_0.actionItem offset mismatch");
UNITYSDK_DIAG_POP
