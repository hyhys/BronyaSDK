#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tu/TutorialNodeCheckType.h"

#define ICKCNNLHLNF_CTOR_OFFSET UNITYSDK_OFFSET(0x17915C20)
#define ICKCNNLHLNF_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x17940F60)
#define ICKCNNLHLNF_JJNFOPNOPBF_OFFSET UNITYSDK_OFFSET(0x17940FB0)
#define ICKCNNLHLNF_DPBGGEFCEEA_OFFSET UNITYSDK_OFFSET(0x17941470)
#define ICKCNNLHLNF_LGCCKIAKBNA_OFFSET UNITYSDK_OFFSET(0x179414B0)
#define ICKCNNLHLNF_EHKKFDBKPAI_OFFSET UNITYSDK_OFFSET(0x17941500)
#define ICKCNNLHLNF_LECDLCEENAP_OFFSET UNITYSDK_OFFSET(0x17941210)
#define ICKCNNLHLNF_FBGHGOFHLAA_OFFSET UNITYSDK_OFFSET(0x179413A0)
#define ICKCNNLHLNF_MIADPFMELOM_OFFSET UNITYSDK_OFFSET(0x17941550)
#define ICKCNNLHLNF_HBODOIBLBLF_OFFSET UNITYSDK_OFFSET(0x179416D0)
#define ICKCNNLHLNF_KMKOLNNICNF_OFFSET UNITYSDK_OFFSET(0x179415F0)
#define ICKCNNLHLNF_POPDJKHOPOA_OFFSET UNITYSDK_OFFSET(0x17941830)
#define ICKCNNLHLNF_IJHOJEMFFNB_OFFSET UNITYSDK_OFFSET(0x17941930)
#define ICKCNNLHLNF_MGGHOPGOBKK_OFFSET UNITYSDK_OFFSET(0x17941980)

