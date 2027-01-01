#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/aj/AJHHFMBOCEN.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRacePerformenceAudioTagType.h"

#define EDJNKFGMECK_CTOR_OFFSET UNITYSDK_OFFSET(0x15D0DD80)
#define EDJNKFGMECK_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x15D0D980)
#define EDJNKFGMECK_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0x15D0DA10)
#define EDJNKFGMECK_POKPHNNKLEA_OFFSET UNITYSDK_OFFSET(0x15D0DCB0)

namespace offsets {
struct EDJNKFGMECK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82490u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FAEGPGKBBLI = 0x20u;
    static constexpr ::std::size_t kField_HHGONLCEBAJ = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15D0DD80u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x15D0D980u;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0x15D0DA10u;
    static constexpr int kSlot_OnExecute = 8;
    static constexpr ::std::uintptr_t kRva_POKPHNNKLEA = 0x15D0DCB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EDJNKFGMECK_TypeDefinitionIndex = 82490u;
#pragma pack(push, 1)
class EDJNKFGMECK : public ::AJHHFMBOCEN {
public:
    ::UnityEngine::GameObject* FAEGPGKBBLI; // 0x20
    ::RPG::GameCore::CakeRacePerformenceAudioTagType HHGONLCEBAJ; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15D0DD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDJNKFGMECK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDJNKFGMECK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::EDJNKFGMECK* (*)(::RPG::GameCore::CakeRacePerformenceAudioTagType, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x15D0D980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::EDJNKFGMECK* BPLPBPMEODA(::RPG::GameCore::CakeRacePerformenceAudioTagType a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDJNKFGMECK_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EDJNKFGMECK* (*)(::RPG::GameCore::CakeRacePerformenceAudioTagType, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDJNKFGMECK_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0x15D0DA10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDJNKFGMECK_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDJNKFGMECK_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_POKPHNNKLEA = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_POKPHNNKLEA { static constexpr ::std::uintptr_t rva = 0x15D0DCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POKPHNNKLEA"; using Fn = Fn_POKPHNNKLEA; };
    ::System::String* POKPHNNKLEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDJNKFGMECK_POKPHNNKLEA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDJNKFGMECK_POKPHNNKLEA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EDJNKFGMECK) == 0x30, "EDJNKFGMECK size mismatch");
static_assert(offsetof(EDJNKFGMECK, FAEGPGKBBLI) == 0x20, "EDJNKFGMECK.FAEGPGKBBLI offset mismatch");
static_assert(offsetof(EDJNKFGMECK, HHGONLCEBAJ) == 0x28, "EDJNKFGMECK.HHGONLCEBAJ offset mismatch");
UNITYSDK_DIAG_POP
