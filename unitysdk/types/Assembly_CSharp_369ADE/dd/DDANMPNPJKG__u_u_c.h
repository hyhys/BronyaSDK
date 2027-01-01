#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DDANMPNPJKG_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF87B550)
#define DDANMPNPJKG_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF87B590)
#define DDANMPNPJKG_U_U_C_ONEXECUTE_B_2_0_OFFSET UNITYSDK_OFFSET(0xF87B5A0)

namespace offsets {
struct DDANMPNPJKG__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69003u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x24FC0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0x24FC8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF87B550u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF87B590u;
    static constexpr ::std::uintptr_t kRva_m_OnExecute_b_u_2_0 = 0xF87B5A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DDANMPNPJKG__u_u_c_TypeDefinitionIndex = 69003u;
#pragma pack(push, 1)
class DDANMPNPJKG__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::DDANMPNPJKG__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::DDANMPNPJKG__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(DDANMPNPJKG__u_u_c_TypeDefinitionIndex, 0x24FC0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DDANMPNPJKG__u_u_c_TypeDefinitionIndex, 0x24FC8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF87B550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDANMPNPJKG_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDANMPNPJKG_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF87B590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDANMPNPJKG_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDANMPNPJKG_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnExecute_b_u_2_0 = ::System::Boolean (*)(void*, ::RPG::Client::MatchThreeGameProp*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_OnExecute_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xF87B5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnExecute>b__2_0"; using Fn = Fn_m_OnExecute_b_u_2_0; };
    ::System::Boolean m_OnExecute_b_u_2_0(::RPG::Client::MatchThreeGameProp* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDANMPNPJKG_U_U_C_ONEXECUTE_B_2_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MatchThreeGameProp*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDANMPNPJKG_U_U_C_ONEXECUTE_B_2_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DDANMPNPJKG__u_u_c) == 0x10, "DDANMPNPJKG__u_u_c size mismatch");
UNITYSDK_DIAG_POP
