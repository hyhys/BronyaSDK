#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BMPCCCBOKBE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xCE30AB0)
#define BMPCCCBOKBE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xCE30AF0)
#define BMPCCCBOKBE_U_U_C_CCTOR_B_12_0_OFFSET UNITYSDK_OFFSET(0xCE30B00)
#define BMPCCCBOKBE_U_U_C_CCTOR_B_12_1_OFFSET UNITYSDK_OFFSET(0xCE30E50)

namespace offsets {
struct BMPCCCBOKBE__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81044u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x694E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCE30AB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE30AF0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_12_0 = 0xCE30B00u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_12_1 = 0xCE30E50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BMPCCCBOKBE__u_u_c_TypeDefinitionIndex = 81044u;
#pragma pack(push, 1)
class BMPCCCBOKBE__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::BMPCCCBOKBE__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::BMPCCCBOKBE__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(BMPCCCBOKBE__u_u_c_TypeDefinitionIndex, 0x694E0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCE30AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMPCCCBOKBE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMPCCCBOKBE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE30AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMPCCCBOKBE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMPCCCBOKBE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_12_0 = ::System::Int32 (*)(void*, ::IMPIEEHBDPL*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_12_0 { static constexpr ::std::uintptr_t rva = 0xCE30B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__12_0"; using Fn = Fn_u_u_cctor_b_u_12_0; };
    ::System::Int32 u_u_cctor_b_u_12_0(::IMPIEEHBDPL* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMPCCCBOKBE_U_U_C_CCTOR_B_12_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::IMPIEEHBDPL*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMPCCCBOKBE_U_U_C_CCTOR_B_12_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_12_1 = ::System::Int32 (*)(void*, ::IMPIEEHBDPL*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_12_1 { static constexpr ::std::uintptr_t rva = 0xCE30E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__12_1"; using Fn = Fn_u_u_cctor_b_u_12_1; };
    ::System::Int32 u_u_cctor_b_u_12_1(::IMPIEEHBDPL* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMPCCCBOKBE_U_U_C_CCTOR_B_12_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::IMPIEEHBDPL*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMPCCCBOKBE_U_U_C_CCTOR_B_12_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BMPCCCBOKBE__u_u_c) == 0x10, "BMPCCCBOKBE__u_u_c size mismatch");
UNITYSDK_DIAG_POP
