#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KJHGBANLEIC_U_U_C_U_DISPLAYCLASS21_1_CTOR_OFFSET UNITYSDK_OFFSET(0xC3E0B90)
#define KJHGBANLEIC_U_U_C_U_DISPLAYCLASS21_1_DOACTION_B_0_OFFSET UNITYSDK_OFFSET(0xC3E73C0)
#define KJHGBANLEIC_U_U_C_U_DISPLAYCLASS21_1_DOACTION_B_1_OFFSET UNITYSDK_OFFSET(0xC3E74B0)

namespace offsets {
struct KJHGBANLEIC__u_u_c_u_DisplayClass21_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62008u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x10u;
    static constexpr ::std::size_t kField_iRetry = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3E0B90u;
    static constexpr ::std::uintptr_t kRva_u_u_DoAction_b_u_0 = 0xC3E73C0u;
    static constexpr ::std::uintptr_t kRva_u_u_DoAction_b_u_1 = 0xC3E74B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJHGBANLEIC__u_u_c_u_DisplayClass21_1_TypeDefinitionIndex = 62008u;
#pragma pack(push, 1)
class KJHGBANLEIC__u_u_c_u_DisplayClass21_1 : public ::Il2CppObject {
public:
    ::KJHGBANLEIC__u_u_c_u_DisplayClass21_0* CS_u_8_u_locals1; // 0x10
    ::System::Int32 iRetry; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3E0B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJHGBANLEIC_U_U_C_U_DISPLAYCLASS21_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJHGBANLEIC_U_U_C_U_DISPLAYCLASS21_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_DoAction_b_u_0 = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_DoAction_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC3E73C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DoAction>b__0"; using Fn = Fn_u_u_DoAction_b_u_0; };
    ::System::String* u_u_DoAction_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJHGBANLEIC_U_U_C_U_DISPLAYCLASS21_1_DOACTION_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJHGBANLEIC_U_U_C_U_DISPLAYCLASS21_1_DOACTION_B_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_DoAction_b_u_1 = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_DoAction_b_u_1 { static constexpr ::std::uintptr_t rva = 0xC3E74B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DoAction>b__1"; using Fn = Fn_u_u_DoAction_b_u_1; };
    ::System::String* u_u_DoAction_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJHGBANLEIC_U_U_C_U_DISPLAYCLASS21_1_DOACTION_B_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJHGBANLEIC_U_U_C_U_DISPLAYCLASS21_1_DOACTION_B_1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJHGBANLEIC__u_u_c_u_DisplayClass21_1) == 0x20, "KJHGBANLEIC__u_u_c_u_DisplayClass21_1 size mismatch");
static_assert(offsetof(KJHGBANLEIC__u_u_c_u_DisplayClass21_1, CS_u_8_u_locals1) == 0x10, "KJHGBANLEIC__u_u_c_u_DisplayClass21_1.CS_u_8_u_locals1 offset mismatch");
static_assert(offsetof(KJHGBANLEIC__u_u_c_u_DisplayClass21_1, iRetry) == 0x18, "KJHGBANLEIC__u_u_c_u_DisplayClass21_1.iRetry offset mismatch");
UNITYSDK_DIAG_POP
