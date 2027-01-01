#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_DELEGATEREGISTER_U_U_C_U_DISPLAYCLASS1_9_CTOR_OFFSET UNITYSDK_OFFSET(0xB90C580)
#define MIHOYO_SDK_DELEGATEREGISTER_U_U_C_U_DISPLAYCLASS1_9_REGISTERWEBFUNC_B_51_OFFSET UNITYSDK_OFFSET(0xB90E0B0)
#define MIHOYO_SDK_DELEGATEREGISTER_U_U_C_U_DISPLAYCLASS1_9_REGISTERWEBFUNC_B_52_OFFSET UNITYSDK_OFFSET(0xB90E140)
#define MIHOYO_SDK_DELEGATEREGISTER_U_U_C_U_DISPLAYCLASS1_9_REGISTERWEBFUNC_B_53_OFFSET UNITYSDK_OFFSET(0xB90E1E0)

namespace MiHoYo::SDK {
namespace offsets {
struct DelegateRegister__u_u_c_u_DisplayClass1_9_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48145u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_view = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB90C580u;
    static constexpr ::std::uintptr_t kRva_m_RegisterWebFunc_b_u_51 = 0xB90E0B0u;
    static constexpr ::std::uintptr_t kRva_m_RegisterWebFunc_b_u_52 = 0xB90E140u;
    static constexpr ::std::uintptr_t kRva_m_RegisterWebFunc_b_u_53 = 0xB90E1E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DelegateRegister__u_u_c_u_DisplayClass1_9_TypeDefinitionIndex = 48145u;
#pragma pack(push, 1)
class DelegateRegister__u_u_c_u_DisplayClass1_9 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::GeetestView* view; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB90C580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DELEGATEREGISTER_U_U_C_U_DISPLAYCLASS1_9_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DELEGATEREGISTER_U_U_C_U_DISPLAYCLASS1_9_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RegisterWebFunc_b_u_51 = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::JSONNode*, const ::MethodInfo*);
    struct Hook_m_RegisterWebFunc_b_u_51 { static constexpr ::std::uintptr_t rva = 0xB90E0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RegisterWebFunc>b__51"; using Fn = Fn_m_RegisterWebFunc_b_u_51; };
    ::System::Void m_RegisterWebFunc_b_u_51(::ZenFulcrum::EmbeddedBrowser::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DELEGATEREGISTER_U_U_C_U_DISPLAYCLASS1_9_REGISTERWEBFUNC_B_51_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DELEGATEREGISTER_U_U_C_U_DISPLAYCLASS1_9_REGISTERWEBFUNC_B_51_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RegisterWebFunc_b_u_52 = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::JSONNode*, const ::MethodInfo*);
    struct Hook_m_RegisterWebFunc_b_u_52 { static constexpr ::std::uintptr_t rva = 0xB90E140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RegisterWebFunc>b__52"; using Fn = Fn_m_RegisterWebFunc_b_u_52; };
    ::System::Void m_RegisterWebFunc_b_u_52(::ZenFulcrum::EmbeddedBrowser::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DELEGATEREGISTER_U_U_C_U_DISPLAYCLASS1_9_REGISTERWEBFUNC_B_52_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DELEGATEREGISTER_U_U_C_U_DISPLAYCLASS1_9_REGISTERWEBFUNC_B_52_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RegisterWebFunc_b_u_53 = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::JSONNode*, const ::MethodInfo*);
    struct Hook_m_RegisterWebFunc_b_u_53 { static constexpr ::std::uintptr_t rva = 0xB90E1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RegisterWebFunc>b__53"; using Fn = Fn_m_RegisterWebFunc_b_u_53; };
    ::System::Void m_RegisterWebFunc_b_u_53(::ZenFulcrum::EmbeddedBrowser::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DELEGATEREGISTER_U_U_C_U_DISPLAYCLASS1_9_REGISTERWEBFUNC_B_53_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DELEGATEREGISTER_U_U_C_U_DISPLAYCLASS1_9_REGISTERWEBFUNC_B_53_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DelegateRegister__u_u_c_u_DisplayClass1_9) == 0x18, "DelegateRegister__u_u_c_u_DisplayClass1_9 size mismatch");
static_assert(offsetof(DelegateRegister__u_u_c_u_DisplayClass1_9, view) == 0x10, "DelegateRegister__u_u_c_u_DisplayClass1_9.view offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
