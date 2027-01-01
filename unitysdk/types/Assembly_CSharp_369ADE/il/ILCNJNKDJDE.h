#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fk/FKFLHBCAKFC.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hb/HBCMHADMLOP.h"

#define ILCNJNKDJDE_CTOR_OFFSET UNITYSDK_OFFSET(0xBE51390)
#define ILCNJNKDJDE_ONINIT_OFFSET UNITYSDK_OFFSET(0xBE50B80)
#define ILCNJNKDJDE_ONUNINIT_OFFSET UNITYSDK_OFFSET(0xBE50BE0)
#define ILCNJNKDJDE_GET_NEEDTICK_OFFSET UNITYSDK_OFFSET(0xBE50DB0)
#define ILCNJNKDJDE_TICK_OFFSET UNITYSDK_OFFSET(0xBE50DC0)
#define ILCNJNKDJDE_NNCBMAJEMOD_OFFSET UNITYSDK_OFFSET(0xBE50FD0)
#define ILCNJNKDJDE_JBDPENNBKPM_OFFSET UNITYSDK_OFFSET(0xBE51240)

namespace offsets {
struct ILCNJNKDJDE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62716u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JOLKBOIGOII = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE51390u;
    static constexpr ::std::uintptr_t kRva_OnInit = 0xBE50B80u;
    static constexpr int kSlot_OnInit = 4;
    static constexpr ::std::uintptr_t kRva_OnUninit = 0xBE50BE0u;
    static constexpr int kSlot_OnUninit = 5;
    static constexpr ::std::uintptr_t kRva_get_NeedTick = 0xBE50DB0u;
    static constexpr int kSlot_get_NeedTick = 8;
    static constexpr ::std::uintptr_t kRva_Tick = 0xBE50DC0u;
    static constexpr int kSlot_Tick = 6;
    static constexpr ::std::uintptr_t kRva_NNCBMAJEMOD = 0xBE50FD0u;
    static constexpr ::std::uintptr_t kRva_JBDPENNBKPM = 0xBE51240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILCNJNKDJDE_TypeDefinitionIndex = 62716u;
#pragma pack(push, 1)
class ILCNJNKDJDE : public ::HBCMHADMLOP {
public:
    ::Il2CppList<::FIBAAIKLAEA*>* JOLKBOIGOII; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE51390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILCNJNKDJDE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILCNJNKDJDE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnInit { static constexpr ::std::uintptr_t rva = 0xBE50B80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnInit"; using Fn = Fn_OnInit; };
    ::System::Void OnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILCNJNKDJDE_ONINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILCNJNKDJDE_ONINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnInit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnUninit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnUninit { static constexpr ::std::uintptr_t rva = 0xBE50BE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnUninit"; using Fn = Fn_OnUninit; };
    ::System::Void OnUninit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILCNJNKDJDE_ONUNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILCNJNKDJDE_ONUNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUninit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_NeedTick = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedTick { static constexpr ::std::uintptr_t rva = 0xBE50DB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_NeedTick"; using Fn = Fn_get_NeedTick; };
    ::System::Boolean get_NeedTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILCNJNKDJDE_GET_NEEDTICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILCNJNKDJDE_GET_NEEDTICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_NeedTick() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xBE50DC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILCNJNKDJDE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILCNJNKDJDE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_NNCBMAJEMOD = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::FKFLHBCAKFC, const ::MethodInfo*);
    struct Hook_NNCBMAJEMOD { static constexpr ::std::uintptr_t rva = 0xBE50FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNCBMAJEMOD"; using Fn = Fn_NNCBMAJEMOD; };
    ::System::Void NNCBMAJEMOD(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::FKFLHBCAKFC a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILCNJNKDJDE_NNCBMAJEMOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::FKFLHBCAKFC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILCNJNKDJDE_NNCBMAJEMOD_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JBDPENNBKPM = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_JBDPENNBKPM { static constexpr ::std::uintptr_t rva = 0xBE51240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBDPENNBKPM"; using Fn = Fn_JBDPENNBKPM; };
    ::System::Void JBDPENNBKPM(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILCNJNKDJDE_JBDPENNBKPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILCNJNKDJDE_JBDPENNBKPM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILCNJNKDJDE) == 0x28, "ILCNJNKDJDE size mismatch");
static_assert(offsetof(ILCNJNKDJDE, JOLKBOIGOII) == 0x20, "ILCNJNKDJDE.JOLKBOIGOII offset mismatch");
UNITYSDK_DIAG_POP
