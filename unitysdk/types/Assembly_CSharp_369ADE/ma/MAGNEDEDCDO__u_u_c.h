#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MAGNEDEDCDO_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC86A050)
#define MAGNEDEDCDO_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC86A090)
#define MAGNEDEDCDO_U_U_C_SUBSCRIBEFEEDBACK_B_9_0_OFFSET UNITYSDK_OFFSET(0xC86A0A0)
#define MAGNEDEDCDO_U_U_C_CTOR_B_53_0_OFFSET UNITYSDK_OFFSET(0xC86A0C0)
#define MAGNEDEDCDO_U_U_C_CTOR_B_53_1_OFFSET UNITYSDK_OFFSET(0xC86A0D0)

namespace offsets {
struct MAGNEDEDCDO__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88088u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_0 = 0x77580u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x77588u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_53_1 = 0x77590u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_53_0 = 0x77598u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC86A050u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC86A090u;
    static constexpr ::std::uintptr_t kRva_u_u_SubscribeFeedback_b_u_9_0 = 0xC86A0A0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_53_0 = 0xC86A0C0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_53_1 = 0xC86A0D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MAGNEDEDCDO__u_u_c_TypeDefinitionIndex = 88088u;
#pragma pack(push, 1)
class MAGNEDEDCDO__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MAGNEDEDCDO__u_u_c_TypeDefinitionIndex, 0x77580u));
    }
    [[nodiscard]] static ::MAGNEDEDCDO__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MAGNEDEDCDO__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MAGNEDEDCDO__u_u_c_TypeDefinitionIndex, 0x77588u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_53_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MAGNEDEDCDO__u_u_c_TypeDefinitionIndex, 0x77590u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_53_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MAGNEDEDCDO__u_u_c_TypeDefinitionIndex, 0x77598u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC86A050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAGNEDEDCDO_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAGNEDEDCDO_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC86A090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAGNEDEDCDO_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAGNEDEDCDO_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SubscribeFeedback_b_u_9_0 = ::Il2CppObject* (*)(void*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingGameState, ::System::Boolean, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_SubscribeFeedback_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0xC86A0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SubscribeFeedback>b__9_0"; using Fn = Fn_u_u_SubscribeFeedback_b_u_9_0; };
    ::Il2CppObject* u_u_SubscribeFeedback_b_u_9_0(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingGameState a1, ::System::Boolean a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAGNEDEDCDO_U_U_C_SUBSCRIBEFEEDBACK_B_9_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingGameState, ::System::Boolean, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAGNEDEDCDO_U_U_C_SUBSCRIBEFEEDBACK_B_9_0_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_53_0 = ::System::Boolean (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_53_0 { static constexpr ::std::uintptr_t rva = 0xC86A0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__53_0"; using Fn = Fn_u_u_ctor_b_u_53_0; };
    ::System::Boolean u_u_ctor_b_u_53_0(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAGNEDEDCDO_U_U_C_CTOR_B_53_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAGNEDEDCDO_U_U_C_CTOR_B_53_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_53_1 = ::System::UInt32 (*)(void*, ::KBOGIAMLFLI*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_53_1 { static constexpr ::std::uintptr_t rva = 0xC86A0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__53_1"; using Fn = Fn_u_u_ctor_b_u_53_1; };
    ::System::UInt32 u_u_ctor_b_u_53_1(::KBOGIAMLFLI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAGNEDEDCDO_U_U_C_CTOR_B_53_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::KBOGIAMLFLI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAGNEDEDCDO_U_U_C_CTOR_B_53_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MAGNEDEDCDO__u_u_c) == 0x10, "MAGNEDEDCDO__u_u_c size mismatch");
UNITYSDK_DIAG_POP
