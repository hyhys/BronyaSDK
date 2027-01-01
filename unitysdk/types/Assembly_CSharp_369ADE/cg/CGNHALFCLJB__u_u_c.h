#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CGNHALFCLJB_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE02D170)
#define CGNHALFCLJB_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE02D1B0)
#define CGNHALFCLJB_U_U_C_GET_REACTIVEIDLE_B_17_0_OFFSET UNITYSDK_OFFSET(0xE02D1C0)
#define CGNHALFCLJB_U_U_C_GET_REACTIVEDRAGGED_B_22_0_OFFSET UNITYSDK_OFFSET(0xE02D230)

namespace offsets {
struct CGNHALFCLJB__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84206u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x77AD0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_17_0 = 0x77AD8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_22_0 = 0x77AE0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE02D170u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE02D1B0u;
    static constexpr ::std::uintptr_t kRva__get_ReactiveIdle_b_u_17_0 = 0xE02D1C0u;
    static constexpr ::std::uintptr_t kRva__get_ReactiveDragged_b_u_22_0 = 0xE02D230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CGNHALFCLJB__u_u_c_TypeDefinitionIndex = 84206u;
#pragma pack(push, 1)
class CGNHALFCLJB__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::CGNHALFCLJB__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::CGNHALFCLJB__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(CGNHALFCLJB__u_u_c_TypeDefinitionIndex, 0x77AD0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_17_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CGNHALFCLJB__u_u_c_TypeDefinitionIndex, 0x77AD8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_22_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CGNHALFCLJB__u_u_c_TypeDefinitionIndex, 0x77AE0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE02D170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGNHALFCLJB_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGNHALFCLJB_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE02D1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGNHALFCLJB_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGNHALFCLJB_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_ReactiveIdle_b_u_17_0 = ::NFICHOKOCMH* (*)(void*, ::JEOCDNBFEBF*, const ::MethodInfo*);
    struct Hook__get_ReactiveIdle_b_u_17_0 { static constexpr ::std::uintptr_t rva = 0xE02D1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_ReactiveIdle>b__17_0"; using Fn = Fn__get_ReactiveIdle_b_u_17_0; };
    ::NFICHOKOCMH* _get_ReactiveIdle_b_u_17_0(::JEOCDNBFEBF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGNHALFCLJB_U_U_C_GET_REACTIVEIDLE_B_17_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NFICHOKOCMH* (*)(void*, ::JEOCDNBFEBF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGNHALFCLJB_U_U_C_GET_REACTIVEIDLE_B_17_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_ReactiveDragged_b_u_22_0 = ::CKKMKFFFCAA* (*)(void*, ::JEOCDNBFEBF*, const ::MethodInfo*);
    struct Hook__get_ReactiveDragged_b_u_22_0 { static constexpr ::std::uintptr_t rva = 0xE02D230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_ReactiveDragged>b__22_0"; using Fn = Fn__get_ReactiveDragged_b_u_22_0; };
    ::CKKMKFFFCAA* _get_ReactiveDragged_b_u_22_0(::JEOCDNBFEBF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGNHALFCLJB_U_U_C_GET_REACTIVEDRAGGED_B_22_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CKKMKFFFCAA* (*)(void*, ::JEOCDNBFEBF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGNHALFCLJB_U_U_C_GET_REACTIVEDRAGGED_B_22_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CGNHALFCLJB__u_u_c) == 0x10, "CGNHALFCLJB__u_u_c size mismatch");
UNITYSDK_DIAG_POP