namespace offsets {
struct ICKCNNLHLNF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71367u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FFLJLFEFICB = 0x10u;
    static constexpr ::std::size_t kField_OPBCKGLLCBO = 0x18u;
    static constexpr ::std::size_t kField_GCCJKFJCHCH = 0x20u;
    static constexpr ::std::size_t kField_MABCHDOEMGM = 0x24u;
    static constexpr ::std::size_t kField_MLHMMDJIAOL = 0x28u;
    static constexpr ::std::size_t kField_PEEHGDLGMPF = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17915C20u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x17940F60u;
    static constexpr ::std::uintptr_t kRva_JJNFOPNOPBF = 0x17940FB0u;
    static constexpr int kSlot_JJNFOPNOPBF = 4;
    static constexpr ::std::uintptr_t kRva_DPBGGEFCEEA = 0x17941470u;
    static constexpr ::std::uintptr_t kRva_LGCCKIAKBNA = 0x179414B0u;
    static constexpr ::std::uintptr_t kRva_EHKKFDBKPAI = 0x17941500u;
    static constexpr ::std::uintptr_t kRva_LECDLCEENAP = 0x17941210u;
    static constexpr ::std::uintptr_t kRva_FBGHGOFHLAA = 0x179413A0u;
    static constexpr ::std::uintptr_t kRva_MIADPFMELOM = 0x17941550u;
    static constexpr ::std::uintptr_t kRva_HBODOIBLBLF = 0x179416D0u;
    static constexpr ::std::uintptr_t kRva_KMKOLNNICNF = 0x179415F0u;
    static constexpr ::std::uintptr_t kRva_POPDJKHOPOA = 0x17941830u;
    static constexpr ::std::uintptr_t kRva_IJHOJEMFFNB = 0x17941930u;
    static constexpr ::std::uintptr_t kRva_MGGHOPGOBKK = 0x17941980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICKCNNLHLNF_TypeDefinitionIndex = 71367u;
#pragma pack(push, 1)
class ICKCNNLHLNF : public ::Il2CppObject {
public:
    ::System::String* FFLJLFEFICB; // 0x10
    ::UnityEngine::Transform* OPBCKGLLCBO; // 0x18
    ::System::Single GCCJKFJCHCH; // 0x20
    ::System::Single MABCHDOEMGM; // 0x24
    ::std::uint8_t MLHMMDJIAOL[0x10]; // 0x28 (opaque: System.Nullable<UnityEngine.Vector3>)
    ::RPG::Client::TutorialNodeCheckType PEEHGDLGMPF; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17915C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICKCNNLHLNF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICKCNNLHLNF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x17940F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICKCNNLHLNF_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICKCNNLHLNF_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JJNFOPNOPBF = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JJNFOPNOPBF { static constexpr ::std::uintptr_t rva = 0x17940FB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JJNFOPNOPBF"; using Fn = Fn_JJNFOPNOPBF; };
    ::System::Boolean JJNFOPNOPBF(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICKCNNLHLNF_JJNFOPNOPBF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICKCNNLHLNF_JJNFOPNOPBF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_JJNFOPNOPBF(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_DPBGGEFCEEA = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_DPBGGEFCEEA { static constexpr ::std::uintptr_t rva = 0x17941470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPBGGEFCEEA"; using Fn = Fn_DPBGGEFCEEA; };
    ::UnityEngine::Transform* DPBGGEFCEEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICKCNNLHLNF_DPBGGEFCEEA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICKCNNLHLNF_DPBGGEFCEEA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LGCCKIAKBNA = ::System::Void (*)(void*, ::RPG::Client::TutorialNodeCheckType, const ::MethodInfo*);
    struct Hook_LGCCKIAKBNA { static constexpr ::std::uintptr_t rva = 0x179414B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGCCKIAKBNA"; using Fn = Fn_LGCCKIAKBNA; };
    ::System::Void LGCCKIAKBNA(::RPG::Client::TutorialNodeCheckType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICKCNNLHLNF_LGCCKIAKBNA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TutorialNodeCheckType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICKCNNLHLNF_LGCCKIAKBNA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EHKKFDBKPAI = ::System::Void (*)(void*, ::RPG::Client::TutorialNodeCheckType, const ::MethodInfo*);
    struct Hook_EHKKFDBKPAI { static constexpr ::std::uintptr_t rva = 0x17941500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHKKFDBKPAI"; using Fn = Fn_EHKKFDBKPAI; };
    ::System::Void EHKKFDBKPAI(::RPG::Client::TutorialNodeCheckType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICKCNNLHLNF_EHKKFDBKPAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TutorialNodeCheckType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICKCNNLHLNF_EHKKFDBKPAI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LECDLCEENAP = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LECDLCEENAP { static constexpr ::std::uintptr_t rva = 0x17941210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LECDLCEENAP"; using Fn = Fn_LECDLCEENAP; };
    ::System::Boolean LECDLCEENAP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICKCNNLHLNF_LECDLCEENAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICKCNNLHLNF_LECDLCEENAP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FBGHGOFHLAA = ::System::Boolean (*)(void*, ::RPG::Client::TutorialNodeCheckType, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_FBGHGOFHLAA { static constexpr ::std::uintptr_t rva = 0x179413A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBGHGOFHLAA"; using Fn = Fn_FBGHGOFHLAA; };
    ::System::Boolean FBGHGOFHLAA(::RPG::Client::TutorialNodeCheckType a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICKCNNLHLNF_FBGHGOFHLAA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::TutorialNodeCheckType, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICKCNNLHLNF_FBGHGOFHLAA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MIADPFMELOM = ::System::Boolean (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_MIADPFMELOM { static constexpr ::std::uintptr_t rva = 0x17941550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIADPFMELOM"; using Fn = Fn_MIADPFMELOM; };
    ::System::Boolean MIADPFMELOM(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICKCNNLHLNF_MIADPFMELOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICKCNNLHLNF_MIADPFMELOM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HBODOIBLBLF = ::System::Boolean (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_HBODOIBLBLF { static constexpr ::std::uintptr_t rva = 0x179416D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBODOIBLBLF"; using Fn = Fn_HBODOIBLBLF; };
    ::System::Boolean HBODOIBLBLF(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICKCNNLHLNF_HBODOIBLBLF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICKCNNLHLNF_HBODOIBLBLF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KMKOLNNICNF = ::System::Boolean (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_KMKOLNNICNF { static constexpr ::std::uintptr_t rva = 0x179415F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMKOLNNICNF"; using Fn = Fn_KMKOLNNICNF; };
    ::System::Boolean KMKOLNNICNF(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICKCNNLHLNF_KMKOLNNICNF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICKCNNLHLNF_KMKOLNNICNF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_POPDJKHOPOA = ::System::Boolean (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_POPDJKHOPOA { static constexpr ::std::uintptr_t rva = 0x17941830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POPDJKHOPOA"; using Fn = Fn_POPDJKHOPOA; };
    ::System::Boolean POPDJKHOPOA(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICKCNNLHLNF_POPDJKHOPOA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICKCNNLHLNF_POPDJKHOPOA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IJHOJEMFFNB = ::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::TutorialNodeCheckType, const ::MethodInfo*);
    struct Hook_IJHOJEMFFNB { static constexpr ::std::uintptr_t rva = 0x17941930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJHOJEMFFNB"; using Fn = Fn_IJHOJEMFFNB; };
    ::System::Void IJHOJEMFFNB(::System::Boolean a1, ::RPG::Client::TutorialNodeCheckType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICKCNNLHLNF_IJHOJEMFFNB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::TutorialNodeCheckType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICKCNNLHLNF_IJHOJEMFFNB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MGGHOPGOBKK = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_MGGHOPGOBKK { static constexpr ::std::uintptr_t rva = 0x17941980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGGHOPGOBKK"; using Fn = Fn_MGGHOPGOBKK; };
    ::System::Void MGGHOPGOBKK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICKCNNLHLNF_MGGHOPGOBKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICKCNNLHLNF_MGGHOPGOBKK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICKCNNLHLNF) == 0x40, "ICKCNNLHLNF size mismatch");
static_assert(offsetof(ICKCNNLHLNF, FFLJLFEFICB) == 0x10, "ICKCNNLHLNF.FFLJLFEFICB offset mismatch");
static_assert(offsetof(ICKCNNLHLNF, OPBCKGLLCBO) == 0x18, "ICKCNNLHLNF.OPBCKGLLCBO offset mismatch");
static_assert(offsetof(ICKCNNLHLNF, GCCJKFJCHCH) == 0x20, "ICKCNNLHLNF.GCCJKFJCHCH offset mismatch");
static_assert(offsetof(ICKCNNLHLNF, MABCHDOEMGM) == 0x24, "ICKCNNLHLNF.MABCHDOEMGM offset mismatch");
static_assert(offsetof(ICKCNNLHLNF, MLHMMDJIAOL) == 0x28, "ICKCNNLHLNF.MLHMMDJIAOL offset mismatch");
static_assert(offsetof(ICKCNNLHLNF, PEEHGDLGMPF) == 0x38, "ICKCNNLHLNF.PEEHGDLGMPF offset mismatch");
UNITYSDK_DIAG_POP
