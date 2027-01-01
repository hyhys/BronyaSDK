#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightUpdateSummarizer.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define ANIHBJGNADE_CTOR_OFFSET UNITYSDK_OFFSET(0x170B6A80)
#define ANIHBJGNADE_BHJLEFDPKBG_OFFSET UNITYSDK_OFFSET(0x170B5250)
#define ANIHBJGNADE_FOCMPMLPMEJ_OFFSET UNITYSDK_OFFSET(0x170B5320)
#define ANIHBJGNADE_ISCONCERNEDWITH_OFFSET UNITYSDK_OFFSET(0x170B5570)
#define ANIHBJGNADE_UPDATEBEFORE_OFFSET UNITYSDK_OFFSET(0x170B55D0)
#define ANIHBJGNADE_BDHJOLFHJHD_OFFSET UNITYSDK_OFFSET(0x170B56A0)
#define ANIHBJGNADE_MCPFCOJCNOC_OFFSET UNITYSDK_OFFSET(0x170B5710)
#define ANIHBJGNADE_GAOPAKEALLG_OFFSET UNITYSDK_OFFSET(0x170B5840)
#define ANIHBJGNADE_UPDATEHP_OFFSET UNITYSDK_OFFSET(0x170B6060)
#define ANIHBJGNADE_UPDATECOIN_OFFSET UNITYSDK_OFFSET(0x170B6200)
#define ANIHBJGNADE_UPDATELEVELANDEXP_OFFSET UNITYSDK_OFFSET(0x170B6410)
#define ANIHBJGNADE_UPDATEMAXROLENUM_OFFSET UNITYSDK_OFFSET(0x170B6870)

