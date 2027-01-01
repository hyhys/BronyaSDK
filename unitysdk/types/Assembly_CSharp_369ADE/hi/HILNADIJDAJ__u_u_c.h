#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HILNADIJDAJ_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x177C2940)
#define HILNADIJDAJ_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x177C2980)
#define HILNADIJDAJ_U_U_C_TRYTRIGGERPAMCHATHUDBUBBLE_B_1_0_OFFSET UNITYSDK_OFFSET(0x177C2990)
#define HILNADIJDAJ_U_U_C_TRYTRIGGERPAMCHATGREETING_B_2_0_OFFSET UNITYSDK_OFFSET(0x177C29B0)

namespace offsets {
struct HILNADIJDAJ__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65906u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_0 = 0x78330u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0x78338u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x78340u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x177C2940u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177C2980u;
    static constexpr ::std::uintptr_t kRva_m_TryTriggerPamChatHudBubble_b_u_1_0 = 0x177C2990u;
    static constexpr ::std::uintptr_t kRva_m_TryTriggerPamChatGreeting_b_u_2_0 = 0x177C29B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HILNADIJDAJ__u_u_c_TypeDefinitionIndex = 65906u;
#pragma pack(push, 1)
class HILNADIJDAJ__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HILNADIJDAJ__u_u_c_TypeDefinitionIndex, 0x78330u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HILNADIJDAJ__u_u_c_TypeDefinitionIndex, 0x78338u));
    }
    [[nodiscard]] static ::HILNADIJDAJ__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::HILNADIJDAJ__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(HILNADIJDAJ__u_u_c_TypeDefinitionIndex, 0x78340u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x177C2940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILNADIJDAJ_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILNADIJDAJ_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177C2980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILNADIJDAJ_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILNADIJDAJ_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryTriggerPamChatHudBubble_b_u_1_0 = ::System::Boolean (*)(void*, ::KJIOGEFIOCD*, const ::MethodInfo*);
    struct Hook_m_TryTriggerPamChatHudBubble_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0x177C2990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryTriggerPamChatHudBubble>b__1_0"; using Fn = Fn_m_TryTriggerPamChatHudBubble_b_u_1_0; };
    ::System::Boolean m_TryTriggerPamChatHudBubble_b_u_1_0(::KJIOGEFIOCD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILNADIJDAJ_U_U_C_TRYTRIGGERPAMCHATHUDBUBBLE_B_1_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KJIOGEFIOCD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILNADIJDAJ_U_U_C_TRYTRIGGERPAMCHATHUDBUBBLE_B_1_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryTriggerPamChatGreeting_b_u_2_0 = ::System::Boolean (*)(void*, ::KJIOGEFIOCD*, const ::MethodInfo*);
    struct Hook_m_TryTriggerPamChatGreeting_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0x177C29B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryTriggerPamChatGreeting>b__2_0"; using Fn = Fn_m_TryTriggerPamChatGreeting_b_u_2_0; };
    ::System::Boolean m_TryTriggerPamChatGreeting_b_u_2_0(::KJIOGEFIOCD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILNADIJDAJ_U_U_C_TRYTRIGGERPAMCHATGREETING_B_2_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KJIOGEFIOCD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILNADIJDAJ_U_U_C_TRYTRIGGERPAMCHATGREETING_B_2_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HILNADIJDAJ__u_u_c) == 0x10, "HILNADIJDAJ__u_u_c size mismatch");
UNITYSDK_DIAG_POP
