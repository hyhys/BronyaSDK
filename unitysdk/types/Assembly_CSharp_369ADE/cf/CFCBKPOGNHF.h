#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CFCBKPOGNHF_CTOR_OFFSET UNITYSDK_OFFSET(0xDD73060)
#define CFCBKPOGNHF_NDLAPNBKJMF_OFFSET UNITYSDK_OFFSET(0xDD72E80)
#define CFCBKPOGNHF_KAJADGOBDGB_OFFSET UNITYSDK_OFFSET(0xDD72EE0)
#define CFCBKPOGNHF_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xDD72F40)
#define CFCBKPOGNHF_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0xDD73100)
#define CFCBKPOGNHF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDD736A0)
#define CFCBKPOGNHF_HPOCOOGHMIL_OFFSET UNITYSDK_OFFSET(0xDD73F80)
#define CFCBKPOGNHF_OMFHEPIDMEK_OFFSET UNITYSDK_OFFSET(0xDD74190)
#define CFCBKPOGNHF_FGOHFPJJNOJ_OFFSET UNITYSDK_OFFSET(0xDD742A0)
#define CFCBKPOGNHF_GOFDJGDCANL_OFFSET UNITYSDK_OFFSET(0xDD74870)
#define CFCBKPOGNHF_FFHHNGLCMKB_OFFSET UNITYSDK_OFFSET(0xDD748B0)
#define CFCBKPOGNHF_CNLJMBCPMEB_OFFSET UNITYSDK_OFFSET(0xDD74900)
#define CFCBKPOGNHF_PPFMDABNMOA_OFFSET UNITYSDK_OFFSET(0xDD73A70)
#define CFCBKPOGNHF_KJAMCCEAAFC_OFFSET UNITYSDK_OFFSET(0xDD74E10)
#define CFCBKPOGNHF_FIDFGDIKNJO_OFFSET UNITYSDK_OFFSET(0xDD74FB0)
#define CFCBKPOGNHF_AJOBJHFLAHC_OFFSET UNITYSDK_OFFSET(0xDD75130)
#define CFCBKPOGNHF_POFIDDFMHFP_OFFSET UNITYSDK_OFFSET(0xDD752B0)

