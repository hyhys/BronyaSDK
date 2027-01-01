#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ad/AdventureMovementManager__LOMFOEEBPJO.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_GAMECORE_ADVENTUREMOVEMENTMANAGER_BMDJOOCGICM_CTOR_OFFSET UNITYSDK_OFFSET(0xF9ECA50)
#define RPG_GAMECORE_ADVENTUREMOVEMENTMANAGER_BMDJOOCGICM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF9F1D60)
#define RPG_GAMECORE_ADVENTUREMOVEMENTMANAGER_BMDJOOCGICM_EHFLDBMLBPM_OFFSET UNITYSDK_OFFSET(0xF9F0D30)
#define RPG_GAMECORE_ADVENTUREMOVEMENTMANAGER_BMDJOOCGICM_JGMOPPNDPHE_OFFSET UNITYSDK_OFFSET(0xF9ED280)

namespace RPG::GameCore {
namespace offsets {
struct AdventureMovementManager__BMDJOOCGICM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59457u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CEEGJCAJAHB = 0x38u;
    static constexpr ::std::size_t kField_IDKONBFPBLH = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF9ECA50u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF9F1D60u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_EHFLDBMLBPM = 0xF9F0D30u;
    static constexpr int kSlot_EHFLDBMLBPM = 6;
    static constexpr ::std::uintptr_t kRva_JGMOPPNDPHE = 0xF9ED280u;
    static constexpr int kSlot_JGMOPPNDPHE = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureMovementManager__BMDJOOCGICM_TypeDefinitionIndex = 59457u;
#pragma pack(push, 1)
class AdventureMovementManager__BMDJOOCGICM : public ::RPG::GameCore::AdventureMovementManager__LOMFOEEBPJO {
public:
    ::UnityEngine::SphereCollider* CEEGJCAJAHB; // 0x38
    ::System::Single IDKONBFPBLH; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::SphereCollider*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF9ECA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::SphereCollider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMOVEMENTMANAGER_BMDJOOCGICM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::SphereCollider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMOVEMENTMANAGER_BMDJOOCGICM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF9F1D60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMOVEMENTMANAGER_BMDJOOCGICM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMOVEMENTMANAGER_BMDJOOCGICM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_EHFLDBMLBPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EHFLDBMLBPM { static constexpr ::std::uintptr_t rva = 0xF9F0D30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "EHFLDBMLBPM"; using Fn = Fn_EHFLDBMLBPM; };
    ::System::Void EHFLDBMLBPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMOVEMENTMANAGER_BMDJOOCGICM_EHFLDBMLBPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMOVEMENTMANAGER_BMDJOOCGICM_EHFLDBMLBPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EHFLDBMLBPM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_JGMOPPNDPHE = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::UnityEngine::Vector3*, ::System::Single*, const ::MethodInfo*);
    struct Hook_JGMOPPNDPHE { static constexpr ::std::uintptr_t rva = 0xF9ED280u; static constexpr int slot = 7; static constexpr ::std::string_view name = "JGMOPPNDPHE"; using Fn = Fn_JGMOPPNDPHE; };
    ::System::Boolean JGMOPPNDPHE(::UnityEngine::Vector3 a1, ::System::Single a2, ::System::Single a3, ::UnityEngine::Vector3* a4, ::System::Single* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMOVEMENTMANAGER_BMDJOOCGICM_JGMOPPNDPHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::UnityEngine::Vector3*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMOVEMENTMANAGER_BMDJOOCGICM_JGMOPPNDPHE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Boolean CallVirtual_JGMOPPNDPHE(::UnityEngine::Vector3 a1, ::System::Single a2, ::System::Single a3, ::UnityEngine::Vector3* a4, ::System::Single* a5) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3, a4, a5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureMovementManager__BMDJOOCGICM) == 0x48, "AdventureMovementManager__BMDJOOCGICM size mismatch");
static_assert(offsetof(AdventureMovementManager__BMDJOOCGICM, CEEGJCAJAHB) == 0x38, "AdventureMovementManager__BMDJOOCGICM.CEEGJCAJAHB offset mismatch");
static_assert(offsetof(AdventureMovementManager__BMDJOOCGICM, IDKONBFPBLH) == 0x40, "AdventureMovementManager__BMDJOOCGICM.IDKONBFPBLH offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
