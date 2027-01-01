#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CDPCDCCGEJN_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDAFF4F0)
#define CDPCDCCGEJN_U_U_C_U_DISPLAYCLASS6_0_ONITEMSUCCEEDBYTHREAD_B_0_OFFSET UNITYSDK_OFFSET(0xDB007C0)

namespace offsets {
struct CDPCDCCGEJN__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61992u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_item = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAFF4F0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnItemSucceedByThread_b_u_0 = 0xDB007C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CDPCDCCGEJN__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 61992u;
#pragma pack(push, 1)
class CDPCDCCGEJN__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::CDPCDCCGEJN__HMDPMHBALOA* item; // 0x10
    ::CDPCDCCGEJN* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAFF4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDPCDCCGEJN_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDPCDCCGEJN_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnItemSucceedByThread_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnItemSucceedByThread_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDB007C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnItemSucceedByThread>b__0"; using Fn = Fn_u_u_OnItemSucceedByThread_b_u_0; };
    ::System::Void u_u_OnItemSucceedByThread_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDPCDCCGEJN_U_U_C_U_DISPLAYCLASS6_0_ONITEMSUCCEEDBYTHREAD_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDPCDCCGEJN_U_U_C_U_DISPLAYCLASS6_0_ONITEMSUCCEEDBYTHREAD_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CDPCDCCGEJN__u_u_c_u_DisplayClass6_0) == 0x20, "CDPCDCCGEJN__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(CDPCDCCGEJN__u_u_c_u_DisplayClass6_0, item) == 0x10, "CDPCDCCGEJN__u_u_c_u_DisplayClass6_0.item offset mismatch");
static_assert(offsetof(CDPCDCCGEJN__u_u_c_u_DisplayClass6_0, u_u_4_u_this) == 0x18, "CDPCDCCGEJN__u_u_c_u_DisplayClass6_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
