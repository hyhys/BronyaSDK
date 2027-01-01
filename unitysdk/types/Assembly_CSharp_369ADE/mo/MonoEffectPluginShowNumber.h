#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginBase.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_CLIENT_MONOEFFECTPLUGINSHOWNUMBER_CTOR_OFFSET UNITYSDK_OFFSET(0xEC117A0)
#define RPG_CLIENT_MONOEFFECTPLUGINSHOWNUMBER_RESETPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC10890)
#define RPG_CLIENT_MONOEFFECTPLUGINSHOWNUMBER_DISPOSEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC11590)
#define RPG_CLIENT_MONOEFFECTPLUGINSHOWNUMBER_LCJBFOCGBOI_OFFSET UNITYSDK_OFFSET(0xEC11710)
#define RPG_CLIENT_MONOEFFECTPLUGINSHOWNUMBER_PBJAENMIKEJ_OFFSET UNITYSDK_OFFSET(0xEC11240)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginShowNumber_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73288u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DynamicValueName = 0x28u;
    static constexpr ::std::size_t kField_OBJFPKGDNKG = 0x30u;
    static constexpr ::std::size_t kField_BIMMKGAAKFJ = 0x38u;
    static constexpr ::std::size_t kField_BHIHBEHCNBN = 0x40u;
    static constexpr ::std::size_t kField_KPNJFKIALJC = 0x48u;
    static constexpr ::std::size_t kField_BLDCAHDJGNA = 0x50u;
    static constexpr ::std::size_t kField_FLPHNONEHNE = 0x58u;
    static constexpr ::std::size_t kField_KDKJHGLKGPK = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC117A0u;
    static constexpr ::std::uintptr_t kRva_ResetPlugin = 0xEC10890u;
    static constexpr int kSlot_ResetPlugin = 10;
    static constexpr ::std::uintptr_t kRva_DisposePlugin = 0xEC11590u;
    static constexpr int kSlot_DisposePlugin = 11;
    static constexpr ::std::uintptr_t kRva_LCJBFOCGBOI = 0xEC11710u;
    static constexpr ::std::uintptr_t kRva_PBJAENMIKEJ = 0xEC11240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginShowNumber_TypeDefinitionIndex = 73288u;
#pragma pack(push, 1)
class MonoEffectPluginShowNumber : public ::RPG::Client::MonoEffectPluginBase {
public:
    ::System::String* DynamicValueName; // 0x28
    ::UnityEngine::GameObject* OBJFPKGDNKG; // 0x30
    ::UnityEngine::GameObject* BIMMKGAAKFJ; // 0x38
    ::UnityEngine::GameObject* BHIHBEHCNBN; // 0x40
    ::UnityEngine::ParticleSystem* KPNJFKIALJC; // 0x48
    ::UnityEngine::ParticleSystem* BLDCAHDJGNA; // 0x50
    ::System::UInt32 FLPHNONEHNE; // 0x58
    ::System::UInt32 KDKJHGLKGPK; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC117A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINSHOWNUMBER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINSHOWNUMBER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetPlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPlugin { static constexpr ::std::uintptr_t rva = 0xEC10890u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ResetPlugin"; using Fn = Fn_ResetPlugin; };
    ::System::Void ResetPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINSHOWNUMBER_RESETPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINSHOWNUMBER_RESETPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DisposePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisposePlugin { static constexpr ::std::uintptr_t rva = 0xEC11590u; static constexpr int slot = 11; static constexpr ::std::string_view name = "DisposePlugin"; using Fn = Fn_DisposePlugin; };
    ::System::Void DisposePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINSHOWNUMBER_DISPOSEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINSHOWNUMBER_DISPOSEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DisposePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_LCJBFOCGBOI = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_LCJBFOCGBOI { static constexpr ::std::uintptr_t rva = 0xEC11710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCJBFOCGBOI"; using Fn = Fn_LCJBFOCGBOI; };
    ::System::Void LCJBFOCGBOI(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINSHOWNUMBER_LCJBFOCGBOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINSHOWNUMBER_LCJBFOCGBOI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PBJAENMIKEJ = ::System::Void (*)(void*, ::RPG::GameCore::StringHash, ::Il2CppObject*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_PBJAENMIKEJ { static constexpr ::std::uintptr_t rva = 0xEC11240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBJAENMIKEJ"; using Fn = Fn_PBJAENMIKEJ; };
    ::System::Void PBJAENMIKEJ(::RPG::GameCore::StringHash a1, ::Il2CppObject* a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINSHOWNUMBER_PBJAENMIKEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::StringHash, ::Il2CppObject*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINSHOWNUMBER_PBJAENMIKEJ_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginShowNumber) == 0x60, "MonoEffectPluginShowNumber size mismatch");
static_assert(offsetof(MonoEffectPluginShowNumber, DynamicValueName) == 0x28, "MonoEffectPluginShowNumber.DynamicValueName offset mismatch");
static_assert(offsetof(MonoEffectPluginShowNumber, OBJFPKGDNKG) == 0x30, "MonoEffectPluginShowNumber.OBJFPKGDNKG offset mismatch");
static_assert(offsetof(MonoEffectPluginShowNumber, BIMMKGAAKFJ) == 0x38, "MonoEffectPluginShowNumber.BIMMKGAAKFJ offset mismatch");
static_assert(offsetof(MonoEffectPluginShowNumber, BHIHBEHCNBN) == 0x40, "MonoEffectPluginShowNumber.BHIHBEHCNBN offset mismatch");
static_assert(offsetof(MonoEffectPluginShowNumber, KPNJFKIALJC) == 0x48, "MonoEffectPluginShowNumber.KPNJFKIALJC offset mismatch");
static_assert(offsetof(MonoEffectPluginShowNumber, BLDCAHDJGNA) == 0x50, "MonoEffectPluginShowNumber.BLDCAHDJGNA offset mismatch");
static_assert(offsetof(MonoEffectPluginShowNumber, FLPHNONEHNE) == 0x58, "MonoEffectPluginShowNumber.FLPHNONEHNE offset mismatch");
static_assert(offsetof(MonoEffectPluginShowNumber, KDKJHGLKGPK) == 0x5C, "MonoEffectPluginShowNumber.KDKJHGLKGPK offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
