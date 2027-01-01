#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ed/EDLDHDMLJDH.h"

#define OEALBACEMNP_CTOR_OFFSET UNITYSDK_OFFSET(0xCED2930)
#define OEALBACEMNP_DOONENTER_OFFSET UNITYSDK_OFFSET(0xCED2980)
#define OEALBACEMNP_DOONEXIT_OFFSET UNITYSDK_OFFSET(0xCED29F0)

namespace offsets {
struct OEALBACEMNP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59889u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FFKBFPKEPEN = 0xA0u;
    static constexpr ::std::size_t kField_NMPLHCJKEOI = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCED2930u;
    static constexpr ::std::uintptr_t kRva_DoOnEnter = 0xCED2980u;
    static constexpr int kSlot_DoOnEnter = 17;
    static constexpr ::std::uintptr_t kRva_DoOnExit = 0xCED29F0u;
    static constexpr int kSlot_DoOnExit = 18;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OEALBACEMNP_TypeDefinitionIndex = 59889u;
#pragma pack(push, 1)
class OEALBACEMNP : public ::EDLDHDMLJDH {
public:
    ::Il2CppObject* FFKBFPKEPEN; // 0xA0
    ::Il2CppObject* NMPLHCJKEOI; // 0xA8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCED2930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEALBACEMNP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEALBACEMNP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DoOnEnter = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_DoOnEnter { static constexpr ::std::uintptr_t rva = 0xCED2980u; static constexpr int slot = 17; static constexpr ::std::string_view name = "DoOnEnter"; using Fn = Fn_DoOnEnter; };
    ::System::Void DoOnEnter(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEALBACEMNP_DOONENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEALBACEMNP_DOONENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DoOnEnter(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_DoOnExit = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TriggerExitReason, const ::MethodInfo*);
    struct Hook_DoOnExit { static constexpr ::std::uintptr_t rva = 0xCED29F0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "DoOnExit"; using Fn = Fn_DoOnExit; };
    ::System::Void DoOnExit(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TriggerExitReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEALBACEMNP_DOONEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TriggerExitReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEALBACEMNP_DOONEXIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_DoOnExit(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TriggerExitReason a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OEALBACEMNP) == 0xB0, "OEALBACEMNP size mismatch");
static_assert(offsetof(OEALBACEMNP, FFKBFPKEPEN) == 0xA0, "OEALBACEMNP.FFKBFPKEPEN offset mismatch");
static_assert(offsetof(OEALBACEMNP, NMPLHCJKEOI) == 0xA8, "OEALBACEMNP.NMPLHCJKEOI offset mismatch");
UNITYSDK_DIAG_POP
