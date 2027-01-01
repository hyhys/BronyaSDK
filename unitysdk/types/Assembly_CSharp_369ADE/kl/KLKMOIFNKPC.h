#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KLKMOIFNKPC_CTOR_OFFSET UNITYSDK_OFFSET(0xC47B0D0)
#define KLKMOIFNKPC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC47B0E0)
#define KLKMOIFNKPC_ENTER_OFFSET UNITYSDK_OFFSET(0xC47B130)
#define KLKMOIFNKPC_TICK_OFFSET UNITYSDK_OFFSET(0xC47B650)
#define KLKMOIFNKPC_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xC47B6B0)
#define KLKMOIFNKPC_LEAVE_OFFSET UNITYSDK_OFFSET(0xC47B710)
#define KLKMOIFNKPC_GETGAMEPHASETYPE_OFFSET UNITYSDK_OFFSET(0xC47B7A0)
#define KLKMOIFNKPC_MFPDHPAJCID_OFFSET UNITYSDK_OFFSET(0xC47B7F0)
#define KLKMOIFNKPC_AHPOIIBBEJO_OFFSET UNITYSDK_OFFSET(0xC47B900)
#define KLKMOIFNKPC_NMIKKIOFNDE_OFFSET UNITYSDK_OFFSET(0xC47B330)
#define KLKMOIFNKPC_ENTER_B_2_0_OFFSET UNITYSDK_OFFSET(0xC47B990)