namespace offsets {
struct ANIHBJGNADE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67930u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_APPIHABBCGK = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170B6A80u;
    static constexpr ::std::uintptr_t kRva_BHJLEFDPKBG = 0x170B5250u;
    static constexpr ::std::uintptr_t kRva_FOCMPMLPMEJ = 0x170B5320u;
    static constexpr ::std::uintptr_t kRva_IsConcernedWith = 0x170B5570u;
    static constexpr int kSlot_IsConcernedWith = 5;
    static constexpr ::std::uintptr_t kRva_UpdateBefore = 0x170B55D0u;
    static constexpr int kSlot_UpdateBefore = 8;
    static constexpr ::std::uintptr_t kRva_BDHJOLFHJHD = 0x170B56A0u;
    static constexpr ::std::uintptr_t kRva_MCPFCOJCNOC = 0x170B5710u;
    static constexpr ::std::uintptr_t kRva_GAOPAKEALLG = 0x170B5840u;
    static constexpr ::std::uintptr_t kRva_UpdateHP = 0x170B6060u;
    static constexpr int kSlot_UpdateHP = 13;
    static constexpr ::std::uintptr_t kRva_UpdateCoin = 0x170B6200u;
    static constexpr int kSlot_UpdateCoin = 10;
    static constexpr ::std::uintptr_t kRva_UpdateLevelAndExp = 0x170B6410u;
    static constexpr int kSlot_UpdateLevelAndExp = 15;
    static constexpr ::std::uintptr_t kRva_UpdateMaxRoleNum = 0x170B6870u;
    static constexpr int kSlot_UpdateMaxRoleNum = 16;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ANIHBJGNADE_TypeDefinitionIndex = 67930u;
#pragma pack(push, 1)
class ANIHBJGNADE : public ::RPG::Client::GridFightUpdateSummarizer {
public:
    ::RPG::Client::GridFightPlayerChangeData* APPIHABBCGK; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170B6A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANIHBJGNADE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANIHBJGNADE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BHJLEFDPKBG = ::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BHJLEFDPKBG { static constexpr ::std::uintptr_t rva = 0x170B5250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHJLEFDPKBG"; using Fn = Fn_BHJLEFDPKBG; };
    ::System::UInt32 BHJLEFDPKBG(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANIHBJGNADE_BHJLEFDPKBG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANIHBJGNADE_BHJLEFDPKBG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FOCMPMLPMEJ = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_FOCMPMLPMEJ { static constexpr ::std::uintptr_t rva = 0x170B5320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOCMPMLPMEJ"; using Fn = Fn_FOCMPMLPMEJ; };
    ::RPG::Client::TextID FOCMPMLPMEJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANIHBJGNADE_FOCMPMLPMEJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANIHBJGNADE_FOCMPMLPMEJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsConcernedWith = ::System::Boolean (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*);
    struct Hook_IsConcernedWith { static constexpr ::std::uintptr_t rva = 0x170B5570u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IsConcernedWith"; using Fn = Fn_IsConcernedWith; };
    ::System::Boolean IsConcernedWith(::JJDFGMMMCMI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANIHBJGNADE_ISCONCERNEDWITH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANIHBJGNADE_ISCONCERNEDWITH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsConcernedWith(::JJDFGMMMCMI a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_UpdateBefore = ::System::Void (*)(void*, ::JJDFGMMMCMI, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UpdateBefore { static constexpr ::std::uintptr_t rva = 0x170B55D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "UpdateBefore"; using Fn = Fn_UpdateBefore; };
    ::System::Void UpdateBefore(::JJDFGMMMCMI a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANIHBJGNADE_UPDATEBEFORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JJDFGMMMCMI, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANIHBJGNADE_UPDATEBEFORE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateBefore(::JJDFGMMMCMI a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_BDHJOLFHJHD = ::System::Void (*)(void*, ::JJDFGMMMCMI, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BDHJOLFHJHD { static constexpr ::std::uintptr_t rva = 0x170B56A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDHJOLFHJHD"; using Fn = Fn_BDHJOLFHJHD; };
    ::System::Void BDHJOLFHJHD(::JJDFGMMMCMI a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANIHBJGNADE_BDHJOLFHJHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JJDFGMMMCMI, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANIHBJGNADE_BDHJOLFHJHD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MCPFCOJCNOC = ::System::Boolean (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*);
    struct Hook_MCPFCOJCNOC { static constexpr ::std::uintptr_t rva = 0x170B5710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCPFCOJCNOC"; using Fn = Fn_MCPFCOJCNOC; };
    ::System::Boolean MCPFCOJCNOC(::JJDFGMMMCMI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANIHBJGNADE_MCPFCOJCNOC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANIHBJGNADE_MCPFCOJCNOC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GAOPAKEALLG = ::System::Void (*)(void*, ::JJDFGMMMCMI, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GAOPAKEALLG { static constexpr ::std::uintptr_t rva = 0x170B5840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAOPAKEALLG"; using Fn = Fn_GAOPAKEALLG; };
    ::System::Void GAOPAKEALLG(::JJDFGMMMCMI a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANIHBJGNADE_GAOPAKEALLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JJDFGMMMCMI, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANIHBJGNADE_GAOPAKEALLG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateHP = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateHP { static constexpr ::std::uintptr_t rva = 0x170B6060u; static constexpr int slot = 13; static constexpr ::std::string_view name = "UpdateHP"; using Fn = Fn_UpdateHP; };
    ::System::Void UpdateHP(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANIHBJGNADE_UPDATEHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANIHBJGNADE_UPDATEHP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateHP(::System::UInt32 a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_UpdateCoin = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateCoin { static constexpr ::std::uintptr_t rva = 0x170B6200u; static constexpr int slot = 10; static constexpr ::std::string_view name = "UpdateCoin"; using Fn = Fn_UpdateCoin; };
    ::System::Void UpdateCoin(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANIHBJGNADE_UPDATECOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANIHBJGNADE_UPDATECOIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateCoin(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_UpdateLevelAndExp = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateLevelAndExp { static constexpr ::std::uintptr_t rva = 0x170B6410u; static constexpr int slot = 15; static constexpr ::std::string_view name = "UpdateLevelAndExp"; using Fn = Fn_UpdateLevelAndExp; };
    ::System::Void UpdateLevelAndExp(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANIHBJGNADE_UPDATELEVELANDEXP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANIHBJGNADE_UPDATELEVELANDEXP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateLevelAndExp(::System::UInt32 a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2);
    }
    using Fn_UpdateMaxRoleNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateMaxRoleNum { static constexpr ::std::uintptr_t rva = 0x170B6870u; static constexpr int slot = 16; static constexpr ::std::string_view name = "UpdateMaxRoleNum"; using Fn = Fn_UpdateMaxRoleNum; };
    ::System::Void UpdateMaxRoleNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANIHBJGNADE_UPDATEMAXROLENUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANIHBJGNADE_UPDATEMAXROLENUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateMaxRoleNum(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ANIHBJGNADE) == 0x18, "ANIHBJGNADE size mismatch");
static_assert(offsetof(ANIHBJGNADE, APPIHABBCGK) == 0x10, "ANIHBJGNADE.APPIHABBCGK offset mismatch");
UNITYSDK_DIAG_POP
