#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AGEJMDMLAKO_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF55CE70)
#define AGEJMDMLAKO_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF55CEB0)
#define AGEJMDMLAKO_U_U_C_ASOBSERVABLE_B_0_0_OFFSET UNITYSDK_OFFSET(0xF55CEC0)

namespace offsets {
struct AGEJMDMLAKO__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52105u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_0 = 0x27B90u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x27B98u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF55CE70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF55CEB0u;
    static constexpr ::std::uintptr_t kRva_m_AsObservable_b_u_0_0 = 0xF55CEC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AGEJMDMLAKO__u_u_c_TypeDefinitionIndex = 52105u;
#pragma pack(push, 1)
class AGEJMDMLAKO__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_0_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AGEJMDMLAKO__u_u_c_TypeDefinitionIndex, 0x27B90u));
    }
    [[nodiscard]] static ::AGEJMDMLAKO__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::AGEJMDMLAKO__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(AGEJMDMLAKO__u_u_c_TypeDefinitionIndex, 0x27B98u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF55CE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGEJMDMLAKO_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGEJMDMLAKO_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF55CEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGEJMDMLAKO_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGEJMDMLAKO_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AsObservable_b_u_0_0 = ::UnityEngine::Events::UnityAction* (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_m_AsObservable_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0xF55CEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AsObservable>b__0_0"; using Fn = Fn_m_AsObservable_b_u_0_0; };
    ::UnityEngine::Events::UnityAction* m_AsObservable_b_u_0_0(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGEJMDMLAKO_U_U_C_ASOBSERVABLE_B_0_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Events::UnityAction* (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGEJMDMLAKO_U_U_C_ASOBSERVABLE_B_0_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AGEJMDMLAKO__u_u_c) == 0x10, "AGEJMDMLAKO__u_u_c size mismatch");
UNITYSDK_DIAG_POP
