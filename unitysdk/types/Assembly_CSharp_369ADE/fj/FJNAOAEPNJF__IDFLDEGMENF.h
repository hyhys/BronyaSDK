#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/CHMCAGBDPJH.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fj/FJNAOAEPNJF__IDFLDEGMENF__MDEILKKCELA.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define FJNAOAEPNJF_IDFLDEGMENF_CTOR_OFFSET UNITYSDK_OFFSET(0x17233DE0)
#define FJNAOAEPNJF_IDFLDEGMENF_GET_MAINTARGET_OFFSET UNITYSDK_OFFSET(0x17235B60)
#define FJNAOAEPNJF_IDFLDEGMENF_SET_MAINTARGET_OFFSET UNITYSDK_OFFSET(0x17235B70)
#define FJNAOAEPNJF_IDFLDEGMENF_MFPLEIHIJBI_OFFSET UNITYSDK_OFFSET(0x172359F0)
#define FJNAOAEPNJF_IDFLDEGMENF_APBGOKEOHNF_OFFSET UNITYSDK_OFFSET(0x17235B80)
#define FJNAOAEPNJF_IDFLDEGMENF_GOCKCOMLFEO_OFFSET UNITYSDK_OFFSET(0x172357F0)
#define FJNAOAEPNJF_IDFLDEGMENF_LDBHMDLCCLA_OFFSET UNITYSDK_OFFSET(0x172341D0)
#define FJNAOAEPNJF_IDFLDEGMENF_EFOKNMPOIPE_OFFSET UNITYSDK_OFFSET(0x17235C00)
#define FJNAOAEPNJF_IDFLDEGMENF_DGIBJJFBMMK_OFFSET UNITYSDK_OFFSET(0x17235D40)

