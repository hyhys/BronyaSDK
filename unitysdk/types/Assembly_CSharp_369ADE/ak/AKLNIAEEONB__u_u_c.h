#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKLNIAEEONB_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x16D33780)
#define AKLNIAEEONB_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x16D337C0)
#define AKLNIAEEONB_U_U_C_REMOVELAUCHERRECORD_B_7_0_OFFSET UNITYSDK_OFFSET(0x16D337D0)

namespace offsets {
struct AKLNIAEEONB__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63760u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x33A70u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_0 = 0x33A78u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x16D33780u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D337C0u;
    static constexpr ::std::uintptr_t kRva_m_RemoveLaucherRecord_b_u_7_0 = 0x16D337D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AKLNIAEEONB__u_u_c_TypeDefinitionIndex = 63760u;
#pragma pack(push, 1)
class AKLNIAEEONB__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::AKLNIAEEONB__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::AKLNIAEEONB__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(AKLNIAEEONB__u_u_c_TypeDefinitionIndex, 0x33A70u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AKLNIAEEONB__u_u_c_TypeDefinitionIndex, 0x33A78u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x16D33780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKLNIAEEONB_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKLNIAEEONB_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D337C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKLNIAEEONB_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKLNIAEEONB_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemoveLaucherRecord_b_u_7_0 = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_RemoveLaucherRecord_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0x16D337D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RemoveLaucherRecord>b__7_0"; using Fn = Fn_m_RemoveLaucherRecord_b_u_7_0; };
    ::System::Boolean m_RemoveLaucherRecord_b_u_7_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKLNIAEEONB_U_U_C_REMOVELAUCHERRECORD_B_7_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKLNIAEEONB_U_U_C_REMOVELAUCHERRECORD_B_7_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AKLNIAEEONB__u_u_c) == 0x10, "AKLNIAEEONB__u_u_c size mismatch");
UNITYSDK_DIAG_POP
