#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_UNHANDLEDEXCEPTIONHANDLER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x215E1B80)
#define UNITYENGINE_UNHANDLEDEXCEPTIONHANDLER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x215E1BB0)
#define UNITYENGINE_UNHANDLEDEXCEPTIONHANDLER_U_U_C_REGISTERUECATCHER_B_0_0_OFFSET UNITYSDK_OFFSET(0x215E1BC0)

namespace UnityEngine {
namespace offsets {
struct UnhandledExceptionHandler__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4359u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_0 = 0xC9E0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0xC9E8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x215E1B80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215E1BB0u;
    static constexpr ::std::uintptr_t kRva_m_RegisterUECatcher_b_u_0_0 = 0x215E1BC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnhandledExceptionHandler__u_u_c_TypeDefinitionIndex = 4359u;
#pragma pack(push, 1)
class UnhandledExceptionHandler__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UnhandledExceptionEventHandler** StaticGet_u_u_9_u_0_0() noexcept {
        return reinterpret_cast<::System::UnhandledExceptionEventHandler**>(::Il2CppClass::GetStaticFieldFromIndex(UnhandledExceptionHandler__u_u_c_TypeDefinitionIndex, 0xC9E0u));
    }
    [[nodiscard]] static ::UnityEngine::UnhandledExceptionHandler__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::UnityEngine::UnhandledExceptionHandler__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(UnhandledExceptionHandler__u_u_c_TypeDefinitionIndex, 0xC9E8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x215E1B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UNHANDLEDEXCEPTIONHANDLER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UNHANDLEDEXCEPTIONHANDLER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215E1BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UNHANDLEDEXCEPTIONHANDLER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UNHANDLEDEXCEPTIONHANDLER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RegisterUECatcher_b_u_0_0 = ::System::Void (*)(void*, ::Il2CppObject*, ::System::UnhandledExceptionEventArgs*, const ::MethodInfo*);
    struct Hook_m_RegisterUECatcher_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0x215E1BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RegisterUECatcher>b__0_0"; using Fn = Fn_m_RegisterUECatcher_b_u_0_0; };
    ::System::Void m_RegisterUECatcher_b_u_0_0(::Il2CppObject* a1, ::System::UnhandledExceptionEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UNHANDLEDEXCEPTIONHANDLER_U_U_C_REGISTERUECATCHER_B_0_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::UnhandledExceptionEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UNHANDLEDEXCEPTIONHANDLER_U_U_C_REGISTERUECATCHER_B_0_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnhandledExceptionHandler__u_u_c) == 0x10, "UnhandledExceptionHandler__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
