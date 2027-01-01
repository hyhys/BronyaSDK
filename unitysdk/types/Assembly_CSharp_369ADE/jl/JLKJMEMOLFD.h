#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pe/PetMarbleLevelMode.h"

#define JLKJMEMOLFD_CTOR_OFFSET UNITYSDK_OFFSET(0xC1676F0)
#define JLKJMEMOLFD_GET_INITINFO_OFFSET UNITYSDK_OFFSET(0xC167780)
#define JLKJMEMOLFD_GET_FIGHTTRANSPORT_OFFSET UNITYSDK_OFFSET(0xC167790)
#define JLKJMEMOLFD_GET_CLIENTAPI_OFFSET UNITYSDK_OFFSET(0xC1677A0)
#define JLKJMEMOLFD_GET_COOPBOSSLEVELMODE_OFFSET UNITYSDK_OFFSET(0xC1677B0)

namespace offsets {
struct JLKJMEMOLFD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62860u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ClientApi_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_FightTransport_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_InitInfo_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_CoopBossLevelMode_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1676F0u;
    static constexpr ::std::uintptr_t kRva_get_InitInfo = 0xC167780u;
    static constexpr ::std::uintptr_t kRva_get_FightTransport = 0xC167790u;
    static constexpr ::std::uintptr_t kRva_get_ClientApi = 0xC1677A0u;
    static constexpr ::std::uintptr_t kRva_get_CoopBossLevelMode = 0xC1677B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JLKJMEMOLFD_TypeDefinitionIndex = 62860u;
#pragma pack(push, 1)
class JLKJMEMOLFD : public ::Il2CppObject {
public:
    ::PLHAEBMKIFA* m_ClientApi_k_u_BackingField; // 0x10
    ::DCHFGBPMKDI* m_FightTransport_k_u_BackingField; // 0x18
    ::GFHCKBHCNDF* m_InitInfo_k_u_BackingField; // 0x20
    ::RPG::GameCore::PetMarbleLevelMode m_CoopBossLevelMode_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GFHCKBHCNDF*, ::DCHFGBPMKDI*, ::PLHAEBMKIFA*, ::RPG::GameCore::PetMarbleLevelMode, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1676F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GFHCKBHCNDF* a1, ::DCHFGBPMKDI* a2, ::PLHAEBMKIFA* a3, ::RPG::GameCore::PetMarbleLevelMode a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLKJMEMOLFD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GFHCKBHCNDF*, ::DCHFGBPMKDI*, ::PLHAEBMKIFA*, ::RPG::GameCore::PetMarbleLevelMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLKJMEMOLFD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_InitInfo = ::GFHCKBHCNDF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InitInfo { static constexpr ::std::uintptr_t rva = 0xC167780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InitInfo"; using Fn = Fn_get_InitInfo; };
    ::GFHCKBHCNDF* get_InitInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLKJMEMOLFD_GET_INITINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GFHCKBHCNDF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLKJMEMOLFD_GET_INITINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FightTransport = ::DCHFGBPMKDI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FightTransport { static constexpr ::std::uintptr_t rva = 0xC167790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FightTransport"; using Fn = Fn_get_FightTransport; };
    ::DCHFGBPMKDI* get_FightTransport(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLKJMEMOLFD_GET_FIGHTTRANSPORT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DCHFGBPMKDI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLKJMEMOLFD_GET_FIGHTTRANSPORT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ClientApi = ::PLHAEBMKIFA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClientApi { static constexpr ::std::uintptr_t rva = 0xC1677A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClientApi"; using Fn = Fn_get_ClientApi; };
    ::PLHAEBMKIFA* get_ClientApi(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLKJMEMOLFD_GET_CLIENTAPI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PLHAEBMKIFA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLKJMEMOLFD_GET_CLIENTAPI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CoopBossLevelMode = ::RPG::GameCore::PetMarbleLevelMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoopBossLevelMode { static constexpr ::std::uintptr_t rva = 0xC1677B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoopBossLevelMode"; using Fn = Fn_get_CoopBossLevelMode; };
    ::RPG::GameCore::PetMarbleLevelMode get_CoopBossLevelMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLKJMEMOLFD_GET_COOPBOSSLEVELMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PetMarbleLevelMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLKJMEMOLFD_GET_COOPBOSSLEVELMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JLKJMEMOLFD) == 0x30, "JLKJMEMOLFD size mismatch");
static_assert(offsetof(JLKJMEMOLFD, m_ClientApi_k_u_BackingField) == 0x10, "JLKJMEMOLFD.m_ClientApi_k_u_BackingField offset mismatch");
static_assert(offsetof(JLKJMEMOLFD, m_FightTransport_k_u_BackingField) == 0x18, "JLKJMEMOLFD.m_FightTransport_k_u_BackingField offset mismatch");
static_assert(offsetof(JLKJMEMOLFD, m_InitInfo_k_u_BackingField) == 0x20, "JLKJMEMOLFD.m_InitInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(JLKJMEMOLFD, m_CoopBossLevelMode_k_u_BackingField) == 0x28, "JLKJMEMOLFD.m_CoopBossLevelMode_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
