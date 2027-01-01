#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BehaviorBase.h"

#define GDHFBPEJPHC_CTOR_OFFSET UNITYSDK_OFFSET(0x17422550)
#define GDHFBPEJPHC_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x17421E00)
#define GDHFBPEJPHC_HBAMMNHOAED_OFFSET UNITYSDK_OFFSET(0x17421E70)
#define GDHFBPEJPHC_FHPAOJGFHHE_OFFSET UNITYSDK_OFFSET(0x17422510)
#define GDHFBPEJPHC_HPNDIIPEFLJ_OFFSET UNITYSDK_OFFSET(0x174224A0)

namespace offsets {
struct GDHFBPEJPHC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73665u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EKLHELJMIKG = 0x18u;
    static constexpr ::std::size_t kField_NBJDDOGJDBP = 0x20u;
    static constexpr ::std::size_t kField_JNKCOMNDMAD = 0x28u;
    static constexpr ::std::size_t kField_EMEKMDPDPJG = 0x29u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17422550u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x17421E00u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_HBAMMNHOAED = 0x17421E70u;
    static constexpr ::std::uintptr_t kRva_FHPAOJGFHHE = 0x17422510u;
    static constexpr ::std::uintptr_t kRva_HPNDIIPEFLJ = 0x174224A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GDHFBPEJPHC_TypeDefinitionIndex = 73665u;
#pragma pack(push, 1)
class GDHFBPEJPHC : public ::RPG::Client::BehaviorBase {
public:
    ::UnityEngine::Camera* EKLHELJMIKG; // 0x18
    ::UnityEngine::ParticleSystem* NBJDDOGJDBP; // 0x20
    ::System::Boolean JNKCOMNDMAD; // 0x28
    ::System::Boolean EMEKMDPDPJG; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17422550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDHFBPEJPHC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDHFBPEJPHC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x17421E00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDHFBPEJPHC_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDHFBPEJPHC_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_HBAMMNHOAED = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HBAMMNHOAED { static constexpr ::std::uintptr_t rva = 0x17421E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBAMMNHOAED"; using Fn = Fn_HBAMMNHOAED; };
    ::System::Void HBAMMNHOAED(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDHFBPEJPHC_HBAMMNHOAED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDHFBPEJPHC_HBAMMNHOAED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FHPAOJGFHHE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FHPAOJGFHHE { static constexpr ::std::uintptr_t rva = 0x17422510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHPAOJGFHHE"; using Fn = Fn_FHPAOJGFHHE; };
    ::System::Void FHPAOJGFHHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDHFBPEJPHC_FHPAOJGFHHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDHFBPEJPHC_FHPAOJGFHHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HPNDIIPEFLJ = ::RPG::Client::Effect_FlareOcclusion* (*)(void*, const ::MethodInfo*);
    struct Hook_HPNDIIPEFLJ { static constexpr ::std::uintptr_t rva = 0x174224A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNDIIPEFLJ"; using Fn = Fn_HPNDIIPEFLJ; };
    ::RPG::Client::Effect_FlareOcclusion* HPNDIIPEFLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDHFBPEJPHC_HPNDIIPEFLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Effect_FlareOcclusion* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDHFBPEJPHC_HPNDIIPEFLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GDHFBPEJPHC) == 0x30, "GDHFBPEJPHC size mismatch");
static_assert(offsetof(GDHFBPEJPHC, EKLHELJMIKG) == 0x18, "GDHFBPEJPHC.EKLHELJMIKG offset mismatch");
static_assert(offsetof(GDHFBPEJPHC, NBJDDOGJDBP) == 0x20, "GDHFBPEJPHC.NBJDDOGJDBP offset mismatch");
static_assert(offsetof(GDHFBPEJPHC, JNKCOMNDMAD) == 0x28, "GDHFBPEJPHC.JNKCOMNDMAD offset mismatch");
static_assert(offsetof(GDHFBPEJPHC, EMEKMDPDPJG) == 0x29, "GDHFBPEJPHC.EMEKMDPDPJG offset mismatch");
UNITYSDK_DIAG_POP
