#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LICCJOEFPLK_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC6BC030)
#define LICCJOEFPLK_U_U_C_U_DISPLAYCLASS21_0_ENTERENVIRONMENT_B_0_OFFSET UNITYSDK_OFFSET(0xC6BDD00)

namespace offsets {
struct LICCJOEFPLK__u_u_c_u_DisplayClass21_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87419u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_anchorReady = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6BC030u;
    static constexpr ::std::uintptr_t kRva_u_u_EnterEnvironment_b_u_0 = 0xC6BDD00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LICCJOEFPLK__u_u_c_u_DisplayClass21_0_TypeDefinitionIndex = 87419u;
#pragma pack(push, 1)
class LICCJOEFPLK__u_u_c_u_DisplayClass21_0 : public ::Il2CppObject {
public:
    ::LICCJOEFPLK* u_u_4_u_this; // 0x10
    ::RPG::GameCore::AnchorInfo* anchorReady; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6BC030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LICCJOEFPLK_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LICCJOEFPLK_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_EnterEnvironment_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_EnterEnvironment_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC6BDD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_EnterEnvironment>b__0"; using Fn = Fn_u_u_EnterEnvironment_b_u_0; };
    ::System::Void u_u_EnterEnvironment_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LICCJOEFPLK_U_U_C_U_DISPLAYCLASS21_0_ENTERENVIRONMENT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LICCJOEFPLK_U_U_C_U_DISPLAYCLASS21_0_ENTERENVIRONMENT_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LICCJOEFPLK__u_u_c_u_DisplayClass21_0) == 0x20, "LICCJOEFPLK__u_u_c_u_DisplayClass21_0 size mismatch");
static_assert(offsetof(LICCJOEFPLK__u_u_c_u_DisplayClass21_0, u_u_4_u_this) == 0x10, "LICCJOEFPLK__u_u_c_u_DisplayClass21_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(LICCJOEFPLK__u_u_c_u_DisplayClass21_0, anchorReady) == 0x18, "LICCJOEFPLK__u_u_c_u_DisplayClass21_0.anchorReady offset mismatch");
UNITYSDK_DIAG_POP
