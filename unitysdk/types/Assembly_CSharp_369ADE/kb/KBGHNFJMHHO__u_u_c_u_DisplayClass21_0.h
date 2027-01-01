#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KBGHNFJMHHO_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC267120)
#define KBGHNFJMHHO_U_U_C_U_DISPLAYCLASS21_0_SETUPBUTTONENABLE_B_0_OFFSET UNITYSDK_OFFSET(0xC268430)

namespace offsets {
struct KBGHNFJMHHO__u_u_c_u_DisplayClass21_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74827u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_panel = 0x10u;
    static constexpr ::std::size_t kField_isEnable = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC267120u;
    static constexpr ::std::uintptr_t kRva_u_u_SetupButtonEnable_b_u_0 = 0xC268430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KBGHNFJMHHO__u_u_c_u_DisplayClass21_0_TypeDefinitionIndex = 74827u;
#pragma pack(push, 1)
class KBGHNFJMHHO__u_u_c_u_DisplayClass21_0 : public ::Il2CppObject {
public:
    ::INNLEDLNDNN* panel; // 0x10
    ::System::Boolean isEnable; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC267120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBGHNFJMHHO_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBGHNFJMHHO_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SetupButtonEnable_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_SetupButtonEnable_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC268430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SetupButtonEnable>b__0"; using Fn = Fn_u_u_SetupButtonEnable_b_u_0; };
    ::System::Void u_u_SetupButtonEnable_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBGHNFJMHHO_U_U_C_U_DISPLAYCLASS21_0_SETUPBUTTONENABLE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBGHNFJMHHO_U_U_C_U_DISPLAYCLASS21_0_SETUPBUTTONENABLE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KBGHNFJMHHO__u_u_c_u_DisplayClass21_0) == 0x20, "KBGHNFJMHHO__u_u_c_u_DisplayClass21_0 size mismatch");
static_assert(offsetof(KBGHNFJMHHO__u_u_c_u_DisplayClass21_0, panel) == 0x10, "KBGHNFJMHHO__u_u_c_u_DisplayClass21_0.panel offset mismatch");
static_assert(offsetof(KBGHNFJMHHO__u_u_c_u_DisplayClass21_0, isEnable) == 0x18, "KBGHNFJMHHO__u_u_c_u_DisplayClass21_0.isEnable offset mismatch");
UNITYSDK_DIAG_POP
