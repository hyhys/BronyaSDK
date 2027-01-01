#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EJNMEBKMOFC_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x16EF8700)
#define EJNMEBKMOFC_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x16EF8740)
#define EJNMEBKMOFC_U_U_C_INITIALIZEWINDOWCONTROLLER_B_2_0_OFFSET UNITYSDK_OFFSET(0x16EF8750)

namespace offsets {
struct EJNMEBKMOFC__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80750u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x78A80u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0x78A88u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x16EF8700u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16EF8740u;
    static constexpr ::std::uintptr_t kRva_u_u_InitializeWindowController_b_u_2_0 = 0x16EF8750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EJNMEBKMOFC__u_u_c_TypeDefinitionIndex = 80750u;
#pragma pack(push, 1)
class EJNMEBKMOFC__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::EJNMEBKMOFC__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::EJNMEBKMOFC__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(EJNMEBKMOFC__u_u_c_TypeDefinitionIndex, 0x78A80u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EJNMEBKMOFC__u_u_c_TypeDefinitionIndex, 0x78A88u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x16EF8700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJNMEBKMOFC_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJNMEBKMOFC_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16EF8740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJNMEBKMOFC_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJNMEBKMOFC_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_InitializeWindowController_b_u_2_0 = ::System::Int32 (*)(void*, ::HIOEAKHGILF*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_u_u_InitializeWindowController_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0x16EF8750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitializeWindowController>b__2_0"; using Fn = Fn_u_u_InitializeWindowController_b_u_2_0; };
    ::System::Int32 u_u_InitializeWindowController_b_u_2_0(::HIOEAKHGILF* a1, ::HIOEAKHGILF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJNMEBKMOFC_U_U_C_INITIALIZEWINDOWCONTROLLER_B_2_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::HIOEAKHGILF*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJNMEBKMOFC_U_U_C_INITIALIZEWINDOWCONTROLLER_B_2_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EJNMEBKMOFC__u_u_c) == 0x10, "EJNMEBKMOFC__u_u_c size mismatch");
UNITYSDK_DIAG_POP
