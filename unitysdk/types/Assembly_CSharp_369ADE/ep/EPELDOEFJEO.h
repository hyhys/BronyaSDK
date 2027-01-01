#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EPELDOEFJEO_CTOR_OFFSET UNITYSDK_OFFSET(0x16FBB090)
#define EPELDOEFJEO_GET_BUFFS_OFFSET UNITYSDK_OFFSET(0x16FBB080)
#define EPELDOEFJEO_GKKDODPDBLA_OFFSET UNITYSDK_OFFSET(0x16FBB110)

namespace offsets {
struct EPELDOEFJEO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66548u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LEMBDFBOFLG = 0x10u;
    static constexpr ::std::size_t kField_m_Buffs_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FBB090u;
    static constexpr ::std::uintptr_t kRva_get_Buffs = 0x16FBB080u;
    static constexpr ::std::uintptr_t kRva_GKKDODPDBLA = 0x16FBB110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EPELDOEFJEO_TypeDefinitionIndex = 66548u;
#pragma pack(push, 1)
class EPELDOEFJEO : public ::Il2CppObject {
public:
    ::NEEDINKCEHF* LEMBDFBOFLG; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ExpeditionBattleBuff*>* m_Buffs_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NEEDINKCEHF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FBB090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NEEDINKCEHF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPELDOEFJEO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NEEDINKCEHF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPELDOEFJEO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Buffs = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ExpeditionBattleBuff*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Buffs { static constexpr ::std::uintptr_t rva = 0x16FBB080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Buffs"; using Fn = Fn_get_Buffs; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ExpeditionBattleBuff*>* get_Buffs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPELDOEFJEO_GET_BUFFS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::ExpeditionBattleBuff*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPELDOEFJEO_GET_BUFFS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GKKDODPDBLA = ::RPG::Client::ExpeditionBattleBuff* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GKKDODPDBLA { static constexpr ::std::uintptr_t rva = 0x16FBB110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKKDODPDBLA"; using Fn = Fn_GKKDODPDBLA; };
    ::RPG::Client::ExpeditionBattleBuff* GKKDODPDBLA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPELDOEFJEO_GKKDODPDBLA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleBuff* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPELDOEFJEO_GKKDODPDBLA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EPELDOEFJEO) == 0x20, "EPELDOEFJEO size mismatch");
static_assert(offsetof(EPELDOEFJEO, LEMBDFBOFLG) == 0x10, "EPELDOEFJEO.LEMBDFBOFLG offset mismatch");
static_assert(offsetof(EPELDOEFJEO, m_Buffs_k_u_BackingField) == 0x18, "EPELDOEFJEO.m_Buffs_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
