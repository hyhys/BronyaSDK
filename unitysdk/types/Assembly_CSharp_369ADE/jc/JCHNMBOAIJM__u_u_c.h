#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JCHNMBOAIJM_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xBFB7120)
#define JCHNMBOAIJM_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xBFB7160)
#define JCHNMBOAIJM_U_U_C_ADDNOTIFY_B_7_0_OFFSET UNITYSDK_OFFSET(0xBFB7170)

namespace offsets {
struct JCHNMBOAIJM__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63605u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x785B0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_0 = 0x785B8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBFB7120u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBFB7160u;
    static constexpr ::std::uintptr_t kRva_m_AddNotify_b_u_7_0 = 0xBFB7170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCHNMBOAIJM__u_u_c_TypeDefinitionIndex = 63605u;
#pragma pack(push, 1)
class JCHNMBOAIJM__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::JCHNMBOAIJM__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::JCHNMBOAIJM__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(JCHNMBOAIJM__u_u_c_TypeDefinitionIndex, 0x785B0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JCHNMBOAIJM__u_u_c_TypeDefinitionIndex, 0x785B8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBFB7120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCHNMBOAIJM_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCHNMBOAIJM_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBFB7160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCHNMBOAIJM_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCHNMBOAIJM_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddNotify_b_u_7_0 = ::System::Void (*)(void*, ::RPG::Client::NotifyType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_AddNotify_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xBFB7170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AddNotify>b__7_0"; using Fn = Fn_m_AddNotify_b_u_7_0; };
    ::System::Void m_AddNotify_b_u_7_0(::RPG::Client::NotifyType a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCHNMBOAIJM_U_U_C_ADDNOTIFY_B_7_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NotifyType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCHNMBOAIJM_U_U_C_ADDNOTIFY_B_7_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCHNMBOAIJM__u_u_c) == 0x10, "JCHNMBOAIJM__u_u_c size mismatch");
UNITYSDK_DIAG_POP
