#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PIIDNAIAHAK_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD3ABB70)
#define PIIDNAIAHAK_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD3ABE40)
#define PIIDNAIAHAK_U_U_C_TICK_B_4_0_OFFSET UNITYSDK_OFFSET(0xD3ABE50)

namespace offsets {
struct PIIDNAIAHAK__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58087u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_0 = 0x78BF0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x78BF8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD3ABB70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3ABE40u;
    static constexpr ::std::uintptr_t kRva_m_Tick_b_u_4_0 = 0xD3ABE50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PIIDNAIAHAK__u_u_c_TypeDefinitionIndex = 58087u;
#pragma pack(push, 1)
class PIIDNAIAHAK__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PIIDNAIAHAK__u_u_c_TypeDefinitionIndex, 0x78BF0u));
    }
    [[nodiscard]] static ::PIIDNAIAHAK__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::PIIDNAIAHAK__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(PIIDNAIAHAK__u_u_c_TypeDefinitionIndex, 0x78BF8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD3ABB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIIDNAIAHAK_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIIDNAIAHAK_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3ABE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIIDNAIAHAK_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIIDNAIAHAK_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Tick_b_u_4_0 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Tick_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xD3ABE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Tick>b__4_0"; using Fn = Fn_m_Tick_b_u_4_0; };
    ::System::Boolean m_Tick_b_u_4_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIIDNAIAHAK_U_U_C_TICK_B_4_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIIDNAIAHAK_U_U_C_TICK_B_4_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PIIDNAIAHAK__u_u_c) == 0x10, "PIIDNAIAHAK__u_u_c size mismatch");
UNITYSDK_DIAG_POP
