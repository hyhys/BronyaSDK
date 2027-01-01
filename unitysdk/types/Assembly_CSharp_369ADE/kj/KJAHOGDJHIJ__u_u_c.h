#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KJAHOGDJHIJ_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC3CC930)
#define KJAHOGDJHIJ_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC3CC970)
#define KJAHOGDJHIJ_U_U_C_CREATE_B_9_0_OFFSET UNITYSDK_OFFSET(0xC3CC980)

namespace offsets {
struct KJAHOGDJHIJ__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86524u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_0 = 0x37E80u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x37E88u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC3CC930u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3CC970u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_9_0 = 0xC3CC980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJAHOGDJHIJ__u_u_c_TypeDefinitionIndex = 86524u;
#pragma pack(push, 1)
class KJAHOGDJHIJ__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KJAHOGDJHIJ__u_u_c_TypeDefinitionIndex, 0x37E80u));
    }
    [[nodiscard]] static ::KJAHOGDJHIJ__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::KJAHOGDJHIJ__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(KJAHOGDJHIJ__u_u_c_TypeDefinitionIndex, 0x37E88u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC3CC930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJAHOGDJHIJ_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJAHOGDJHIJ_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3CC970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJAHOGDJHIJ_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJAHOGDJHIJ_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Create_b_u_9_0 = ::System::Boolean (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_Create_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0xC3CC980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__9_0"; using Fn = Fn_m_Create_b_u_9_0; };
    ::System::Boolean m_Create_b_u_9_0(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJAHOGDJHIJ_U_U_C_CREATE_B_9_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJAHOGDJHIJ_U_U_C_CREATE_B_9_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJAHOGDJHIJ__u_u_c) == 0x10, "KJAHOGDJHIJ__u_u_c size mismatch");
UNITYSDK_DIAG_POP
