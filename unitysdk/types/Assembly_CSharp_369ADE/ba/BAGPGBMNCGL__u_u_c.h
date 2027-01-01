#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BAGPGBMNCGL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1794B670)
#define BAGPGBMNCGL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1794B6B0)
#define BAGPGBMNCGL_U_U_C_FETCHUSABLEDAMAGEITEM_B_13_0_OFFSET UNITYSDK_OFFSET(0x1794B6C0)
#define BAGPGBMNCGL_U_U_C_FETCHUSABLEBUFFITEM_B_14_0_OFFSET UNITYSDK_OFFSET(0x1794B710)

namespace offsets {
struct BAGPGBMNCGL__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68961u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x45C70u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_13_0 = 0x45C78u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_14_0 = 0x45C80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1794B670u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1794B6B0u;
    static constexpr ::std::uintptr_t kRva_u_u_FetchUsableDamageItem_b_u_13_0 = 0x1794B6C0u;
    static constexpr ::std::uintptr_t kRva_u_u_FetchUsableBuffItem_b_u_14_0 = 0x1794B710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BAGPGBMNCGL__u_u_c_TypeDefinitionIndex = 68961u;
#pragma pack(push, 1)
class BAGPGBMNCGL__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::BAGPGBMNCGL__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::BAGPGBMNCGL__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(BAGPGBMNCGL__u_u_c_TypeDefinitionIndex, 0x45C70u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_13_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BAGPGBMNCGL__u_u_c_TypeDefinitionIndex, 0x45C78u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_14_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BAGPGBMNCGL__u_u_c_TypeDefinitionIndex, 0x45C80u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1794B670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAGPGBMNCGL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAGPGBMNCGL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1794B6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAGPGBMNCGL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAGPGBMNCGL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_FetchUsableDamageItem_b_u_13_0 = ::System::Boolean (*)(void*, ::NNKPAIAPPHP*, const ::MethodInfo*);
    struct Hook_u_u_FetchUsableDamageItem_b_u_13_0 { static constexpr ::std::uintptr_t rva = 0x1794B6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_FetchUsableDamageItem>b__13_0"; using Fn = Fn_u_u_FetchUsableDamageItem_b_u_13_0; };
    ::System::Boolean u_u_FetchUsableDamageItem_b_u_13_0(::NNKPAIAPPHP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAGPGBMNCGL_U_U_C_FETCHUSABLEDAMAGEITEM_B_13_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NNKPAIAPPHP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAGPGBMNCGL_U_U_C_FETCHUSABLEDAMAGEITEM_B_13_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_FetchUsableBuffItem_b_u_14_0 = ::System::Boolean (*)(void*, ::PDCLCPAKHAI*, const ::MethodInfo*);
    struct Hook_u_u_FetchUsableBuffItem_b_u_14_0 { static constexpr ::std::uintptr_t rva = 0x1794B710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_FetchUsableBuffItem>b__14_0"; using Fn = Fn_u_u_FetchUsableBuffItem_b_u_14_0; };
    ::System::Boolean u_u_FetchUsableBuffItem_b_u_14_0(::PDCLCPAKHAI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAGPGBMNCGL_U_U_C_FETCHUSABLEBUFFITEM_B_14_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PDCLCPAKHAI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAGPGBMNCGL_U_U_C_FETCHUSABLEBUFFITEM_B_14_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BAGPGBMNCGL__u_u_c) == 0x10, "BAGPGBMNCGL__u_u_c size mismatch");
UNITYSDK_DIAG_POP
