#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"

#define BABMCGPMDHM_CTOR_OFFSET UNITYSDK_OFFSET(0x176B5D10)
#define BABMCGPMDHM_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x176B5C10)
#define BABMCGPMDHM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x176B5C70)
#define BABMCGPMDHM_GET_PROTECTEDENTITYLIST_OFFSET UNITYSDK_OFFSET(0x176B5CB0)
#define BABMCGPMDHM_SET_PROTECTEDENTITYLIST_OFFSET UNITYSDK_OFFSET(0x176B5CC0)
#define BABMCGPMDHM_GET_ID_OFFSET UNITYSDK_OFFSET(0x176B5CD0)
#define BABMCGPMDHM_SET_ID_OFFSET UNITYSDK_OFFSET(0x176B5CE0)
#define BABMCGPMDHM_GET_ONSHIELDREMOVESEQUENCE_OFFSET UNITYSDK_OFFSET(0x176B5CF0)
#define BABMCGPMDHM_SET_ONSHIELDREMOVESEQUENCE_OFFSET UNITYSDK_OFFSET(0x176B5D00)

namespace offsets {
struct BABMCGPMDHM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59931u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OnShieldRemoveSequence_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ProtectedEntityList_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176B5D10u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x176B5C10u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x176B5C70u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_get_ProtectedEntityList = 0x176B5CB0u;
    static constexpr ::std::uintptr_t kRva_set_ProtectedEntityList = 0x176B5CC0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0x176B5CD0u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0x176B5CE0u;
    static constexpr ::std::uintptr_t kRva_get_OnShieldRemoveSequence = 0x176B5CF0u;
    static constexpr ::std::uintptr_t kRva_set_OnShieldRemoveSequence = 0x176B5D00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BABMCGPMDHM_TypeDefinitionIndex = 59931u;
#pragma pack(push, 1)
class BABMCGPMDHM : public ::RPG::GameCore::GameComponentBase {
public:
    ::KFELGAIGHAP* m_OnShieldRemoveSequence_k_u_BackingField; // 0x18
    ::Il2CppList<::RPG::GameCore::GameEntity*>* m_ProtectedEntityList_k_u_BackingField; // 0x20
    ::System::Int32 m_ID_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176B5D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABMCGPMDHM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABMCGPMDHM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::KFELGAIGHAP*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x176B5C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::System::Int32 a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2, ::KFELGAIGHAP* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABMCGPMDHM_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::KFELGAIGHAP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABMCGPMDHM_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x176B5C70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABMCGPMDHM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABMCGPMDHM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_ProtectedEntityList = ::Il2CppList<::RPG::GameCore::GameEntity*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProtectedEntityList { static constexpr ::std::uintptr_t rva = 0x176B5CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProtectedEntityList"; using Fn = Fn_get_ProtectedEntityList; };
    ::Il2CppList<::RPG::GameCore::GameEntity*>* get_ProtectedEntityList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABMCGPMDHM_GET_PROTECTEDENTITYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::GameEntity*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABMCGPMDHM_GET_PROTECTEDENTITYLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ProtectedEntityList = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_set_ProtectedEntityList { static constexpr ::std::uintptr_t rva = 0x176B5CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ProtectedEntityList"; using Fn = Fn_set_ProtectedEntityList; };
    ::System::Void set_ProtectedEntityList(::Il2CppList<::RPG::GameCore::GameEntity*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABMCGPMDHM_SET_PROTECTEDENTITYLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABMCGPMDHM_SET_PROTECTEDENTITYLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0x176B5CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::Int32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABMCGPMDHM_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABMCGPMDHM_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0x176B5CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABMCGPMDHM_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABMCGPMDHM_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnShieldRemoveSequence = ::KFELGAIGHAP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnShieldRemoveSequence { static constexpr ::std::uintptr_t rva = 0x176B5CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnShieldRemoveSequence"; using Fn = Fn_get_OnShieldRemoveSequence; };
    ::KFELGAIGHAP* get_OnShieldRemoveSequence(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABMCGPMDHM_GET_ONSHIELDREMOVESEQUENCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KFELGAIGHAP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABMCGPMDHM_GET_ONSHIELDREMOVESEQUENCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnShieldRemoveSequence = ::System::Void (*)(void*, ::KFELGAIGHAP*, const ::MethodInfo*);
    struct Hook_set_OnShieldRemoveSequence { static constexpr ::std::uintptr_t rva = 0x176B5D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnShieldRemoveSequence"; using Fn = Fn_set_OnShieldRemoveSequence; };
    ::System::Void set_OnShieldRemoveSequence(::KFELGAIGHAP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABMCGPMDHM_SET_ONSHIELDREMOVESEQUENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KFELGAIGHAP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABMCGPMDHM_SET_ONSHIELDREMOVESEQUENCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BABMCGPMDHM) == 0x30, "BABMCGPMDHM size mismatch");
static_assert(offsetof(BABMCGPMDHM, m_OnShieldRemoveSequence_k_u_BackingField) == 0x18, "BABMCGPMDHM.m_OnShieldRemoveSequence_k_u_BackingField offset mismatch");
static_assert(offsetof(BABMCGPMDHM, m_ProtectedEntityList_k_u_BackingField) == 0x20, "BABMCGPMDHM.m_ProtectedEntityList_k_u_BackingField offset mismatch");
static_assert(offsetof(BABMCGPMDHM, m_ID_k_u_BackingField) == 0x28, "BABMCGPMDHM.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
