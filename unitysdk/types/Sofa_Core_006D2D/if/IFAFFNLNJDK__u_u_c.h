#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IFAFFNLNJDK_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20E0D070)
#define IFAFFNLNJDK_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x20E0D0B0)
#define IFAFFNLNJDK_U_U_C_CREATESTEP_B_7_0_OFFSET UNITYSDK_OFFSET(0x20E0D0C0)

namespace offsets {
struct IFAFFNLNJDK__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45929u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3B320u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_0 = 0x3B328u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20E0D070u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E0D0B0u;
    static constexpr ::std::uintptr_t kRva_m_CreateStep_b_u_7_0 = 0x20E0D0C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFAFFNLNJDK__u_u_c_TypeDefinitionIndex = 45929u;
#pragma pack(push, 1)
class IFAFFNLNJDK__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::IFAFFNLNJDK__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::IFAFFNLNJDK__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(IFAFFNLNJDK__u_u_c_TypeDefinitionIndex, 0x3B320u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_7_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(IFAFFNLNJDK__u_u_c_TypeDefinitionIndex, 0x3B328u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20E0D070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFAFFNLNJDK_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFAFFNLNJDK_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E0D0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFAFFNLNJDK_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFAFFNLNJDK_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateStep_b_u_7_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateStep_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0x20E0D0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateStep>b__7_0"; using Fn = Fn_m_CreateStep_b_u_7_0; };
    ::System::Void m_CreateStep_b_u_7_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFAFFNLNJDK_U_U_C_CREATESTEP_B_7_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFAFFNLNJDK_U_U_C_CREATESTEP_B_7_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFAFFNLNJDK__u_u_c) == 0x10, "IFAFFNLNJDK__u_u_c size mismatch");
UNITYSDK_DIAG_POP
