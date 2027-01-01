#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DJMLOBGBDOC_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x110303B0)
#define DJMLOBGBDOC_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x110303F0)
#define DJMLOBGBDOC_U_U_C_GET_REACTIVESELECTED_B_8_0_OFFSET UNITYSDK_OFFSET(0x11030400)

namespace offsets {
struct DJMLOBGBDOC__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84198u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3D5A0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_0 = 0x3D5A8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x110303B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x110303F0u;
    static constexpr ::std::uintptr_t kRva__get_ReactiveSelected_b_u_8_0 = 0x11030400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DJMLOBGBDOC__u_u_c_TypeDefinitionIndex = 84198u;
#pragma pack(push, 1)
class DJMLOBGBDOC__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::DJMLOBGBDOC__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::DJMLOBGBDOC__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(DJMLOBGBDOC__u_u_c_TypeDefinitionIndex, 0x3D5A0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DJMLOBGBDOC__u_u_c_TypeDefinitionIndex, 0x3D5A8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x110303B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJMLOBGBDOC_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJMLOBGBDOC_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x110303F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJMLOBGBDOC_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJMLOBGBDOC_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_ReactiveSelected_b_u_8_0 = ::CGNHALFCLJB* (*)(void*, ::JEOCDNBFEBF*, const ::MethodInfo*);
    struct Hook__get_ReactiveSelected_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0x11030400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_ReactiveSelected>b__8_0"; using Fn = Fn__get_ReactiveSelected_b_u_8_0; };
    ::CGNHALFCLJB* _get_ReactiveSelected_b_u_8_0(::JEOCDNBFEBF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJMLOBGBDOC_U_U_C_GET_REACTIVESELECTED_B_8_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CGNHALFCLJB* (*)(void*, ::JEOCDNBFEBF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJMLOBGBDOC_U_U_C_GET_REACTIVESELECTED_B_8_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DJMLOBGBDOC__u_u_c) == 0x10, "DJMLOBGBDOC__u_u_c size mismatch");
UNITYSDK_DIAG_POP
