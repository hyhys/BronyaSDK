#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CDPCDCCGEJN_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDAFF080)
#define CDPCDCCGEJN_U_U_C_U_DISPLAYCLASS3_0_DOACTION_B_0_OFFSET UNITYSDK_OFFSET(0xDB00430)

namespace offsets {
struct CDPCDCCGEJN__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61989u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_0 = 0x10u;
    static constexpr ::std::size_t kField_totalCount = 0x18u;
    static constexpr ::std::size_t kField_i = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAFF080u;
    static constexpr ::std::uintptr_t kRva_u_u_DoAction_b_u_0 = 0xDB00430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CDPCDCCGEJN__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 61989u;
#pragma pack(push, 1)
class CDPCDCCGEJN__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* u_u_9_u_0; // 0x10
    ::System::Int32 totalCount; // 0x18
    ::System::Int32 i; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAFF080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDPCDCCGEJN_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDPCDCCGEJN_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_DoAction_b_u_0 = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_DoAction_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDB00430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DoAction>b__0"; using Fn = Fn_u_u_DoAction_b_u_0; };
    ::System::String* u_u_DoAction_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDPCDCCGEJN_U_U_C_U_DISPLAYCLASS3_0_DOACTION_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDPCDCCGEJN_U_U_C_U_DISPLAYCLASS3_0_DOACTION_B_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CDPCDCCGEJN__u_u_c_u_DisplayClass3_0) == 0x20, "CDPCDCCGEJN__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(CDPCDCCGEJN__u_u_c_u_DisplayClass3_0, u_u_9_u_0) == 0x10, "CDPCDCCGEJN__u_u_c_u_DisplayClass3_0.u_u_9_u_0 offset mismatch");
static_assert(offsetof(CDPCDCCGEJN__u_u_c_u_DisplayClass3_0, totalCount) == 0x18, "CDPCDCCGEJN__u_u_c_u_DisplayClass3_0.totalCount offset mismatch");
static_assert(offsetof(CDPCDCCGEJN__u_u_c_u_DisplayClass3_0, i) == 0x1C, "CDPCDCCGEJN__u_u_c_u_DisplayClass3_0.i offset mismatch");
UNITYSDK_DIAG_POP
