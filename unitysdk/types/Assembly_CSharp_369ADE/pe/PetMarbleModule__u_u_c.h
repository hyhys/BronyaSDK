#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dc/DCHICFMEANN.h"

#define RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xEEF2D40)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xEEF2D80)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_U_U_C_STARTMARBLECOOPBOSSGAME_B_25_0_OFFSET UNITYSDK_OFFSET(0xEEF2D90)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_U_U_C_STARTMARBLECOOPBOSSGAME_B_25_1_OFFSET UNITYSDK_OFFSET(0xEEF2DA0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_U_U_C_STARTMARBLECOOPBOSSPVEGAME_B_26_1_OFFSET UNITYSDK_OFFSET(0xEEF2DB0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_U_U_C_STARTMARBLECOOPBOSSPVEGAME_B_26_2_OFFSET UNITYSDK_OFFSET(0xEEF2DC0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_U_U_C_STARTMARBLECOOPBOSSPVEGAME_B_26_0_OFFSET UNITYSDK_OFFSET(0xEEF2DD0)

namespace RPG::Client::PetMarble {
namespace offsets {
struct PetMarbleModule__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78112u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_26_2 = 0x32CE0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_26_1 = 0x32CE8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_26_0 = 0x32CF0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_25_1 = 0x32CF8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x32D00u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_25_0 = 0x32D08u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEEF2D40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEF2D80u;
    static constexpr ::std::uintptr_t kRva_m_StartMarbleCoopBossGame_b_u_25_0 = 0xEEF2D90u;
    static constexpr ::std::uintptr_t kRva_m_StartMarbleCoopBossGame_b_u_25_1 = 0xEEF2DA0u;
    static constexpr ::std::uintptr_t kRva_m_StartMarbleCoopBossPveGame_b_u_26_1 = 0xEEF2DB0u;
    static constexpr ::std::uintptr_t kRva_m_StartMarbleCoopBossPveGame_b_u_26_2 = 0xEEF2DC0u;
    static constexpr ::std::uintptr_t kRva_m_StartMarbleCoopBossPveGame_b_u_26_0 = 0xEEF2DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetMarbleModule__u_u_c_TypeDefinitionIndex = 78112u;
#pragma pack(push, 1)
class PetMarbleModule__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_26_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PetMarbleModule__u_u_c_TypeDefinitionIndex, 0x32CE0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_26_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PetMarbleModule__u_u_c_TypeDefinitionIndex, 0x32CE8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_26_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PetMarbleModule__u_u_c_TypeDefinitionIndex, 0x32CF0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_25_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PetMarbleModule__u_u_c_TypeDefinitionIndex, 0x32CF8u));
    }
    [[nodiscard]] static ::RPG::Client::PetMarble::PetMarbleModule__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::PetMarble::PetMarbleModule__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(PetMarbleModule__u_u_c_TypeDefinitionIndex, 0x32D00u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_25_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PetMarbleModule__u_u_c_TypeDefinitionIndex, 0x32D08u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEEF2D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEF2D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartMarbleCoopBossGame_b_u_25_0 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_StartMarbleCoopBossGame_b_u_25_0 { static constexpr ::std::uintptr_t rva = 0xEEF2D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StartMarbleCoopBossGame>b__25_0"; using Fn = Fn_m_StartMarbleCoopBossGame_b_u_25_0; };
    ::System::Boolean m_StartMarbleCoopBossGame_b_u_25_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_U_U_C_STARTMARBLECOOPBOSSGAME_B_25_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_U_U_C_STARTMARBLECOOPBOSSGAME_B_25_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_StartMarbleCoopBossGame_b_u_25_1 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_StartMarbleCoopBossGame_b_u_25_1 { static constexpr ::std::uintptr_t rva = 0xEEF2DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StartMarbleCoopBossGame>b__25_1"; using Fn = Fn_m_StartMarbleCoopBossGame_b_u_25_1; };
    ::System::Boolean m_StartMarbleCoopBossGame_b_u_25_1(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_U_U_C_STARTMARBLECOOPBOSSGAME_B_25_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_U_U_C_STARTMARBLECOOPBOSSGAME_B_25_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_StartMarbleCoopBossPveGame_b_u_26_1 = ::System::Boolean (*)(void*, ::DCHICFMEANN, const ::MethodInfo*);
    struct Hook_m_StartMarbleCoopBossPveGame_b_u_26_1 { static constexpr ::std::uintptr_t rva = 0xEEF2DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StartMarbleCoopBossPveGame>b__26_1"; using Fn = Fn_m_StartMarbleCoopBossPveGame_b_u_26_1; };
    ::System::Boolean m_StartMarbleCoopBossPveGame_b_u_26_1(::DCHICFMEANN a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_U_U_C_STARTMARBLECOOPBOSSPVEGAME_B_26_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DCHICFMEANN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_U_U_C_STARTMARBLECOOPBOSSPVEGAME_B_26_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_StartMarbleCoopBossPveGame_b_u_26_2 = ::System::Boolean (*)(void*, ::DCHICFMEANN, const ::MethodInfo*);
    struct Hook_m_StartMarbleCoopBossPveGame_b_u_26_2 { static constexpr ::std::uintptr_t rva = 0xEEF2DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StartMarbleCoopBossPveGame>b__26_2"; using Fn = Fn_m_StartMarbleCoopBossPveGame_b_u_26_2; };
    ::System::Boolean m_StartMarbleCoopBossPveGame_b_u_26_2(::DCHICFMEANN a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_U_U_C_STARTMARBLECOOPBOSSPVEGAME_B_26_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DCHICFMEANN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_U_U_C_STARTMARBLECOOPBOSSPVEGAME_B_26_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_StartMarbleCoopBossPveGame_b_u_26_0 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_StartMarbleCoopBossPveGame_b_u_26_0 { static constexpr ::std::uintptr_t rva = 0xEEF2DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StartMarbleCoopBossPveGame>b__26_0"; using Fn = Fn_m_StartMarbleCoopBossPveGame_b_u_26_0; };
    ::System::Boolean m_StartMarbleCoopBossPveGame_b_u_26_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_U_U_C_STARTMARBLECOOPBOSSPVEGAME_B_26_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_U_U_C_STARTMARBLECOOPBOSSPVEGAME_B_26_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetMarbleModule__u_u_c) == 0x10, "PetMarbleModule__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PetMarble
