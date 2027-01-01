#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LJFHKAJPFNE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC70DB70)
#define LJFHKAJPFNE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC70DBA0)
#define LJFHKAJPFNE_U_U_C_ENABLEENVPROFILE_B_77_0_OFFSET UNITYSDK_OFFSET(0xC70DBB0)

namespace offsets {
struct LJFHKAJPFNE__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77218u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_77_0 = 0x6B4D0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6B4D8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC70DB70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC70DBA0u;
    static constexpr ::std::uintptr_t kRva_m_EnableEnvProfile_b_u_77_0 = 0xC70DBB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LJFHKAJPFNE__u_u_c_TypeDefinitionIndex = 77218u;
#pragma pack(push, 1)
class LJFHKAJPFNE__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::EnviromentSystem::EnviromentClip__OnEnvironmentClipLoadDelegate** StaticGet_u_u_9_u_77_0() noexcept {
        return reinterpret_cast<::EnviromentSystem::EnviromentClip__OnEnvironmentClipLoadDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(LJFHKAJPFNE__u_u_c_TypeDefinitionIndex, 0x6B4D0u));
    }
    [[nodiscard]] static ::LJFHKAJPFNE__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::LJFHKAJPFNE__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(LJFHKAJPFNE__u_u_c_TypeDefinitionIndex, 0x6B4D8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC70DB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJFHKAJPFNE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJFHKAJPFNE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC70DBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJFHKAJPFNE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJFHKAJPFNE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EnableEnvProfile_b_u_77_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_EnableEnvProfile_b_u_77_0 { static constexpr ::std::uintptr_t rva = 0xC70DBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<EnableEnvProfile>b__77_0"; using Fn = Fn_m_EnableEnvProfile_b_u_77_0; };
    ::System::Void m_EnableEnvProfile_b_u_77_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJFHKAJPFNE_U_U_C_ENABLEENVPROFILE_B_77_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJFHKAJPFNE_U_U_C_ENABLEENVPROFILE_B_77_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LJFHKAJPFNE__u_u_c) == 0x10, "LJFHKAJPFNE__u_u_c size mismatch");
UNITYSDK_DIAG_POP
