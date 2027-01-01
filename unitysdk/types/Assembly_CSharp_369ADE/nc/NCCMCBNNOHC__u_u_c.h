#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NCCMCBNNOHC_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xCB6F090)
#define NCCMCBNNOHC_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xCB6F0C0)
#define NCCMCBNNOHC_U_U_C_ONTASKBEGIN_B_3_0_OFFSET UNITYSDK_OFFSET(0xCB6F0D0)
#define NCCMCBNNOHC_U_U_C_ONTASKBEGIN_B_3_1_OFFSET UNITYSDK_OFFSET(0xCB6F150)
#define NCCMCBNNOHC_U_U_C_ONTASKBEGIN_B_3_2_OFFSET UNITYSDK_OFFSET(0xCB6F1D0)

namespace offsets {
struct NCCMCBNNOHC__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58771u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_0 = 0x213E0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_2 = 0x213E8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_1 = 0x213F0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x213F8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCB6F090u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB6F0C0u;
    static constexpr ::std::uintptr_t kRva_m_OnTaskBegin_b_u_3_0 = 0xCB6F0D0u;
    static constexpr ::std::uintptr_t kRva_m_OnTaskBegin_b_u_3_1 = 0xCB6F150u;
    static constexpr ::std::uintptr_t kRva_m_OnTaskBegin_b_u_3_2 = 0xCB6F1D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NCCMCBNNOHC__u_u_c_TypeDefinitionIndex = 58771u;
#pragma pack(push, 1)
class NCCMCBNNOHC__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NCCMCBNNOHC__u_u_c_TypeDefinitionIndex, 0x213E0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NCCMCBNNOHC__u_u_c_TypeDefinitionIndex, 0x213E8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NCCMCBNNOHC__u_u_c_TypeDefinitionIndex, 0x213F0u));
    }
    [[nodiscard]] static ::NCCMCBNNOHC__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::NCCMCBNNOHC__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(NCCMCBNNOHC__u_u_c_TypeDefinitionIndex, 0x213F8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCB6F090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCCMCBNNOHC_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCCMCBNNOHC_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB6F0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCCMCBNNOHC_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCCMCBNNOHC_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTaskBegin_b_u_3_0 = ::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_OnTaskBegin_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xCB6F0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnTaskBegin>b__3_0"; using Fn = Fn_m_OnTaskBegin_b_u_3_0; };
    ::System::Int32 m_OnTaskBegin_b_u_3_0(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCCMCBNNOHC_U_U_C_ONTASKBEGIN_B_3_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCCMCBNNOHC_U_U_C_ONTASKBEGIN_B_3_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnTaskBegin_b_u_3_1 = ::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_OnTaskBegin_b_u_3_1 { static constexpr ::std::uintptr_t rva = 0xCB6F150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnTaskBegin>b__3_1"; using Fn = Fn_m_OnTaskBegin_b_u_3_1; };
    ::System::Int32 m_OnTaskBegin_b_u_3_1(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCCMCBNNOHC_U_U_C_ONTASKBEGIN_B_3_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCCMCBNNOHC_U_U_C_ONTASKBEGIN_B_3_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnTaskBegin_b_u_3_2 = ::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_OnTaskBegin_b_u_3_2 { static constexpr ::std::uintptr_t rva = 0xCB6F1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnTaskBegin>b__3_2"; using Fn = Fn_m_OnTaskBegin_b_u_3_2; };
    ::System::Int32 m_OnTaskBegin_b_u_3_2(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCCMCBNNOHC_U_U_C_ONTASKBEGIN_B_3_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCCMCBNNOHC_U_U_C_ONTASKBEGIN_B_3_2_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NCCMCBNNOHC__u_u_c) == 0x10, "NCCMCBNNOHC__u_u_c size mismatch");
UNITYSDK_DIAG_POP