namespace offsets {
struct FJNAOAEPNJF__IDFLDEGMENF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60084u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MainTarget_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_PFKOKPCDFHO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17233DE0u;
    static constexpr ::std::uintptr_t kRva_get_MainTarget = 0x17235B60u;
    static constexpr ::std::uintptr_t kRva_set_MainTarget = 0x17235B70u;
    static constexpr ::std::uintptr_t kRva_MFPLEIHIJBI = 0x172359F0u;
    static constexpr ::std::uintptr_t kRva_APBGOKEOHNF = 0x17235B80u;
    static constexpr ::std::uintptr_t kRva_GOCKCOMLFEO = 0x172357F0u;
    static constexpr ::std::uintptr_t kRva_LDBHMDLCCLA = 0x172341D0u;
    static constexpr ::std::uintptr_t kRva_EFOKNMPOIPE = 0x17235C00u;
    static constexpr ::std::uintptr_t kRva_DGIBJJFBMMK = 0x17235D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FJNAOAEPNJF__IDFLDEGMENF_TypeDefinitionIndex = 60084u;
#pragma pack(push, 1)
class FJNAOAEPNJF__IDFLDEGMENF : public ::Il2CppObject {
public:
    using MDEILKKCELA = ::FJNAOAEPNJF__IDFLDEGMENF__MDEILKKCELA;
    ::RPG::GameCore::GameEntity* m_MainTarget_k_u_BackingField; // 0x10
    ::FJNAOAEPNJF__IDFLDEGMENF__MDEILKKCELA PFKOKPCDFHO; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17233DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJNAOAEPNJF_IDFLDEGMENF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJNAOAEPNJF_IDFLDEGMENF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MainTarget = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainTarget { static constexpr ::std::uintptr_t rva = 0x17235B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainTarget"; using Fn = Fn_get_MainTarget; };
    ::RPG::GameCore::GameEntity* get_MainTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJNAOAEPNJF_IDFLDEGMENF_GET_MAINTARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJNAOAEPNJF_IDFLDEGMENF_GET_MAINTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MainTarget = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_MainTarget { static constexpr ::std::uintptr_t rva = 0x17235B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MainTarget"; using Fn = Fn_set_MainTarget; };
    ::System::Void set_MainTarget(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJNAOAEPNJF_IDFLDEGMENF_SET_MAINTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJNAOAEPNJF_IDFLDEGMENF_SET_MAINTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MFPLEIHIJBI = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_MFPLEIHIJBI { static constexpr ::std::uintptr_t rva = 0x172359F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFPLEIHIJBI"; using Fn = Fn_MFPLEIHIJBI; };
    ::RPG::GameCore::FixPoint MFPLEIHIJBI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJNAOAEPNJF_IDFLDEGMENF_MFPLEIHIJBI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJNAOAEPNJF_IDFLDEGMENF_MFPLEIHIJBI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_APBGOKEOHNF = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_APBGOKEOHNF { static constexpr ::std::uintptr_t rva = 0x17235B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APBGOKEOHNF"; using Fn = Fn_APBGOKEOHNF; };
    ::RPG::GameCore::FixPoint APBGOKEOHNF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJNAOAEPNJF_IDFLDEGMENF_APBGOKEOHNF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJNAOAEPNJF_IDFLDEGMENF_APBGOKEOHNF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GOCKCOMLFEO = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_GOCKCOMLFEO { static constexpr ::std::uintptr_t rva = 0x172357F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOCKCOMLFEO"; using Fn = Fn_GOCKCOMLFEO; };
    ::RPG::GameCore::FixPoint GOCKCOMLFEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJNAOAEPNJF_IDFLDEGMENF_GOCKCOMLFEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJNAOAEPNJF_IDFLDEGMENF_GOCKCOMLFEO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LDBHMDLCCLA = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_LDBHMDLCCLA { static constexpr ::std::uintptr_t rva = 0x172341D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDBHMDLCCLA"; using Fn = Fn_LDBHMDLCCLA; };
    ::System::Void LDBHMDLCCLA(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJNAOAEPNJF_IDFLDEGMENF_LDBHMDLCCLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJNAOAEPNJF_IDFLDEGMENF_LDBHMDLCCLA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EFOKNMPOIPE = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::AntiLockHPStrength, ::CHMCAGBDPJH, ::RPG::GameCore::FixPoint*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EFOKNMPOIPE { static constexpr ::std::uintptr_t rva = 0x17235C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFOKNMPOIPE"; using Fn = Fn_EFOKNMPOIPE; };
    ::System::Void EFOKNMPOIPE(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::AntiLockHPStrength a2, ::CHMCAGBDPJH a3, ::RPG::GameCore::FixPoint* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJNAOAEPNJF_IDFLDEGMENF_EFOKNMPOIPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::AntiLockHPStrength, ::CHMCAGBDPJH, ::RPG::GameCore::FixPoint*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJNAOAEPNJF_IDFLDEGMENF_EFOKNMPOIPE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_DGIBJJFBMMK = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::CHMCAGBDPJH, const ::MethodInfo*);
    struct Hook_DGIBJJFBMMK { static constexpr ::std::uintptr_t rva = 0x17235D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGIBJJFBMMK"; using Fn = Fn_DGIBJJFBMMK; };
    ::System::Void DGIBJJFBMMK(::RPG::GameCore::FixPoint a1, ::CHMCAGBDPJH a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJNAOAEPNJF_IDFLDEGMENF_DGIBJJFBMMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::CHMCAGBDPJH, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJNAOAEPNJF_IDFLDEGMENF_DGIBJJFBMMK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FJNAOAEPNJF__IDFLDEGMENF) == 0x28, "FJNAOAEPNJF__IDFLDEGMENF size mismatch");
static_assert(offsetof(FJNAOAEPNJF__IDFLDEGMENF, m_MainTarget_k_u_BackingField) == 0x10, "FJNAOAEPNJF__IDFLDEGMENF.m_MainTarget_k_u_BackingField offset mismatch");
static_assert(offsetof(FJNAOAEPNJF__IDFLDEGMENF, PFKOKPCDFHO) == 0x18, "FJNAOAEPNJF__IDFLDEGMENF.PFKOKPCDFHO offset mismatch");
UNITYSDK_DIAG_POP