namespace offsets {
struct KLKMOIFNKPC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63746u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LMAGEICFOMF = 0x10u;
    static constexpr ::std::size_t kField_GLBKFKJJPGO = 0x18u;
    static constexpr ::std::size_t kField_AGDCPDBNPNP = 0x20u;
    static constexpr ::std::size_t kField_AHFIKOKEIFC = 0x28u;
    static constexpr ::std::size_t kField_MOFHGHGKAFP = 0x30u;
    static constexpr ::std::size_t kField_NLKKPKJEAOO = 0x38u;
    static constexpr ::std::size_t kField_DGNCONDBJGE = 0x40u;
    static constexpr ::std::size_t kField_PEEFHNHDBMF = 0x44u;
    static constexpr ::std::size_t kField_DLHOKIMOHFG = 0x48u;
    static constexpr ::std::size_t kField_KGIAHODIGOE = 0x4Cu;
    static constexpr ::std::size_t kField_GAPNANDKMHM = 0x50u;
    static constexpr ::std::uint32_t kStatic_JGEDCFJGAKM = 0x42990u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC47B0D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC47B0E0u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_Enter = 0xC47B130u;
    static constexpr int kSlot_Enter = 4;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC47B650u;
    static constexpr int kSlot_Tick = 9;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xC47B6B0u;
    static constexpr int kSlot_LateUpdate = 5;
    static constexpr ::std::uintptr_t kRva_Leave = 0xC47B710u;
    static constexpr int kSlot_Leave = 6;
    static constexpr ::std::uintptr_t kRva_GetGamePhaseType = 0xC47B7A0u;
    static constexpr int kSlot_GetGamePhaseType = 7;
    static constexpr ::std::uintptr_t kRva_MFPDHPAJCID = 0xC47B7F0u;
    static constexpr ::std::uintptr_t kRva_AHPOIIBBEJO = 0xC47B900u;
    static constexpr ::std::uintptr_t kRva_NMIKKIOFNDE = 0xC47B330u;
    static constexpr ::std::uintptr_t kRva_m_Enter_b_u_2_0 = 0xC47B990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KLKMOIFNKPC_TypeDefinitionIndex = 63746u;
#pragma pack(push, 1)
class KLKMOIFNKPC : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass8_0 = ::KLKMOIFNKPC__u_u_c_u_DisplayClass8_0;
    using u_u_EnterBattleWithMazeInfoNextFrame_d_u_8 = ::KLKMOIFNKPC__u_u_EnterBattleWithMazeInfoNextFrame_d_u_8;
    ::RPG::GameCore::BattleLineupData* LMAGEICFOMF; // 0x10
    ::JDGIIPJCPID* GLBKFKJJPGO; // 0x18
    ::System::String* AGDCPDBNPNP; // 0x20
    ::System::String* AHFIKOKEIFC; // 0x28
    ::OLPLJMGEEKL* MOFHGHGKAFP; // 0x30
    ::RPG::Client::EnvironmentSystem* NLKKPKJEAOO; // 0x38
    ::System::UInt32 DGNCONDBJGE; // 0x40
    ::System::UInt32 PEEFHNHDBMF; // 0x44
    ::System::UInt32 DLHOKIMOHFG; // 0x48
    ::System::Boolean KGIAHODIGOE; // 0x4C
    ::std::uint8_t _pad_0x4D[0x3];
    ::System::UInt32 GAPNANDKMHM; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::OLPLJMGEEKL** StaticGet_JGEDCFJGAKM() noexcept {
        return reinterpret_cast<::OLPLJMGEEKL**>(::Il2CppClass::GetStaticFieldFromIndex(KLKMOIFNKPC_TypeDefinitionIndex, 0x42990u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::OLPLJMGEEKL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC47B0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OLPLJMGEEKL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLKMOIFNKPC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OLPLJMGEEKL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLKMOIFNKPC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC47B0E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLKMOIFNKPC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLKMOIFNKPC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Enter = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Enter { static constexpr ::std::uintptr_t rva = 0xC47B130u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Enter"; using Fn = Fn_Enter; };
    ::System::Boolean Enter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLKMOIFNKPC_ENTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLKMOIFNKPC_ENTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Enter() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC47B650u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLKMOIFNKPC_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLKMOIFNKPC_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xC47B6B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLKMOIFNKPC_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLKMOIFNKPC_LATEUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LateUpdate(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Leave = ::System::Boolean (*)(void*, ::CFNBLNHMHGO*, const ::MethodInfo*);
    struct Hook_Leave { static constexpr ::std::uintptr_t rva = 0xC47B710u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Leave"; using Fn = Fn_Leave; };
    ::System::Boolean Leave(::CFNBLNHMHGO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLKMOIFNKPC_LEAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CFNBLNHMHGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLKMOIFNKPC_LEAVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Leave(::CFNBLNHMHGO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_GetGamePhaseType = ::RPG::Client::GamePhaseType (*)(void*, const ::MethodInfo*);
    struct Hook_GetGamePhaseType { static constexpr ::std::uintptr_t rva = 0xC47B7A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetGamePhaseType"; using Fn = Fn_GetGamePhaseType; };
    ::RPG::Client::GamePhaseType GetGamePhaseType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLKMOIFNKPC_GETGAMEPHASETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GamePhaseType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLKMOIFNKPC_GETGAMEPHASETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GamePhaseType CallVirtual_GetGamePhaseType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GamePhaseType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MFPDHPAJCID = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFPDHPAJCID { static constexpr ::std::uintptr_t rva = 0xC47B7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFPDHPAJCID"; using Fn = Fn_MFPDHPAJCID; };
    ::System::Void MFPDHPAJCID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLKMOIFNKPC_MFPDHPAJCID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLKMOIFNKPC_MFPDHPAJCID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AHPOIIBBEJO = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_AHPOIIBBEJO { static constexpr ::std::uintptr_t rva = 0xC47B900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHPOIIBBEJO"; using Fn = Fn_AHPOIIBBEJO; };
    ::Il2CppObject* AHPOIIBBEJO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLKMOIFNKPC_AHPOIIBBEJO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLKMOIFNKPC_AHPOIIBBEJO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NMIKKIOFNDE = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::BattleLineupData*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NMIKKIOFNDE { static constexpr ::std::uintptr_t rva = 0xC47B330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMIKKIOFNDE"; using Fn = Fn_NMIKKIOFNDE; };
    ::System::Void NMIKKIOFNDE(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::RPG::GameCore::BattleLineupData* a5, ::System::String* a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLKMOIFNKPC_NMIKKIOFNDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::BattleLineupData*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLKMOIFNKPC_NMIKKIOFNDE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_m_Enter_b_u_2_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Enter_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xC47B990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Enter>b__2_0"; using Fn = Fn_m_Enter_b_u_2_0; };
    ::System::Void m_Enter_b_u_2_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLKMOIFNKPC_ENTER_B_2_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLKMOIFNKPC_ENTER_B_2_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KLKMOIFNKPC) == 0x58, "KLKMOIFNKPC size mismatch");
static_assert(offsetof(KLKMOIFNKPC, LMAGEICFOMF) == 0x10, "KLKMOIFNKPC.LMAGEICFOMF offset mismatch");
static_assert(offsetof(KLKMOIFNKPC, GLBKFKJJPGO) == 0x18, "KLKMOIFNKPC.GLBKFKJJPGO offset mismatch");
static_assert(offsetof(KLKMOIFNKPC, AGDCPDBNPNP) == 0x20, "KLKMOIFNKPC.AGDCPDBNPNP offset mismatch");
static_assert(offsetof(KLKMOIFNKPC, AHFIKOKEIFC) == 0x28, "KLKMOIFNKPC.AHFIKOKEIFC offset mismatch");
static_assert(offsetof(KLKMOIFNKPC, MOFHGHGKAFP) == 0x30, "KLKMOIFNKPC.MOFHGHGKAFP offset mismatch");
static_assert(offsetof(KLKMOIFNKPC, NLKKPKJEAOO) == 0x38, "KLKMOIFNKPC.NLKKPKJEAOO offset mismatch");
static_assert(offsetof(KLKMOIFNKPC, DGNCONDBJGE) == 0x40, "KLKMOIFNKPC.DGNCONDBJGE offset mismatch");
static_assert(offsetof(KLKMOIFNKPC, PEEFHNHDBMF) == 0x44, "KLKMOIFNKPC.PEEFHNHDBMF offset mismatch");
static_assert(offsetof(KLKMOIFNKPC, DLHOKIMOHFG) == 0x48, "KLKMOIFNKPC.DLHOKIMOHFG offset mismatch");
static_assert(offsetof(KLKMOIFNKPC, KGIAHODIGOE) == 0x4C, "KLKMOIFNKPC.KGIAHODIGOE offset mismatch");
static_assert(offsetof(KLKMOIFNKPC, GAPNANDKMHM) == 0x50, "KLKMOIFNKPC.GAPNANDKMHM offset mismatch");
UNITYSDK_DIAG_POP
