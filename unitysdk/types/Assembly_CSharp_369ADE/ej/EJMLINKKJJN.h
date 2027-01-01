#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamType.h"

#define EJMLINKKJJN_CTOR_OFFSET UNITYSDK_OFFSET(0x16EF4FE0)
#define EJMLINKKJJN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16EF5020)
#define EJMLINKKJJN_FHLALJENMHB_OFFSET UNITYSDK_OFFSET(0x16EF50A0)
#define EJMLINKKJJN_BJPFKNECHPL_OFFSET UNITYSDK_OFFSET(0x16EF5120)
#define EJMLINKKJJN_HCBEKEAINKF_OFFSET UNITYSDK_OFFSET(0x16EF51A0)
#define EJMLINKKJJN_GET_CHUNKOWNER_OFFSET UNITYSDK_OFFSET(0x16EF52B0)
#define EJMLINKKJJN_SET_CHUNKOWNER_OFFSET UNITYSDK_OFFSET(0x16EF52C0)
#define EJMLINKKJJN_GET_TARGETTEAM_OFFSET UNITYSDK_OFFSET(0x16EF52D0)
#define EJMLINKKJJN_SET_TARGETTEAM_OFFSET UNITYSDK_OFFSET(0x16EF52E0)
#define EJMLINKKJJN_GET_ISINCHUNK_OFFSET UNITYSDK_OFFSET(0x16EF52F0)
#define EJMLINKKJJN_SET_ISINCHUNK_OFFSET UNITYSDK_OFFSET(0x16EF5300)

namespace offsets {
struct EJMLINKKJJN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60097u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EHJIKIBJPCC = 0x10u;
    static constexpr ::std::size_t kField_m_ChunkOwner_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsInChunk_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_TargetTeam_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16EF4FE0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x16EF5020u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_FHLALJENMHB = 0x16EF50A0u;
    static constexpr ::std::uintptr_t kRva_BJPFKNECHPL = 0x16EF5120u;
    static constexpr ::std::uintptr_t kRva_HCBEKEAINKF = 0x16EF51A0u;
    static constexpr ::std::uintptr_t kRva_get_ChunkOwner = 0x16EF52B0u;
    static constexpr ::std::uintptr_t kRva_set_ChunkOwner = 0x16EF52C0u;
    static constexpr ::std::uintptr_t kRva_get_TargetTeam = 0x16EF52D0u;
    static constexpr ::std::uintptr_t kRva_set_TargetTeam = 0x16EF52E0u;
    static constexpr ::std::uintptr_t kRva_get_IsInChunk = 0x16EF52F0u;
    static constexpr ::std::uintptr_t kRva_set_IsInChunk = 0x16EF5300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EJMLINKKJJN_TypeDefinitionIndex = 60097u;
#pragma pack(push, 1)
class EJMLINKKJJN : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::GameCore::GameEntity*>* EHJIKIBJPCC; // 0x10
    ::RPG::GameCore::GameEntity* m_ChunkOwner_k_u_BackingField; // 0x18
    ::System::Boolean m_IsInChunk_k_u_BackingField; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::RPG::GameCore::TeamType m_TargetTeam_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16EF4FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJMLINKKJJN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJMLINKKJJN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x16EF5020u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJMLINKKJJN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJMLINKKJJN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_FHLALJENMHB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FHLALJENMHB { static constexpr ::std::uintptr_t rva = 0x16EF50A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHLALJENMHB"; using Fn = Fn_FHLALJENMHB; };
    ::System::Void FHLALJENMHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJMLINKKJJN_FHLALJENMHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJMLINKKJJN_FHLALJENMHB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BJPFKNECHPL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJPFKNECHPL { static constexpr ::std::uintptr_t rva = 0x16EF5120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJPFKNECHPL"; using Fn = Fn_BJPFKNECHPL; };
    ::System::Void BJPFKNECHPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJMLINKKJJN_BJPFKNECHPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJMLINKKJJN_BJPFKNECHPL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HCBEKEAINKF = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::NCJILFFNINI*, const ::MethodInfo*);
    struct Hook_HCBEKEAINKF { static constexpr ::std::uintptr_t rva = 0x16EF51A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCBEKEAINKF"; using Fn = Fn_HCBEKEAINKF; };
    ::System::Void HCBEKEAINKF(::RPG::GameCore::GameEntity* a1, ::NCJILFFNINI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJMLINKKJJN_HCBEKEAINKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::NCJILFFNINI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJMLINKKJJN_HCBEKEAINKF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ChunkOwner = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChunkOwner { static constexpr ::std::uintptr_t rva = 0x16EF52B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChunkOwner"; using Fn = Fn_get_ChunkOwner; };
    ::RPG::GameCore::GameEntity* get_ChunkOwner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJMLINKKJJN_GET_CHUNKOWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJMLINKKJJN_GET_CHUNKOWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChunkOwner = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_ChunkOwner { static constexpr ::std::uintptr_t rva = 0x16EF52C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChunkOwner"; using Fn = Fn_set_ChunkOwner; };
    ::System::Void set_ChunkOwner(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJMLINKKJJN_SET_CHUNKOWNER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJMLINKKJJN_SET_CHUNKOWNER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetTeam = ::RPG::GameCore::TeamType (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetTeam { static constexpr ::std::uintptr_t rva = 0x16EF52D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetTeam"; using Fn = Fn_get_TargetTeam; };
    ::RPG::GameCore::TeamType get_TargetTeam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJMLINKKJJN_GET_TARGETTEAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TeamType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJMLINKKJJN_GET_TARGETTEAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetTeam = ::System::Void (*)(void*, ::RPG::GameCore::TeamType, const ::MethodInfo*);
    struct Hook_set_TargetTeam { static constexpr ::std::uintptr_t rva = 0x16EF52E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetTeam"; using Fn = Fn_set_TargetTeam; };
    ::System::Void set_TargetTeam(::RPG::GameCore::TeamType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJMLINKKJJN_SET_TARGETTEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJMLINKKJJN_SET_TARGETTEAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInChunk = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInChunk { static constexpr ::std::uintptr_t rva = 0x16EF52F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInChunk"; using Fn = Fn_get_IsInChunk; };
    ::System::Boolean get_IsInChunk(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJMLINKKJJN_GET_ISINCHUNK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJMLINKKJJN_GET_ISINCHUNK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsInChunk = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsInChunk { static constexpr ::std::uintptr_t rva = 0x16EF5300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInChunk"; using Fn = Fn_set_IsInChunk; };
    ::System::Void set_IsInChunk(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJMLINKKJJN_SET_ISINCHUNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJMLINKKJJN_SET_ISINCHUNK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EJMLINKKJJN) == 0x28, "EJMLINKKJJN size mismatch");
static_assert(offsetof(EJMLINKKJJN, EHJIKIBJPCC) == 0x10, "EJMLINKKJJN.EHJIKIBJPCC offset mismatch");
static_assert(offsetof(EJMLINKKJJN, m_ChunkOwner_k_u_BackingField) == 0x18, "EJMLINKKJJN.m_ChunkOwner_k_u_BackingField offset mismatch");
static_assert(offsetof(EJMLINKKJJN, m_IsInChunk_k_u_BackingField) == 0x20, "EJMLINKKJJN.m_IsInChunk_k_u_BackingField offset mismatch");
static_assert(offsetof(EJMLINKKJJN, m_TargetTeam_k_u_BackingField) == 0x24, "EJMLINKKJJN.m_TargetTeam_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
