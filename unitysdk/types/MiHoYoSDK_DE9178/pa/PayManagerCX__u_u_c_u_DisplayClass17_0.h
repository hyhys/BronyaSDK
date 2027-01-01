#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DDC8F00)
#define MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_U_U_C_U_DISPLAYCLASS17_0_GETUSERCOLLECTIONSID_B_0_OFFSET UNITYSDK_OFFSET(0x1DDC8F10)
#define MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_U_U_C_U_DISPLAYCLASS17_0_GETUSERCOLLECTIONSID_B_1_OFFSET UNITYSDK_OFFSET(0x1DDC92D0)

namespace MiHoYo::SDK::Console::OS {
namespace offsets {
struct PayManagerCX__u_u_c_u_DisplayClass17_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9227u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_1 = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DDC8F00u;
    static constexpr ::std::uintptr_t kRva_m_GetUserCollectionsId_b_u_0 = 0x1DDC8F10u;
    static constexpr ::std::uintptr_t kRva_m_GetUserCollectionsId_b_u_1 = 0x1DDC92D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PayManagerCX__u_u_c_u_DisplayClass17_0_TypeDefinitionIndex = 9227u;
#pragma pack(push, 1)
class PayManagerCX__u_u_c_u_DisplayClass17_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* callback; // 0x10
    ::System::Action* u_u_9_u_1; // 0x18
    ::MiHoYo::SDK::Console::OS::PayManagerCX* u_u_4_u_this; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DDC8F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetUserCollectionsId_b_u_0 = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_m_GetUserCollectionsId_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DDC8F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetUserCollectionsId>b__0"; using Fn = Fn_m_GetUserCollectionsId_b_u_0; };
    ::System::Void m_GetUserCollectionsId_b_u_0(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_U_U_C_U_DISPLAYCLASS17_0_GETUSERCOLLECTIONSID_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_U_U_C_U_DISPLAYCLASS17_0_GETUSERCOLLECTIONSID_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetUserCollectionsId_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetUserCollectionsId_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DDC92D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetUserCollectionsId>b__1"; using Fn = Fn_m_GetUserCollectionsId_b_u_1; };
    ::System::Void m_GetUserCollectionsId_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_U_U_C_U_DISPLAYCLASS17_0_GETUSERCOLLECTIONSID_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_U_U_C_U_DISPLAYCLASS17_0_GETUSERCOLLECTIONSID_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PayManagerCX__u_u_c_u_DisplayClass17_0) == 0x28, "PayManagerCX__u_u_c_u_DisplayClass17_0 size mismatch");
static_assert(offsetof(PayManagerCX__u_u_c_u_DisplayClass17_0, callback) == 0x10, "PayManagerCX__u_u_c_u_DisplayClass17_0.callback offset mismatch");
static_assert(offsetof(PayManagerCX__u_u_c_u_DisplayClass17_0, u_u_9_u_1) == 0x18, "PayManagerCX__u_u_c_u_DisplayClass17_0.u_u_9_u_1 offset mismatch");
static_assert(offsetof(PayManagerCX__u_u_c_u_DisplayClass17_0, u_u_4_u_this) == 0x20, "PayManagerCX__u_u_c_u_DisplayClass17_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console::OS