namespace offsets {
struct CFCBKPOGNHF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82399u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NJGOCLCBJKI = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::size_t kField_PMNOOCCIHKE = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD73060u;
    static constexpr ::std::uintptr_t kRva_NDLAPNBKJMF = 0xDD72E80u;
    static constexpr ::std::uintptr_t kRva_KAJADGOBDGB = 0xDD72EE0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xDD72F40u;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0xDD73100u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDD736A0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_HPOCOOGHMIL = 0xDD73F80u;
    static constexpr ::std::uintptr_t kRva_OMFHEPIDMEK = 0xDD74190u;
    static constexpr ::std::uintptr_t kRva_FGOHFPJJNOJ = 0xDD742A0u;
    static constexpr ::std::uintptr_t kRva_GOFDJGDCANL = 0xDD74870u;
    static constexpr ::std::uintptr_t kRva_FFHHNGLCMKB = 0xDD748B0u;
    static constexpr ::std::uintptr_t kRva_CNLJMBCPMEB = 0xDD74900u;
    static constexpr ::std::uintptr_t kRva_PPFMDABNMOA = 0xDD73A70u;
    static constexpr ::std::uintptr_t kRva_KJAMCCEAAFC = 0xDD74E10u;
    static constexpr ::std::uintptr_t kRva_FIDFGDIKNJO = 0xDD74FB0u;
    static constexpr ::std::uintptr_t kRva_AJOBJHFLAHC = 0xDD75130u;
    static constexpr ::std::uintptr_t kRva_POFIDDFMHFP = 0xDD752B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFCBKPOGNHF_TypeDefinitionIndex = 82399u;
#pragma pack(push, 1)
class CFCBKPOGNHF : public ::Il2CppObject {
public:
    ::RPG::Client::UIPrefabLoader* NJGOCLCBJKI; // 0x10
    ::JBACCAGFHON* PDENFEFCAGN; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::HBBCDNAHNMH*>* PMNOOCCIHKE; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JBACCAGFHON*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD73060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JBACCAGFHON* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFCBKPOGNHF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBACCAGFHON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFCBKPOGNHF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NDLAPNBKJMF = ::MIMCAGPCALM* (*)(void*, const ::MethodInfo*);
    struct Hook_NDLAPNBKJMF { static constexpr ::std::uintptr_t rva = 0xDD72E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDLAPNBKJMF"; using Fn = Fn_NDLAPNBKJMF; };
    ::MIMCAGPCALM* NDLAPNBKJMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFCBKPOGNHF_NDLAPNBKJMF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MIMCAGPCALM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFCBKPOGNHF_NDLAPNBKJMF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KAJADGOBDGB = ::RPG::Client::CakeRaceBattleItemUIHandler* (*)(void*, const ::MethodInfo*);
    struct Hook_KAJADGOBDGB { static constexpr ::std::uintptr_t rva = 0xDD72EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAJADGOBDGB"; using Fn = Fn_KAJADGOBDGB; };
    ::RPG::Client::CakeRaceBattleItemUIHandler* KAJADGOBDGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFCBKPOGNHF_KAJADGOBDGB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceBattleItemUIHandler* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFCBKPOGNHF_KAJADGOBDGB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::CFCBKPOGNHF* (*)(::JBACCAGFHON*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xDD72F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::CFCBKPOGNHF* BPLPBPMEODA(::JBACCAGFHON* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFCBKPOGNHF_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CFCBKPOGNHF* (*)(::JBACCAGFHON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFCBKPOGNHF_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0xDD73100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFCBKPOGNHF_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFCBKPOGNHF_DIOEAJEHHND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDD736A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFCBKPOGNHF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFCBKPOGNHF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HPOCOOGHMIL = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_HPOCOOGHMIL { static constexpr ::std::uintptr_t rva = 0xDD73F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPOCOOGHMIL"; using Fn = Fn_HPOCOOGHMIL; };
    ::System::Boolean HPOCOOGHMIL(::System::UInt32 a1, ::System::UInt32 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFCBKPOGNHF_HPOCOOGHMIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFCBKPOGNHF_HPOCOOGHMIL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OMFHEPIDMEK = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_OMFHEPIDMEK { static constexpr ::std::uintptr_t rva = 0xDD74190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMFHEPIDMEK"; using Fn = Fn_OMFHEPIDMEK; };
    ::System::Boolean OMFHEPIDMEK(::System::UInt32 a1, ::System::UInt32 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFCBKPOGNHF_OMFHEPIDMEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFCBKPOGNHF_OMFHEPIDMEK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FGOHFPJJNOJ = ::System::Void (*)(void*, ::FDLCNGPGEFP*, const ::MethodInfo*);
    struct Hook_FGOHFPJJNOJ { static constexpr ::std::uintptr_t rva = 0xDD742A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGOHFPJJNOJ"; using Fn = Fn_FGOHFPJJNOJ; };
    ::System::Void FGOHFPJJNOJ(::FDLCNGPGEFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFCBKPOGNHF_FGOHFPJJNOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDLCNGPGEFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFCBKPOGNHF_FGOHFPJJNOJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GOFDJGDCANL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GOFDJGDCANL { static constexpr ::std::uintptr_t rva = 0xDD74870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOFDJGDCANL"; using Fn = Fn_GOFDJGDCANL; };
    ::System::Void GOFDJGDCANL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFCBKPOGNHF_GOFDJGDCANL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFCBKPOGNHF_GOFDJGDCANL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FFHHNGLCMKB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FFHHNGLCMKB { static constexpr ::std::uintptr_t rva = 0xDD748B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFHHNGLCMKB"; using Fn = Fn_FFHHNGLCMKB; };
    ::System::Void FFHHNGLCMKB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFCBKPOGNHF_FFHHNGLCMKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFCBKPOGNHF_FFHHNGLCMKB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CNLJMBCPMEB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CNLJMBCPMEB { static constexpr ::std::uintptr_t rva = 0xDD74900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNLJMBCPMEB"; using Fn = Fn_CNLJMBCPMEB; };
    ::System::Void CNLJMBCPMEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFCBKPOGNHF_CNLJMBCPMEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFCBKPOGNHF_CNLJMBCPMEB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PPFMDABNMOA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PPFMDABNMOA { static constexpr ::std::uintptr_t rva = 0xDD73A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPFMDABNMOA"; using Fn = Fn_PPFMDABNMOA; };
    ::System::Void PPFMDABNMOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFCBKPOGNHF_PPFMDABNMOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFCBKPOGNHF_PPFMDABNMOA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KJAMCCEAAFC = ::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_KJAMCCEAAFC { static constexpr ::std::uintptr_t rva = 0xDD74E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJAMCCEAAFC"; using Fn = Fn_KJAMCCEAAFC; };
    ::System::Void KJAMCCEAAFC(::System::UInt32 a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFCBKPOGNHF_KJAMCCEAAFC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFCBKPOGNHF_KJAMCCEAAFC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FIDFGDIKNJO = ::System::Boolean (*)(void*, ::System::UInt32, ::UnityEngine::Vector2, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FIDFGDIKNJO { static constexpr ::std::uintptr_t rva = 0xDD74FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIDFGDIKNJO"; using Fn = Fn_FIDFGDIKNJO; };
    ::System::Boolean FIDFGDIKNJO(::System::UInt32 a1, ::UnityEngine::Vector2 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFCBKPOGNHF_FIDFGDIKNJO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::UnityEngine::Vector2, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFCBKPOGNHF_FIDFGDIKNJO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AJOBJHFLAHC = ::System::Boolean (*)(void*, ::System::UInt32, ::UnityEngine::Vector2, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AJOBJHFLAHC { static constexpr ::std::uintptr_t rva = 0xDD75130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJOBJHFLAHC"; using Fn = Fn_AJOBJHFLAHC; };
    ::System::Boolean AJOBJHFLAHC(::System::UInt32 a1, ::UnityEngine::Vector2 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFCBKPOGNHF_AJOBJHFLAHC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::UnityEngine::Vector2, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFCBKPOGNHF_AJOBJHFLAHC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_POFIDDFMHFP = ::System::Void (*)(void*, ::RPG::Client::CakeRaceBattleItemUIHandler__MouseCornerPositionType, ::System::Boolean, const ::MethodInfo*);
    struct Hook_POFIDDFMHFP { static constexpr ::std::uintptr_t rva = 0xDD752B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POFIDDFMHFP"; using Fn = Fn_POFIDDFMHFP; };
    ::System::Void POFIDDFMHFP(::RPG::Client::CakeRaceBattleItemUIHandler__MouseCornerPositionType a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFCBKPOGNHF_POFIDDFMHFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CakeRaceBattleItemUIHandler__MouseCornerPositionType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFCBKPOGNHF_POFIDDFMHFP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFCBKPOGNHF) == 0x28, "CFCBKPOGNHF size mismatch");
static_assert(offsetof(CFCBKPOGNHF, NJGOCLCBJKI) == 0x10, "CFCBKPOGNHF.NJGOCLCBJKI offset mismatch");
static_assert(offsetof(CFCBKPOGNHF, PDENFEFCAGN) == 0x18, "CFCBKPOGNHF.PDENFEFCAGN offset mismatch");
static_assert(offsetof(CFCBKPOGNHF, PMNOOCCIHKE) == 0x20, "CFCBKPOGNHF.PMNOOCCIHKE offset mismatch");
UNITYSDK_DIAG_POP
