#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoUIMarquee__MarqueeAxis.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoUIMarquee__MarqueeType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MOTIONS_MONOUIMARQUEE_CTOR_OFFSET UNITYSDK_OFFSET(0xECD03F0)
#define RPG_CLIENT_MOTIONS_MONOUIMARQUEE_AWAKE_OFFSET UNITYSDK_OFFSET(0xECCF6C0)
#define RPG_CLIENT_MOTIONS_MONOUIMARQUEE_UPDATE_OFFSET UNITYSDK_OFFSET(0xECCF820)
#define RPG_CLIENT_MOTIONS_MONOUIMARQUEE_NNBFKALELEA_OFFSET UNITYSDK_OFFSET(0xECCF990)
#define RPG_CLIENT_MOTIONS_MONOUIMARQUEE_OMJJKDFMILM_OFFSET UNITYSDK_OFFSET(0xECCFCA0)
#define RPG_CLIENT_MOTIONS_MONOUIMARQUEE_CNPLBHHDNEF_OFFSET UNITYSDK_OFFSET(0xECCFD60)
#define RPG_CLIENT_MOTIONS_MONOUIMARQUEE_LJBCDJNNBJH_OFFSET UNITYSDK_OFFSET(0xECCFA00)
#define RPG_CLIENT_MOTIONS_MONOUIMARQUEE_EMMGHDLIPOH_OFFSET UNITYSDK_OFFSET(0xECCFB10)
#define RPG_CLIENT_MOTIONS_MONOUIMARQUEE_HEDMGNEGHDL_OFFSET UNITYSDK_OFFSET(0xECCFE20)
#define RPG_CLIENT_MOTIONS_MONOUIMARQUEE_KJJKLJHFALG_OFFSET UNITYSDK_OFFSET(0xECD0120)
#define RPG_CLIENT_MOTIONS_MONOUIMARQUEE_CREATECIRCLEMOTION_B_9_0_OFFSET UNITYSDK_OFFSET(0xECD0400)

