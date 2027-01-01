#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_BABELFISHCLIENT_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET UNITYSDK_OFFSET(0xB8F4DB0)
#define MIHOYO_SDK_BABELFISHCLIENT_U_U_C_U_DISPLAYCLASS15_0_MACHINETRANSLATE_B_0_OFFSET UNITYSDK_OFFSET(0xB8F5FB0)
#define MIHOYO_SDK_BABELFISHCLIENT_U_U_C_U_DISPLAYCLASS15_0_MACHINETRANSLATE_B_1_OFFSET UNITYSDK_OFFSET(0xB8F64B0)

namespace MiHoYo::SDK {
namespace offsets {
struct BabelfishClient__u_u_c_u_DisplayClass15_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48436u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onSuccess = 0x10u;
    static constexpr ::std::size_t kField_onError = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB8F4DB0u;
    static constexpr ::std::uintptr_t kRva_m_MachineTranslate_b_u_0 = 0xB8F5FB0u;
    static constexpr ::std::uintptr_t kRva_m_MachineTranslate_b_u_1 = 0xB8F64B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BabelfishClient__u_u_c_u_DisplayClass15_0_TypeDefinitionIndex = 48436u;
#pragma pack(push, 1)
class BabelfishClient__u_u_c_u_DisplayClass15_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* onSuccess; // 0x10
    ::Il2CppObject* onError; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB8F4DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BABELFISHCLIENT_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BABELFISHCLIENT_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_MachineTranslate_b_u_0 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_MachineTranslate_b_u_0 { static constexpr ::std::uintptr_t rva = 0xB8F5FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<MachineTranslate>b__0"; using Fn = Fn_m_MachineTranslate_b_u_0; };
    ::System::Void m_MachineTranslate_b_u_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BABELFISHCLIENT_U_U_C_U_DISPLAYCLASS15_0_MACHINETRANSLATE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BABELFISHCLIENT_U_U_C_U_DISPLAYCLASS15_0_MACHINETRANSLATE_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_MachineTranslate_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_MachineTranslate_b_u_1 { static constexpr ::std::uintptr_t rva = 0xB8F64B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<MachineTranslate>b__1"; using Fn = Fn_m_MachineTranslate_b_u_1; };
    ::System::Void m_MachineTranslate_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BABELFISHCLIENT_U_U_C_U_DISPLAYCLASS15_0_MACHINETRANSLATE_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BABELFISHCLIENT_U_U_C_U_DISPLAYCLASS15_0_MACHINETRANSLATE_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BabelfishClient__u_u_c_u_DisplayClass15_0) == 0x20, "BabelfishClient__u_u_c_u_DisplayClass15_0 size mismatch");
static_assert(offsetof(BabelfishClient__u_u_c_u_DisplayClass15_0, onSuccess) == 0x10, "BabelfishClient__u_u_c_u_DisplayClass15_0.onSuccess offset mismatch");
static_assert(offsetof(BabelfishClient__u_u_c_u_DisplayClass15_0, onError) == 0x18, "BabelfishClient__u_u_c_u_DisplayClass15_0.onError offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
