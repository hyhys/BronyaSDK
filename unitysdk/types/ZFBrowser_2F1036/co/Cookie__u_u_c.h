#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_COOKIE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x217FCC60)
#define ZENFULCRUM_EMBEDDEDBROWSER_COOKIE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x217FCCA0)
#define ZENFULCRUM_EMBEDDEDBROWSER_COOKIE_U_U_C_COPY_B_17_0_OFFSET UNITYSDK_OFFSET(0x217FCCB0)
#define ZENFULCRUM_EMBEDDEDBROWSER_COOKIE_U_U_C_COPY_B_18_0_OFFSET UNITYSDK_OFFSET(0x217FD3E0)

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct Cookie__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41076u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x19010u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_17_0 = 0x19018u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_18_0 = 0x19020u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x217FCC60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217FCCA0u;
    static constexpr ::std::uintptr_t kRva_m_Copy_b_u_17_0 = 0x217FCCB0u;
    static constexpr ::std::uintptr_t kRva_m_Copy_b_u_18_0 = 0x217FD3E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Cookie__u_u_c_TypeDefinitionIndex = 41076u;
#pragma pack(push, 1)
class Cookie__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::Cookie__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::Cookie__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(Cookie__u_u_c_TypeDefinitionIndex, 0x19010u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_17_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Cookie__u_u_c_TypeDefinitionIndex, 0x19018u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_18_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Cookie__u_u_c_TypeDefinitionIndex, 0x19020u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x217FCC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_COOKIE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_COOKIE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217FCCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_COOKIE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_COOKIE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Copy_b_u_17_0 = ::System::DateTime (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_Copy_b_u_17_0 { static constexpr ::std::uintptr_t rva = 0x217FCCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Copy>b__17_0"; using Fn = Fn_m_Copy_b_u_17_0; };
    ::System::DateTime m_Copy_b_u_17_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_COOKIE_U_U_C_COPY_B_17_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_COOKIE_U_U_C_COPY_B_17_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Copy_b_u_18_0 = ::System::String* (*)(void*, ::System::DateTime, const ::MethodInfo*);
    struct Hook_m_Copy_b_u_18_0 { static constexpr ::std::uintptr_t rva = 0x217FD3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Copy>b__18_0"; using Fn = Fn_m_Copy_b_u_18_0; };
    ::System::String* m_Copy_b_u_18_0(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_COOKIE_U_U_C_COPY_B_18_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_COOKIE_U_U_C_COPY_B_18_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Cookie__u_u_c) == 0x10, "Cookie__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