namespace RPG::Client::Motions {
namespace offsets {
struct MonoUIMarquee_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76899u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Axis = 0x18u;
    static constexpr ::std::size_t kField_m_Type = 0x1Cu;
    static constexpr ::std::size_t kField_m_WaitTime = 0x20u;
    static constexpr ::std::size_t kField_m_Speed = 0x24u;
    static constexpr ::std::size_t kField_LFGMLJCCPCH = 0x28u;
    static constexpr ::std::size_t kField_FHEMCAFOIKG = 0x30u;
    static constexpr ::std::size_t kField_OEGGDCLHOHA = 0x38u;
    static constexpr ::std::size_t kField_CJBBAOGJNCJ = 0x3Cu;
    static constexpr ::std::size_t kField_FJMFKJEIOIO = 0x40u;
    static constexpr ::std::size_t kField_ELKJMCILPMA = 0x41u;
    static constexpr ::std::size_t kField_FOFBPABLCLA = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECD03F0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xECCF6C0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xECCF820u;
    static constexpr ::std::uintptr_t kRva_NNBFKALELEA = 0xECCF990u;
    static constexpr ::std::uintptr_t kRva_OMJJKDFMILM = 0xECCFCA0u;
    static constexpr ::std::uintptr_t kRva_CNPLBHHDNEF = 0xECCFD60u;
    static constexpr ::std::uintptr_t kRva_LJBCDJNNBJH = 0xECCFA00u;
    static constexpr ::std::uintptr_t kRva_EMMGHDLIPOH = 0xECCFB10u;
    static constexpr ::std::uintptr_t kRva_HEDMGNEGHDL = 0xECCFE20u;
    static constexpr ::std::uintptr_t kRva_KJJKLJHFALG = 0xECD0120u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateCircleMotion_b_u_9_0 = 0xECD0400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoUIMarquee_TypeDefinitionIndex = 76899u;
#pragma pack(push, 1)
class MonoUIMarquee : public ::UnityEngine::MonoBehaviour {
public:
    using MarqueeType = ::RPG::Client::Motions::MonoUIMarquee__MarqueeType;
    using MarqueeAxis = ::RPG::Client::Motions::MonoUIMarquee__MarqueeAxis;
    ::RPG::Client::Motions::MonoUIMarquee__MarqueeAxis m_Axis; // 0x18
    ::RPG::Client::Motions::MonoUIMarquee__MarqueeType m_Type; // 0x1C
    ::System::Single m_WaitTime; // 0x20
    ::System::Single m_Speed; // 0x24
    ::UnityEngine::RectTransform* LFGMLJCCPCH; // 0x28
    ::UnityEngine::RectTransform* FHEMCAFOIKG; // 0x30
    ::System::Single OEGGDCLHOHA; // 0x38
    ::System::Single CJBBAOGJNCJ; // 0x3C
    ::System::Boolean FJMFKJEIOIO; // 0x40
    ::System::Boolean ELKJMCILPMA; // 0x41
    ::std::uint8_t _pad_0x42[0x6];
    ::MOGBNBGMIHF* FOFBPABLCLA; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECD03F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOUIMARQUEE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOUIMARQUEE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xECCF6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOUIMARQUEE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOUIMARQUEE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xECCF820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOUIMARQUEE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOUIMARQUEE_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NNBFKALELEA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NNBFKALELEA { static constexpr ::std::uintptr_t rva = 0xECCF990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNBFKALELEA"; using Fn = Fn_NNBFKALELEA; };
    ::System::Boolean NNBFKALELEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOUIMARQUEE_NNBFKALELEA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOUIMARQUEE_NNBFKALELEA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OMJJKDFMILM = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_OMJJKDFMILM { static constexpr ::std::uintptr_t rva = 0xECCFCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMJJKDFMILM"; using Fn = Fn_OMJJKDFMILM; };
    ::System::Single OMJJKDFMILM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOUIMARQUEE_OMJJKDFMILM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOUIMARQUEE_OMJJKDFMILM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CNPLBHHDNEF = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_CNPLBHHDNEF { static constexpr ::std::uintptr_t rva = 0xECCFD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNPLBHHDNEF"; using Fn = Fn_CNPLBHHDNEF; };
    ::System::Single CNPLBHHDNEF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOUIMARQUEE_CNPLBHHDNEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOUIMARQUEE_CNPLBHHDNEF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LJBCDJNNBJH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LJBCDJNNBJH { static constexpr ::std::uintptr_t rva = 0xECCFA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJBCDJNNBJH"; using Fn = Fn_LJBCDJNNBJH; };
    ::System::Void LJBCDJNNBJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOUIMARQUEE_LJBCDJNNBJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOUIMARQUEE_LJBCDJNNBJH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EMMGHDLIPOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EMMGHDLIPOH { static constexpr ::std::uintptr_t rva = 0xECCFB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMMGHDLIPOH"; using Fn = Fn_EMMGHDLIPOH; };
    ::System::Void EMMGHDLIPOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOUIMARQUEE_EMMGHDLIPOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOUIMARQUEE_EMMGHDLIPOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HEDMGNEGHDL = ::MOGBNBGMIHF* (*)(void*, const ::MethodInfo*);
    struct Hook_HEDMGNEGHDL { static constexpr ::std::uintptr_t rva = 0xECCFE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEDMGNEGHDL"; using Fn = Fn_HEDMGNEGHDL; };
    ::MOGBNBGMIHF* HEDMGNEGHDL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOUIMARQUEE_HEDMGNEGHDL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MOGBNBGMIHF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOUIMARQUEE_HEDMGNEGHDL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KJJKLJHFALG = ::MOGBNBGMIHF* (*)(void*, const ::MethodInfo*);
    struct Hook_KJJKLJHFALG { static constexpr ::std::uintptr_t rva = 0xECD0120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJJKLJHFALG"; using Fn = Fn_KJJKLJHFALG; };
    ::MOGBNBGMIHF* KJJKLJHFALG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOUIMARQUEE_KJJKLJHFALG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MOGBNBGMIHF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOUIMARQUEE_KJJKLJHFALG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CreateCircleMotion_b_u_9_0 = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_u_u_CreateCircleMotion_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0xECD0400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateCircleMotion>b__9_0"; using Fn = Fn_u_u_CreateCircleMotion_b_u_9_0; };
    ::System::Void u_u_CreateCircleMotion_b_u_9_0(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOUIMARQUEE_CREATECIRCLEMOTION_B_9_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOUIMARQUEE_CREATECIRCLEMOTION_B_9_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoUIMarquee) == 0x50, "MonoUIMarquee size mismatch");
static_assert(offsetof(MonoUIMarquee, m_Axis) == 0x18, "MonoUIMarquee.m_Axis offset mismatch");
static_assert(offsetof(MonoUIMarquee, m_Type) == 0x1C, "MonoUIMarquee.m_Type offset mismatch");
static_assert(offsetof(MonoUIMarquee, m_WaitTime) == 0x20, "MonoUIMarquee.m_WaitTime offset mismatch");
static_assert(offsetof(MonoUIMarquee, m_Speed) == 0x24, "MonoUIMarquee.m_Speed offset mismatch");
static_assert(offsetof(MonoUIMarquee, LFGMLJCCPCH) == 0x28, "MonoUIMarquee.LFGMLJCCPCH offset mismatch");
static_assert(offsetof(MonoUIMarquee, FHEMCAFOIKG) == 0x30, "MonoUIMarquee.FHEMCAFOIKG offset mismatch");
static_assert(offsetof(MonoUIMarquee, OEGGDCLHOHA) == 0x38, "MonoUIMarquee.OEGGDCLHOHA offset mismatch");
static_assert(offsetof(MonoUIMarquee, CJBBAOGJNCJ) == 0x3C, "MonoUIMarquee.CJBBAOGJNCJ offset mismatch");
static_assert(offsetof(MonoUIMarquee, FJMFKJEIOIO) == 0x40, "MonoUIMarquee.FJMFKJEIOIO offset mismatch");
static_assert(offsetof(MonoUIMarquee, ELKJMCILPMA) == 0x41, "MonoUIMarquee.ELKJMCILPMA offset mismatch");
static_assert(offsetof(MonoUIMarquee, FOFBPABLCLA) == 0x48, "MonoUIMarquee.FOFBPABLCLA offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Motions
