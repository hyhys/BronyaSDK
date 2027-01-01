#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AALFFOGEHMJ_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xBA7A400)
#define AALFFOGEHMJ_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xBA7A440)
#define AALFFOGEHMJ_U_U_C_ONCARDUNLOCKSYNC_B_3_2_OFFSET UNITYSDK_OFFSET(0xBA7A450)

namespace offsets {
struct AALFFOGEHMJ__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85785u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_2 = 0x14A10u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x14A18u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBA7A400u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA7A440u;
    static constexpr ::std::uintptr_t kRva_u_u_OnCardUnlockSync_b_u_3_2 = 0xBA7A450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AALFFOGEHMJ__u_u_c_TypeDefinitionIndex = 85785u;
#pragma pack(push, 1)
class AALFFOGEHMJ__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AALFFOGEHMJ__u_u_c_TypeDefinitionIndex, 0x14A10u));
    }
    [[nodiscard]] static ::AALFFOGEHMJ__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::AALFFOGEHMJ__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(AALFFOGEHMJ__u_u_c_TypeDefinitionIndex, 0x14A18u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBA7A400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AALFFOGEHMJ_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AALFFOGEHMJ_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA7A440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AALFFOGEHMJ_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AALFFOGEHMJ_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnCardUnlockSync_b_u_3_2 = ::System::Boolean (*)(void*, ::HKAJMEMCBLC*, const ::MethodInfo*);
    struct Hook_u_u_OnCardUnlockSync_b_u_3_2 { static constexpr ::std::uintptr_t rva = 0xBA7A450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnCardUnlockSync>b__3_2"; using Fn = Fn_u_u_OnCardUnlockSync_b_u_3_2; };
    ::System::Boolean u_u_OnCardUnlockSync_b_u_3_2(::HKAJMEMCBLC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AALFFOGEHMJ_U_U_C_ONCARDUNLOCKSYNC_B_3_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HKAJMEMCBLC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AALFFOGEHMJ_U_U_C_ONCARDUNLOCKSYNC_B_3_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AALFFOGEHMJ__u_u_c) == 0x10, "AALFFOGEHMJ__u_u_c size mismatch");
UNITYSDK_DIAG_POP
