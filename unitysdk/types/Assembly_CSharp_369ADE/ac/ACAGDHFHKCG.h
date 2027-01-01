#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lh/LHHEGNEBMLN.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueTournTitanFloorType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define ACAGDHFHKCG_CTOR_OFFSET UNITYSDK_OFFSET(0xBABE730)
#define ACAGDHFHKCG_GET_ACTIVITYSUBMODETYPE_OFFSET UNITYSDK_OFFSET(0xBABE180)
#define ACAGDHFHKCG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBABE190)
#define ACAGDHFHKCG_GENSTATISTICS_OFFSET UNITYSDK_OFFSET(0xBABE1F0)
#define ACAGDHFHKCG_PCCMMCHLCCO_OFFSET UNITYSDK_OFFSET(0xBABE2A0)
#define ACAGDHFHKCG_PKDALFAHKIE_OFFSET UNITYSDK_OFFSET(0xBABE360)
#define ACAGDHFHKCG_PEOBGIIJEHH_OFFSET UNITYSDK_OFFSET(0xBABE3C0)
#define ACAGDHFHKCG_NALKDEOGKHE_OFFSET UNITYSDK_OFFSET(0xBABE5D0)
#define ACAGDHFHKCG_HDJNIGPCMGN_OFFSET UNITYSDK_OFFSET(0xBABE690)
#define ACAGDHFHKCG_GET_TITANFLOORTYPE_OFFSET UNITYSDK_OFFSET(0xBABE6F0)
#define ACAGDHFHKCG_SET_TITANFLOORTYPE_OFFSET UNITYSDK_OFFSET(0xBABE700)
#define ACAGDHFHKCG_GET_DISABLETITANBLESS_OFFSET UNITYSDK_OFFSET(0xBABE710)
#define ACAGDHFHKCG_SET_DISABLETITANBLESS_OFFSET UNITYSDK_OFFSET(0xBABE720)

