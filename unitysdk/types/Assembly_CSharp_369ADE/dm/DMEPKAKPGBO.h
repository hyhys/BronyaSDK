#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cm/CMPGEAFHHDC.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamType.h"

#define DMEPKAKPGBO_CTOR_OFFSET UNITYSDK_OFFSET(0x1169D750)
#define DMEPKAKPGBO_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x1169D630)
#define DMEPKAKPGBO_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0x1169D680)
#define DMEPKAKPGBO_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0x1169D6D0)
#define DMEPKAKPGBO_BLDLBGDPHFA_OFFSET UNITYSDK_OFFSET(0x1169D720)
#define DMEPKAKPGBO_GET_FEVERTEAM_OFFSET UNITYSDK_OFFSET(0x1169D730)
#define DMEPKAKPGBO_SET_FEVERTEAM_OFFSET UNITYSDK_OFFSET(0x1169D740)

namespace offsets {
struct DMEPKAKPGBO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59201u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FeverTeam_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1169D750u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x1169D630u;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0x1169D680u;
    static constexpr int kSlot_GetSourceRuntimeID = 6;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0x1169D6D0u;
    static constexpr int kSlot_GetEventType = 7;
    static constexpr ::std::uintptr_t kRva_BLDLBGDPHFA = 0x1169D720u;
    static constexpr ::std::uintptr_t kRva_get_FeverTeam = 0x1169D730u;
    static constexpr ::std::uintptr_t kRva_set_FeverTeam = 0x1169D740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMEPKAKPGBO_TypeDefinitionIndex = 59201u;
#pragma pack(push, 1)
class DMEPKAKPGBO : public ::CMPGEAFHHDC {
public:
    ::RPG::GameCore::TeamType m_FeverTeam_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1169D750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMEPKAKPGBO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMEPKAKPGBO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::DMEPKAKPGBO* (*)(void*, ::RPG::GameCore::TeamType, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x1169D630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::DMEPKAKPGBO* KPJGDHLENIP(::RPG::GameCore::TeamType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMEPKAKPGBO_KPJGDHLENIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DMEPKAKPGBO* (*)(void*, ::RPG::GameCore::TeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMEPKAKPGBO_KPJGDHLENIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0x1169D680u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMEPKAKPGBO_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMEPKAKPGBO_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0x1169D6D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMEPKAKPGBO_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMEPKAKPGBO_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_BLDLBGDPHFA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BLDLBGDPHFA { static constexpr ::std::uintptr_t rva = 0x1169D720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLDLBGDPHFA"; using Fn = Fn_BLDLBGDPHFA; };
    ::System::Boolean BLDLBGDPHFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMEPKAKPGBO_BLDLBGDPHFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMEPKAKPGBO_BLDLBGDPHFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FeverTeam = ::RPG::GameCore::TeamType (*)(void*, const ::MethodInfo*);
    struct Hook_get_FeverTeam { static constexpr ::std::uintptr_t rva = 0x1169D730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FeverTeam"; using Fn = Fn_get_FeverTeam; };
    ::RPG::GameCore::TeamType get_FeverTeam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMEPKAKPGBO_GET_FEVERTEAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TeamType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMEPKAKPGBO_GET_FEVERTEAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FeverTeam = ::System::Void (*)(void*, ::RPG::GameCore::TeamType, const ::MethodInfo*);
    struct Hook_set_FeverTeam { static constexpr ::std::uintptr_t rva = 0x1169D740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FeverTeam"; using Fn = Fn_set_FeverTeam; };
    ::System::Void set_FeverTeam(::RPG::GameCore::TeamType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMEPKAKPGBO_SET_FEVERTEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMEPKAKPGBO_SET_FEVERTEAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMEPKAKPGBO) == 0x20, "DMEPKAKPGBO size mismatch");
static_assert(offsetof(DMEPKAKPGBO, m_FeverTeam_k_u_BackingField) == 0x18, "DMEPKAKPGBO.m_FeverTeam_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
