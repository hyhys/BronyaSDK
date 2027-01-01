#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CAPKINMFNIL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E50B520)
#define CAPKINMFNIL_GET_LEVELID_OFFSET UNITYSDK_OFFSET(0x1E50B4A0)
#define CAPKINMFNIL_SET_LEVELID_OFFSET UNITYSDK_OFFSET(0x1E50B4B0)
#define CAPKINMFNIL_GET_COMPLETEDWAVE_OFFSET UNITYSDK_OFFSET(0x1E50B4C0)
#define CAPKINMFNIL_SET_COMPLETEDWAVE_OFFSET UNITYSDK_OFFSET(0x1E50B4D0)
#define CAPKINMFNIL_GET_REMAININGROUND_OFFSET UNITYSDK_OFFSET(0x1E50B4E0)
#define CAPKINMFNIL_SET_REMAININGROUND_OFFSET UNITYSDK_OFFSET(0x1E50B4F0)
#define CAPKINMFNIL_GET_COMPLETEDBATTLETARGETIDS_OFFSET UNITYSDK_OFFSET(0x1E50B500)
#define CAPKINMFNIL_SET_COMPLETEDBATTLETARGETIDS_OFFSET UNITYSDK_OFFSET(0x1E50B510)

namespace offsets {
struct CAPKINMFNIL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43534u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CompletedBattleTargetIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RemainingRound_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_LevelID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_CompletedWave_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E50B520u;
    static constexpr ::std::uintptr_t kRva_get_LevelID = 0x1E50B4A0u;
    static constexpr ::std::uintptr_t kRva_set_LevelID = 0x1E50B4B0u;
    static constexpr ::std::uintptr_t kRva_get_CompletedWave = 0x1E50B4C0u;
    static constexpr ::std::uintptr_t kRva_set_CompletedWave = 0x1E50B4D0u;
    static constexpr ::std::uintptr_t kRva_get_RemainingRound = 0x1E50B4E0u;
    static constexpr ::std::uintptr_t kRva_set_RemainingRound = 0x1E50B4F0u;
    static constexpr ::std::uintptr_t kRva_get_CompletedBattleTargetIDs = 0x1E50B500u;
    static constexpr ::std::uintptr_t kRva_set_CompletedBattleTargetIDs = 0x1E50B510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CAPKINMFNIL_TypeDefinitionIndex = 43534u;
#pragma pack(push, 1)
class CAPKINMFNIL : public ::Il2CppObject {
public:
    ::Il2CppObject* m_CompletedBattleTargetIDs_k_u_BackingField; // 0x10
    ::System::UInt32 m_RemainingRound_k_u_BackingField; // 0x18
    ::System::UInt32 m_LevelID_k_u_BackingField; // 0x1C
    ::System::UInt32 m_CompletedWave_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E50B520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAPKINMFNIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAPKINMFNIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelID { static constexpr ::std::uintptr_t rva = 0x1E50B4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelID"; using Fn = Fn_get_LevelID; };
    ::System::UInt32 get_LevelID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAPKINMFNIL_GET_LEVELID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAPKINMFNIL_GET_LEVELID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LevelID { static constexpr ::std::uintptr_t rva = 0x1E50B4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelID"; using Fn = Fn_set_LevelID; };
    ::System::Void set_LevelID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAPKINMFNIL_SET_LEVELID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAPKINMFNIL_SET_LEVELID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CompletedWave = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CompletedWave { static constexpr ::std::uintptr_t rva = 0x1E50B4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CompletedWave"; using Fn = Fn_get_CompletedWave; };
    ::System::UInt32 get_CompletedWave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAPKINMFNIL_GET_COMPLETEDWAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAPKINMFNIL_GET_COMPLETEDWAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CompletedWave = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CompletedWave { static constexpr ::std::uintptr_t rva = 0x1E50B4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CompletedWave"; using Fn = Fn_set_CompletedWave; };
    ::System::Void set_CompletedWave(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAPKINMFNIL_SET_COMPLETEDWAVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAPKINMFNIL_SET_COMPLETEDWAVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RemainingRound = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RemainingRound { static constexpr ::std::uintptr_t rva = 0x1E50B4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RemainingRound"; using Fn = Fn_get_RemainingRound; };
    ::System::UInt32 get_RemainingRound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAPKINMFNIL_GET_REMAININGROUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAPKINMFNIL_GET_REMAININGROUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RemainingRound = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RemainingRound { static constexpr ::std::uintptr_t rva = 0x1E50B4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RemainingRound"; using Fn = Fn_set_RemainingRound; };
    ::System::Void set_RemainingRound(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAPKINMFNIL_SET_REMAININGROUND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAPKINMFNIL_SET_REMAININGROUND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CompletedBattleTargetIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CompletedBattleTargetIDs { static constexpr ::std::uintptr_t rva = 0x1E50B500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CompletedBattleTargetIDs"; using Fn = Fn_get_CompletedBattleTargetIDs; };
    ::Il2CppObject* get_CompletedBattleTargetIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAPKINMFNIL_GET_COMPLETEDBATTLETARGETIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAPKINMFNIL_GET_COMPLETEDBATTLETARGETIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CompletedBattleTargetIDs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_CompletedBattleTargetIDs { static constexpr ::std::uintptr_t rva = 0x1E50B510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CompletedBattleTargetIDs"; using Fn = Fn_set_CompletedBattleTargetIDs; };
    ::System::Void set_CompletedBattleTargetIDs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAPKINMFNIL_SET_COMPLETEDBATTLETARGETIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAPKINMFNIL_SET_COMPLETEDBATTLETARGETIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CAPKINMFNIL) == 0x28, "CAPKINMFNIL size mismatch");
static_assert(offsetof(CAPKINMFNIL, m_CompletedBattleTargetIDs_k_u_BackingField) == 0x10, "CAPKINMFNIL.m_CompletedBattleTargetIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(CAPKINMFNIL, m_RemainingRound_k_u_BackingField) == 0x18, "CAPKINMFNIL.m_RemainingRound_k_u_BackingField offset mismatch");
static_assert(offsetof(CAPKINMFNIL, m_LevelID_k_u_BackingField) == 0x1C, "CAPKINMFNIL.m_LevelID_k_u_BackingField offset mismatch");
static_assert(offsetof(CAPKINMFNIL, m_CompletedWave_k_u_BackingField) == 0x20, "CAPKINMFNIL.m_CompletedWave_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
