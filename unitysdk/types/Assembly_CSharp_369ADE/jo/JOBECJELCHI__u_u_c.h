#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JOBECJELCHI_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC1BACB0)
#define JOBECJELCHI_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC1BACF0)
#define JOBECJELCHI_U_U_C_ONTASKBEGIN_B_2_0_OFFSET UNITYSDK_OFFSET(0xC1BAD00)

namespace offsets {
struct JOBECJELCHI__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61163u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0x126E0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x126E8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC1BACB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1BACF0u;
    static constexpr ::std::uintptr_t kRva_m_OnTaskBegin_b_u_2_0 = 0xC1BAD00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JOBECJELCHI__u_u_c_TypeDefinitionIndex = 61163u;
#pragma pack(push, 1)
class JOBECJELCHI__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(JOBECJELCHI__u_u_c_TypeDefinitionIndex, 0x126E0u));
    }
    [[nodiscard]] static ::JOBECJELCHI__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::JOBECJELCHI__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(JOBECJELCHI__u_u_c_TypeDefinitionIndex, 0x126E8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC1BACB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOBECJELCHI_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOBECJELCHI_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1BACF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOBECJELCHI_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOBECJELCHI_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTaskBegin_b_u_2_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnTaskBegin_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xC1BAD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnTaskBegin>b__2_0"; using Fn = Fn_m_OnTaskBegin_b_u_2_0; };
    ::System::Void m_OnTaskBegin_b_u_2_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOBECJELCHI_U_U_C_ONTASKBEGIN_B_2_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOBECJELCHI_U_U_C_ONTASKBEGIN_B_2_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JOBECJELCHI__u_u_c) == 0x10, "JOBECJELCHI__u_u_c size mismatch");
UNITYSDK_DIAG_POP
