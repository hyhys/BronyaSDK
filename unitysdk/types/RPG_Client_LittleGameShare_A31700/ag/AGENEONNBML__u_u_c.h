#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AGENEONNBML_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E54C350)
#define AGENEONNBML_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1E54C390)
#define AGENEONNBML_U_U_C_INITROBOT_B_8_0_OFFSET UNITYSDK_OFFSET(0x1E54C3A0)
#define AGENEONNBML_U_U_C_KICKUNCONNECTEDPLAYERS_B_13_0_OFFSET UNITYSDK_OFFSET(0x1E54C400)

namespace offsets {
struct AGENEONNBML__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38802u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_13_0 = 0x44D70u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x44D78u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_0 = 0x44D80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E54C350u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E54C390u;
    static constexpr ::std::uintptr_t kRva_u_u_initRobot_b_u_8_0 = 0x1E54C3A0u;
    static constexpr ::std::uintptr_t kRva_m_KickUnconnectedPlayers_b_u_13_0 = 0x1E54C400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AGENEONNBML__u_u_c_TypeDefinitionIndex = 38802u;
#pragma pack(push, 1)
class AGENEONNBML__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_13_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AGENEONNBML__u_u_c_TypeDefinitionIndex, 0x44D70u));
    }
    [[nodiscard]] static ::AGENEONNBML__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::AGENEONNBML__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(AGENEONNBML__u_u_c_TypeDefinitionIndex, 0x44D78u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AGENEONNBML__u_u_c_TypeDefinitionIndex, 0x44D80u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E54C350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGENEONNBML_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGENEONNBML_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E54C390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGENEONNBML_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGENEONNBML_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_initRobot_b_u_8_0 = ::System::UInt32 (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*);
    struct Hook_u_u_initRobot_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0x1E54C3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_initRobot>b__8_0"; using Fn = Fn_u_u_initRobot_b_u_8_0; };
    ::System::UInt32 u_u_initRobot_b_u_8_0(::RPG::GameCore::DynamicValue* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGENEONNBML_U_U_C_INITROBOT_B_8_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGENEONNBML_U_U_C_INITROBOT_B_8_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_KickUnconnectedPlayers_b_u_13_0 = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_KickUnconnectedPlayers_b_u_13_0 { static constexpr ::std::uintptr_t rva = 0x1E54C400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<KickUnconnectedPlayers>b__13_0"; using Fn = Fn_m_KickUnconnectedPlayers_b_u_13_0; };
    ::System::String* m_KickUnconnectedPlayers_b_u_13_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGENEONNBML_U_U_C_KICKUNCONNECTEDPLAYERS_B_13_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGENEONNBML_U_U_C_KICKUNCONNECTEDPLAYERS_B_13_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AGENEONNBML__u_u_c) == 0x10, "AGENEONNBML__u_u_c size mismatch");
UNITYSDK_DIAG_POP
