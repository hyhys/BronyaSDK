#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HPNFJGOCNLC_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x178BB5C0)
#define HPNFJGOCNLC_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x178BB600)
#define HPNFJGOCNLC_U_U_C_REFRESHISCOMPLETE_B_7_0_OFFSET UNITYSDK_OFFSET(0x178BB610)

namespace offsets {
struct HPNFJGOCNLC__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84251u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_0 = 0xC460u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0xC468u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x178BB5C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178BB600u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshIsComplete_b_u_7_0 = 0x178BB610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HPNFJGOCNLC__u_u_c_TypeDefinitionIndex = 84251u;
#pragma pack(push, 1)
class HPNFJGOCNLC__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HPNFJGOCNLC__u_u_c_TypeDefinitionIndex, 0xC460u));
    }
    [[nodiscard]] static ::HPNFJGOCNLC__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::HPNFJGOCNLC__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(HPNFJGOCNLC__u_u_c_TypeDefinitionIndex, 0xC468u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x178BB5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPNFJGOCNLC_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPNFJGOCNLC_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178BB600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPNFJGOCNLC_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPNFJGOCNLC_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RefreshIsComplete_b_u_7_0 = ::System::Boolean (*)(void*, ::JEBPFBNCALB*, const ::MethodInfo*);
    struct Hook_u_u_RefreshIsComplete_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0x178BB610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshIsComplete>b__7_0"; using Fn = Fn_u_u_RefreshIsComplete_b_u_7_0; };
    ::System::Boolean u_u_RefreshIsComplete_b_u_7_0(::JEBPFBNCALB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPNFJGOCNLC_U_U_C_REFRESHISCOMPLETE_B_7_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JEBPFBNCALB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPNFJGOCNLC_U_U_C_REFRESHISCOMPLETE_B_7_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HPNFJGOCNLC__u_u_c) == 0x10, "HPNFJGOCNLC__u_u_c size mismatch");
UNITYSDK_DIAG_POP
