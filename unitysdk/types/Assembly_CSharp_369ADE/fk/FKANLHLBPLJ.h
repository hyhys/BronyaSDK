#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cu/CustomEventBehaviour.h"

#define FKANLHLBPLJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1723FC00)
#define FKANLHLBPLJ_CLJEBKODGHK_OFFSET UNITYSDK_OFFSET(0x1723F030)
#define FKANLHLBPLJ_PMEJBHFCCJO_OFFSET UNITYSDK_OFFSET(0x1723F9E0)
#define FKANLHLBPLJ_AGEDNFOKALF_OFFSET UNITYSDK_OFFSET(0x1723F790)
#define FKANLHLBPLJ_OBCKIOEGOGL_OFFSET UNITYSDK_OFFSET(0x1723F830)

namespace offsets {
struct FKANLHLBPLJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49839u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MMAEKLBBLOD = 0x20u;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x28u;
    static constexpr ::std::size_t kField_PJCDEGEDNFA = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1723FC00u;
    static constexpr ::std::uintptr_t kRva_CLJEBKODGHK = 0x1723F030u;
    static constexpr int kSlot_CLJEBKODGHK = 22;
    static constexpr ::std::uintptr_t kRva_PMEJBHFCCJO = 0x1723F9E0u;
    static constexpr ::std::uintptr_t kRva_AGEDNFOKALF = 0x1723F790u;
    static constexpr ::std::uintptr_t kRva_OBCKIOEGOGL = 0x1723F830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKANLHLBPLJ_TypeDefinitionIndex = 49839u;
#pragma pack(push, 1)
class FKANLHLBPLJ : public ::RPGTools::Timeline::CustomEventBehaviour {
public:
    ::Il2CppArray<::RPGTools::Timeline::CharacterFullBodyChainData*>* MMAEKLBBLOD; // 0x20
    ::BMDLLJPCEDN* EABKOHGCHFP; // 0x28
    ::RPGTools::Timeline::CharacterFullBodyClip* PJCDEGEDNFA; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1723FC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKANLHLBPLJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKANLHLBPLJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CLJEBKODGHK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CLJEBKODGHK { static constexpr ::std::uintptr_t rva = 0x1723F030u; static constexpr int slot = 22; static constexpr ::std::string_view name = "CLJEBKODGHK"; using Fn = Fn_CLJEBKODGHK; };
    ::System::Void CLJEBKODGHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKANLHLBPLJ_CLJEBKODGHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKANLHLBPLJ_CLJEBKODGHK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CLJEBKODGHK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_PMEJBHFCCJO = ::UnityEngine::Transform* (*)(void*, ::UnityEngine::GameObject*, ::RPGTools::Timeline::CharacterFullBodyChainData*, const ::MethodInfo*);
    struct Hook_PMEJBHFCCJO { static constexpr ::std::uintptr_t rva = 0x1723F9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMEJBHFCCJO"; using Fn = Fn_PMEJBHFCCJO; };
    ::UnityEngine::Transform* PMEJBHFCCJO(::UnityEngine::GameObject* a1, ::RPGTools::Timeline::CharacterFullBodyChainData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKANLHLBPLJ_PMEJBHFCCJO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::UnityEngine::GameObject*, ::RPGTools::Timeline::CharacterFullBodyChainData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKANLHLBPLJ_PMEJBHFCCJO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AGEDNFOKALF = ::UnityEngine::GameObject* (*)(void*, ::UnityEngine::GameObject*, ::RPGTools::Timeline::CharacterFullBodyChainData*, const ::MethodInfo*);
    struct Hook_AGEDNFOKALF { static constexpr ::std::uintptr_t rva = 0x1723F790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGEDNFOKALF"; using Fn = Fn_AGEDNFOKALF; };
    ::UnityEngine::GameObject* AGEDNFOKALF(::UnityEngine::GameObject* a1, ::RPGTools::Timeline::CharacterFullBodyChainData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKANLHLBPLJ_AGEDNFOKALF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::UnityEngine::GameObject*, ::RPGTools::Timeline::CharacterFullBodyChainData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKANLHLBPLJ_AGEDNFOKALF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OBCKIOEGOGL = ::UnityEngine::Transform* (*)(void*, ::UnityEngine::GameObject*, ::RPGTools::Timeline::CharacterFullBodyChainData*, const ::MethodInfo*);
    struct Hook_OBCKIOEGOGL { static constexpr ::std::uintptr_t rva = 0x1723F830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBCKIOEGOGL"; using Fn = Fn_OBCKIOEGOGL; };
    ::UnityEngine::Transform* OBCKIOEGOGL(::UnityEngine::GameObject* a1, ::RPGTools::Timeline::CharacterFullBodyChainData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKANLHLBPLJ_OBCKIOEGOGL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::UnityEngine::GameObject*, ::RPGTools::Timeline::CharacterFullBodyChainData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKANLHLBPLJ_OBCKIOEGOGL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKANLHLBPLJ) == 0x38, "FKANLHLBPLJ size mismatch");
static_assert(offsetof(FKANLHLBPLJ, MMAEKLBBLOD) == 0x20, "FKANLHLBPLJ.MMAEKLBBLOD offset mismatch");
static_assert(offsetof(FKANLHLBPLJ, EABKOHGCHFP) == 0x28, "FKANLHLBPLJ.EABKOHGCHFP offset mismatch");
static_assert(offsetof(FKANLHLBPLJ, PJCDEGEDNFA) == 0x30, "FKANLHLBPLJ.PJCDEGEDNFA offset mismatch");
UNITYSDK_DIAG_POP
