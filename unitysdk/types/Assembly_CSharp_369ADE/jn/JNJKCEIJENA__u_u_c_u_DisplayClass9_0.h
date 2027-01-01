#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JNJKCEIJENA_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC1A31E0)
#define JNJKCEIJENA_U_U_C_U_DISPLAYCLASS9_0_CREATETRIGGER_B_0_OFFSET UNITYSDK_OFFSET(0xC1A43E0)

namespace offsets {
struct JNJKCEIJENA__u_u_c_u_DisplayClass9_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80721u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_portalEntity = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1A31E0u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateTrigger_b_u_0 = 0xC1A43E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JNJKCEIJENA__u_u_c_u_DisplayClass9_0_TypeDefinitionIndex = 80721u;
#pragma pack(push, 1)
class JNJKCEIJENA__u_u_c_u_DisplayClass9_0 : public ::Il2CppObject {
public:
    ::HIOEAKHGILF* portalEntity; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1A31E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNJKCEIJENA_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNJKCEIJENA_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CreateTrigger_b_u_0 = ::System::Void (*)(void*, ::JNJKCEIJENA*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_u_u_CreateTrigger_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC1A43E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateTrigger>b__0"; using Fn = Fn_u_u_CreateTrigger_b_u_0; };
    ::System::Void u_u_CreateTrigger_b_u_0(::JNJKCEIJENA* a1, ::HIOEAKHGILF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNJKCEIJENA_U_U_C_U_DISPLAYCLASS9_0_CREATETRIGGER_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JNJKCEIJENA*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNJKCEIJENA_U_U_C_U_DISPLAYCLASS9_0_CREATETRIGGER_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JNJKCEIJENA__u_u_c_u_DisplayClass9_0) == 0x18, "JNJKCEIJENA__u_u_c_u_DisplayClass9_0 size mismatch");
static_assert(offsetof(JNJKCEIJENA__u_u_c_u_DisplayClass9_0, portalEntity) == 0x10, "JNJKCEIJENA__u_u_c_u_DisplayClass9_0.portalEntity offset mismatch");
UNITYSDK_DIAG_POP
