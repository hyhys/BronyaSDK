#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define MEMHGHMEBBM_CTOR_OFFSET UNITYSDK_OFFSET(0xC914C90)
#define MEMHGHMEBBM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC914D50)
#define MEMHGHMEBBM_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC914DA0)
#define MEMHGHMEBBM_FIFIHMNNJPN_OFFSET UNITYSDK_OFFSET(0xC915B60)
#define MEMHGHMEBBM_MELGLBNFBPC_OFFSET UNITYSDK_OFFSET(0xC915C20)
#define MEMHGHMEBBM_CIMPGBOBEJO_OFFSET UNITYSDK_OFFSET(0xC915DE0)
#define MEMHGHMEBBM_GEFAEDPDAID_OFFSET UNITYSDK_OFFSET(0xC9161B0)

namespace offsets {
struct MEMHGHMEBBM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61150u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PGNIPAEJGDC = 0x28u;
    static constexpr ::std::size_t kField_OAAMJPPKGJP = 0x30u;
    static constexpr ::std::size_t kField_OJECEJOPKOF = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC914C90u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC914D50u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC914DA0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_FIFIHMNNJPN = 0xC915B60u;
    static constexpr ::std::uintptr_t kRva_MELGLBNFBPC = 0xC915C20u;
    static constexpr ::std::uintptr_t kRva_CIMPGBOBEJO = 0xC915DE0u;
    static constexpr ::std::uintptr_t kRva_GEFAEDPDAID = 0xC9161B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MEMHGHMEBBM_TypeDefinitionIndex = 61150u;
#pragma pack(push, 1)
class MEMHGHMEBBM : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::Il2CppList<::System::UInt32>* PGNIPAEJGDC; // 0x28
    ::Il2CppList<::RPG::GameCore::GameEntity*>* OAAMJPPKGJP; // 0x30
    ::Il2CppList<::RPG::GameCore::GameEntity*>* OJECEJOPKOF; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SwitchMascotBulletTriggerAttack*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC914C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SwitchMascotBulletTriggerAttack* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEMHGHMEBBM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SwitchMascotBulletTriggerAttack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEMHGHMEBBM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC914D50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEMHGHMEBBM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEMHGHMEBBM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC914DA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEMHGHMEBBM_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEMHGHMEBBM_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_FIFIHMNNJPN = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_FIFIHMNNJPN { static constexpr ::std::uintptr_t rva = 0xC915B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIFIHMNNJPN"; using Fn = Fn_FIFIHMNNJPN; };
    ::System::Boolean FIFIHMNNJPN(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEMHGHMEBBM_FIFIHMNNJPN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEMHGHMEBBM_FIFIHMNNJPN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MELGLBNFBPC = ::System::Void (*)(void*, ::RPG::GameCore::AdventureAbilityComponent*, ::JCDNNAFPNPL*, const ::MethodInfo*);
    struct Hook_MELGLBNFBPC { static constexpr ::std::uintptr_t rva = 0xC915C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MELGLBNFBPC"; using Fn = Fn_MELGLBNFBPC; };
    ::System::Void MELGLBNFBPC(::RPG::GameCore::AdventureAbilityComponent* a1, ::JCDNNAFPNPL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEMHGHMEBBM_MELGLBNFBPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventureAbilityComponent*, ::JCDNNAFPNPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEMHGHMEBBM_MELGLBNFBPC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CIMPGBOBEJO = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_CIMPGBOBEJO { static constexpr ::std::uintptr_t rva = 0xC915DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIMPGBOBEJO"; using Fn = Fn_CIMPGBOBEJO; };
    ::UnityEngine::Vector3 CIMPGBOBEJO(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEMHGHMEBBM_CIMPGBOBEJO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEMHGHMEBBM_CIMPGBOBEJO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GEFAEDPDAID = ::UnityEngine::Quaternion (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GEFAEDPDAID { static constexpr ::std::uintptr_t rva = 0xC9161B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEFAEDPDAID"; using Fn = Fn_GEFAEDPDAID; };
    ::UnityEngine::Quaternion GEFAEDPDAID(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEMHGHMEBBM_GEFAEDPDAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEMHGHMEBBM_GEFAEDPDAID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MEMHGHMEBBM) == 0x40, "MEMHGHMEBBM size mismatch");
static_assert(offsetof(MEMHGHMEBBM, PGNIPAEJGDC) == 0x28, "MEMHGHMEBBM.PGNIPAEJGDC offset mismatch");
static_assert(offsetof(MEMHGHMEBBM, OAAMJPPKGJP) == 0x30, "MEMHGHMEBBM.OAAMJPPKGJP offset mismatch");
static_assert(offsetof(MEMHGHMEBBM, OJECEJOPKOF) == 0x38, "MEMHGHMEBBM.OJECEJOPKOF offset mismatch");
UNITYSDK_DIAG_POP