namespace offsets {
struct ACAGDHFHKCG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58352u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DisableTitanBless_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_NCMJALDNBOH = 0x50u;
    static constexpr ::std::size_t kField_m_TitanFloorType_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_OJHOGLKAHGM = 0x58u;
    static constexpr ::std::size_t kField_DCAMMMJCOHG = 0x60u;
    static constexpr ::std::size_t kField_AHKOBNBJBCC = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBABE730u;
    static constexpr ::std::uintptr_t kRva_get_ActivitySubModeType = 0xBABE180u;
    static constexpr int kSlot_get_ActivitySubModeType = 37;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBABE190u;
    static constexpr int kSlot_Dispose = 21;
    static constexpr ::std::uintptr_t kRva_GenStatistics = 0xBABE1F0u;
    static constexpr int kSlot_GenStatistics = 22;
    static constexpr ::std::uintptr_t kRva_PCCMMCHLCCO = 0xBABE2A0u;
    static constexpr int kSlot_PCCMMCHLCCO = 30;
    static constexpr ::std::uintptr_t kRva_PKDALFAHKIE = 0xBABE360u;
    static constexpr ::std::uintptr_t kRva_PEOBGIIJEHH = 0xBABE3C0u;
    static constexpr ::std::uintptr_t kRva_NALKDEOGKHE = 0xBABE5D0u;
    static constexpr ::std::uintptr_t kRva_HDJNIGPCMGN = 0xBABE690u;
    static constexpr ::std::uintptr_t kRva_get_TitanFloorType = 0xBABE6F0u;
    static constexpr ::std::uintptr_t kRva_set_TitanFloorType = 0xBABE700u;
    static constexpr ::std::uintptr_t kRva_get_DisableTitanBless = 0xBABE710u;
    static constexpr ::std::uintptr_t kRva_set_DisableTitanBless = 0xBABE720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ACAGDHFHKCG_TypeDefinitionIndex = 58352u;
#pragma pack(push, 1)
class ACAGDHFHKCG : public ::LHHEGNEBMLN {
public:
    ::Il2CppList<::System::UInt32>* m_DisableTitanBless_k_u_BackingField; // 0x48
    ::System::UInt32 NCMJALDNBOH; // 0x50
    ::RPG::GameCore::RogueTournTitanFloorType m_TitanFloorType_k_u_BackingField; // 0x54
    ::System::UInt32 OJHOGLKAHGM; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::RPG::GameCore::FixPoint DCAMMMJCOHG; // 0x60
    ::RPG::GameCore::FixPoint AHKOBNBJBCC; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBABE730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACAGDHFHKCG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACAGDHFHKCG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActivitySubModeType = ::RPG::GameCore::ActivitySubModeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivitySubModeType { static constexpr ::std::uintptr_t rva = 0xBABE180u; static constexpr int slot = 37; static constexpr ::std::string_view name = "get_ActivitySubModeType"; using Fn = Fn_get_ActivitySubModeType; };
    ::RPG::GameCore::ActivitySubModeType get_ActivitySubModeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACAGDHFHKCG_GET_ACTIVITYSUBMODETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActivitySubModeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACAGDHFHKCG_GET_ACTIVITYSUBMODETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::ActivitySubModeType CallVirtual_get_ActivitySubModeType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ActivitySubModeType>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBABE190u; static constexpr int slot = 21; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACAGDHFHKCG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACAGDHFHKCG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_GenStatistics = ::System::Void (*)(void*, ::RPG::GameCore::PVEGameStatistics*, const ::MethodInfo*);
    struct Hook_GenStatistics { static constexpr ::std::uintptr_t rva = 0xBABE1F0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "GenStatistics"; using Fn = Fn_GenStatistics; };
    ::System::Void GenStatistics(::RPG::GameCore::PVEGameStatistics* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACAGDHFHKCG_GENSTATISTICS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PVEGameStatistics*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACAGDHFHKCG_GENSTATISTICS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GenStatistics(::RPG::GameCore::PVEGameStatistics* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_PCCMMCHLCCO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCCMMCHLCCO { static constexpr ::std::uintptr_t rva = 0xBABE2A0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "PCCMMCHLCCO"; using Fn = Fn_PCCMMCHLCCO; };
    ::System::Void PCCMMCHLCCO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACAGDHFHKCG_PCCMMCHLCCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACAGDHFHKCG_PCCMMCHLCCO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCCMMCHLCCO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_PKDALFAHKIE = ::System::Void (*)(void*, ::RPG::GameCore::RogueTournTitanFloorType, const ::MethodInfo*);
    struct Hook_PKDALFAHKIE { static constexpr ::std::uintptr_t rva = 0xBABE360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKDALFAHKIE"; using Fn = Fn_PKDALFAHKIE; };
    ::System::Void PKDALFAHKIE(::RPG::GameCore::RogueTournTitanFloorType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACAGDHFHKCG_PKDALFAHKIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueTournTitanFloorType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACAGDHFHKCG_PKDALFAHKIE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PEOBGIIJEHH = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PEOBGIIJEHH { static constexpr ::std::uintptr_t rva = 0xBABE3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEOBGIIJEHH"; using Fn = Fn_PEOBGIIJEHH; };
    ::System::Void PEOBGIIJEHH(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACAGDHFHKCG_PEOBGIIJEHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACAGDHFHKCG_PEOBGIIJEHH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NALKDEOGKHE = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NALKDEOGKHE { static constexpr ::std::uintptr_t rva = 0xBABE5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NALKDEOGKHE"; using Fn = Fn_NALKDEOGKHE; };
    ::System::Boolean NALKDEOGKHE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACAGDHFHKCG_NALKDEOGKHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACAGDHFHKCG_NALKDEOGKHE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HDJNIGPCMGN = ::System::Void (*)(void*, ::RPG::GameCore::LevelGlobalActionDelayChanged*, const ::MethodInfo*);
    struct Hook_HDJNIGPCMGN { static constexpr ::std::uintptr_t rva = 0xBABE690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDJNIGPCMGN"; using Fn = Fn_HDJNIGPCMGN; };
    ::System::Void HDJNIGPCMGN(::RPG::GameCore::LevelGlobalActionDelayChanged* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACAGDHFHKCG_HDJNIGPCMGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelGlobalActionDelayChanged*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACAGDHFHKCG_HDJNIGPCMGN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TitanFloorType = ::RPG::GameCore::RogueTournTitanFloorType (*)(void*, const ::MethodInfo*);
    struct Hook_get_TitanFloorType { static constexpr ::std::uintptr_t rva = 0xBABE6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TitanFloorType"; using Fn = Fn_get_TitanFloorType; };
    ::RPG::GameCore::RogueTournTitanFloorType get_TitanFloorType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACAGDHFHKCG_GET_TITANFLOORTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueTournTitanFloorType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACAGDHFHKCG_GET_TITANFLOORTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TitanFloorType = ::System::Void (*)(void*, ::RPG::GameCore::RogueTournTitanFloorType, const ::MethodInfo*);
    struct Hook_set_TitanFloorType { static constexpr ::std::uintptr_t rva = 0xBABE700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TitanFloorType"; using Fn = Fn_set_TitanFloorType; };
    ::System::Void set_TitanFloorType(::RPG::GameCore::RogueTournTitanFloorType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACAGDHFHKCG_SET_TITANFLOORTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueTournTitanFloorType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACAGDHFHKCG_SET_TITANFLOORTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DisableTitanBless = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisableTitanBless { static constexpr ::std::uintptr_t rva = 0xBABE710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisableTitanBless"; using Fn = Fn_get_DisableTitanBless; };
    ::Il2CppList<::System::UInt32>* get_DisableTitanBless(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACAGDHFHKCG_GET_DISABLETITANBLESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACAGDHFHKCG_GET_DISABLETITANBLESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DisableTitanBless = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_DisableTitanBless { static constexpr ::std::uintptr_t rva = 0xBABE720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DisableTitanBless"; using Fn = Fn_set_DisableTitanBless; };
    ::System::Void set_DisableTitanBless(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACAGDHFHKCG_SET_DISABLETITANBLESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACAGDHFHKCG_SET_DISABLETITANBLESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ACAGDHFHKCG) == 0x70, "ACAGDHFHKCG size mismatch");
static_assert(offsetof(ACAGDHFHKCG, m_DisableTitanBless_k_u_BackingField) == 0x48, "ACAGDHFHKCG.m_DisableTitanBless_k_u_BackingField offset mismatch");
static_assert(offsetof(ACAGDHFHKCG, NCMJALDNBOH) == 0x50, "ACAGDHFHKCG.NCMJALDNBOH offset mismatch");
static_assert(offsetof(ACAGDHFHKCG, m_TitanFloorType_k_u_BackingField) == 0x54, "ACAGDHFHKCG.m_TitanFloorType_k_u_BackingField offset mismatch");
static_assert(offsetof(ACAGDHFHKCG, OJHOGLKAHGM) == 0x58, "ACAGDHFHKCG.OJHOGLKAHGM offset mismatch");
static_assert(offsetof(ACAGDHFHKCG, DCAMMMJCOHG) == 0x60, "ACAGDHFHKCG.DCAMMMJCOHG offset mismatch");
static_assert(offsetof(ACAGDHFHKCG, AHKOBNBJBCC) == 0x68, "ACAGDHFHKCG.AHKOBNBJBCC offset mismatch");
UNITYSDK_DIAG_POP
