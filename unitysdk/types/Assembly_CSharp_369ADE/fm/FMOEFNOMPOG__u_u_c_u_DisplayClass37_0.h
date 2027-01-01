#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FMOEFNOMPOG_U_U_C_U_DISPLAYCLASS37_0_CTOR_OFFSET UNITYSDK_OFFSET(0x172CD180)
#define FMOEFNOMPOG_U_U_C_U_DISPLAYCLASS37_0_TRYAUTOREMOVEEFFECT_B_0_OFFSET UNITYSDK_OFFSET(0x172CD570)

namespace offsets {
struct FMOEFNOMPOG__u_u_c_u_DisplayClass37_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82350u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_effectEntityRuntimeID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172CD180u;
    static constexpr ::std::uintptr_t kRva_u_u_TryAutoRemoveEffect_b_u_0 = 0x172CD570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FMOEFNOMPOG__u_u_c_u_DisplayClass37_0_TypeDefinitionIndex = 82350u;
#pragma pack(push, 1)
class FMOEFNOMPOG__u_u_c_u_DisplayClass37_0 : public ::Il2CppObject {
public:
    ::FMOEFNOMPOG* u_u_4_u_this; // 0x10
    ::System::Int32 effectEntityRuntimeID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172CD180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMOEFNOMPOG_U_U_C_U_DISPLAYCLASS37_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMOEFNOMPOG_U_U_C_U_DISPLAYCLASS37_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_TryAutoRemoveEffect_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_TryAutoRemoveEffect_b_u_0 { static constexpr ::std::uintptr_t rva = 0x172CD570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryAutoRemoveEffect>b__0"; using Fn = Fn_u_u_TryAutoRemoveEffect_b_u_0; };
    ::System::Void u_u_TryAutoRemoveEffect_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMOEFNOMPOG_U_U_C_U_DISPLAYCLASS37_0_TRYAUTOREMOVEEFFECT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMOEFNOMPOG_U_U_C_U_DISPLAYCLASS37_0_TRYAUTOREMOVEEFFECT_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FMOEFNOMPOG__u_u_c_u_DisplayClass37_0) == 0x20, "FMOEFNOMPOG__u_u_c_u_DisplayClass37_0 size mismatch");
static_assert(offsetof(FMOEFNOMPOG__u_u_c_u_DisplayClass37_0, u_u_4_u_this) == 0x10, "FMOEFNOMPOG__u_u_c_u_DisplayClass37_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(FMOEFNOMPOG__u_u_c_u_DisplayClass37_0, effectEntityRuntimeID) == 0x18, "FMOEFNOMPOG__u_u_c_u_DisplayClass37_0.effectEntityRuntimeID offset mismatch");
UNITYSDK_DIAG_POP
