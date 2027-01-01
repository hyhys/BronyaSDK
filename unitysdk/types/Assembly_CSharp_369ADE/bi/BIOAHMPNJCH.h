#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BIOAHMPNJCH_CTOR_OFFSET UNITYSDK_OFFSET(0xC56EB70)
#define BIOAHMPNJCH_ONIPNAILHIH_OFFSET UNITYSDK_OFFSET(0xC56EB80)
#define BIOAHMPNJCH_AGCKIBJGHHI_OFFSET UNITYSDK_OFFSET(0xC56EDB0)
#define BIOAHMPNJCH_IAPJKKJHOBN_OFFSET UNITYSDK_OFFSET(0xC56EE00)
#define BIOAHMPNJCH_EAKBOFBNNDO_OFFSET UNITYSDK_OFFSET(0xC56EC80)
#define BIOAHMPNJCH_NNJPPNFPDKI_OFFSET UNITYSDK_OFFSET(0xC56EE60)
#define BIOAHMPNJCH_HGHCGMFLGGH_OFFSET UNITYSDK_OFFSET(0xC56F130)
#define BIOAHMPNJCH_ABPKCIBACLG_OFFSET UNITYSDK_OFFSET(0xC56F2A0)
#define BIOAHMPNJCH_KDOAJJDBKGH_OFFSET UNITYSDK_OFFSET(0xC56F400)
#define BIOAHMPNJCH_PDAIJMDEAAF_OFFSET UNITYSDK_OFFSET(0xC56F6D0)
#define BIOAHMPNJCH_OGPHOPILCFI_OFFSET UNITYSDK_OFFSET(0xC56F830)
#define BIOAHMPNJCH_HPINEOFEGBF_OFFSET UNITYSDK_OFFSET(0xC56F970)

namespace offsets {
struct BIOAHMPNJCH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87618u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KAMLEMCONJK = 0x10u;
    static constexpr ::std::size_t kField_OEAKHJGPPEH = 0x18u;
    static constexpr ::std::size_t kField_MHBFNKIFLNN = 0x20u;
    static constexpr ::std::size_t kField_ODJFGIPIJBO = 0x28u;
    static constexpr ::std::size_t kField_OFMFMCDIGCA = 0x2Cu;
    static constexpr ::std::size_t kField_ALOFAEJFLKA = 0x2Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC56EB70u;
    static constexpr ::std::uintptr_t kRva_ONIPNAILHIH = 0xC56EB80u;
    static constexpr ::std::uintptr_t kRva_AGCKIBJGHHI = 0xC56EDB0u;
    static constexpr ::std::uintptr_t kRva_IAPJKKJHOBN = 0xC56EE00u;
    static constexpr ::std::uintptr_t kRva_EAKBOFBNNDO = 0xC56EC80u;
    static constexpr ::std::uintptr_t kRva_NNJPPNFPDKI = 0xC56EE60u;
    static constexpr ::std::uintptr_t kRva_HGHCGMFLGGH = 0xC56F130u;
    static constexpr ::std::uintptr_t kRva_ABPKCIBACLG = 0xC56F2A0u;
    static constexpr ::std::uintptr_t kRva_KDOAJJDBKGH = 0xC56F400u;
    static constexpr ::std::uintptr_t kRva_PDAIJMDEAAF = 0xC56F6D0u;
    static constexpr ::std::uintptr_t kRva_OGPHOPILCFI = 0xC56F830u;
    static constexpr ::std::uintptr_t kRva_HPINEOFEGBF = 0xC56F970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BIOAHMPNJCH_TypeDefinitionIndex = 87618u;
#pragma pack(push, 1)
class BIOAHMPNJCH : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0 = ::BIOAHMPNJCH__u_u_c_u_DisplayClass1_0;
    using u_u_c_u_DisplayClass4_0 = ::BIOAHMPNJCH__u_u_c_u_DisplayClass4_0;
    ::HEJLOAOKDGE* KAMLEMCONJK; // 0x10
    ::HMGELDJBNLH* OEAKHJGPPEH; // 0x18
    ::KKOJJCIIKAH* MHBFNKIFLNN; // 0x20
    ::System::UInt32 ODJFGIPIJBO; // 0x28
    ::System::Boolean OFMFMCDIGCA; // 0x2C
    ::System::Boolean ALOFAEJFLKA; // 0x2D
    ::std::uint8_t _tail_pad_0x2E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC56EB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIOAHMPNJCH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIOAHMPNJCH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ONIPNAILHIH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ONIPNAILHIH { static constexpr ::std::uintptr_t rva = 0xC56EB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONIPNAILHIH"; using Fn = Fn_ONIPNAILHIH; };
    ::System::Void ONIPNAILHIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIOAHMPNJCH_ONIPNAILHIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIOAHMPNJCH_ONIPNAILHIH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AGCKIBJGHHI = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AGCKIBJGHHI { static constexpr ::std::uintptr_t rva = 0xC56EDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGCKIBJGHHI"; using Fn = Fn_AGCKIBJGHHI; };
    ::System::Void AGCKIBJGHHI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIOAHMPNJCH_AGCKIBJGHHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIOAHMPNJCH_AGCKIBJGHHI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IAPJKKJHOBN = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IAPJKKJHOBN { static constexpr ::std::uintptr_t rva = 0xC56EE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAPJKKJHOBN"; using Fn = Fn_IAPJKKJHOBN; };
    ::System::Void IAPJKKJHOBN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIOAHMPNJCH_IAPJKKJHOBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIOAHMPNJCH_IAPJKKJHOBN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EAKBOFBNNDO = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EAKBOFBNNDO { static constexpr ::std::uintptr_t rva = 0xC56EC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAKBOFBNNDO"; using Fn = Fn_EAKBOFBNNDO; };
    ::Il2CppObject* EAKBOFBNNDO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIOAHMPNJCH_EAKBOFBNNDO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIOAHMPNJCH_EAKBOFBNNDO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NNJPPNFPDKI = ::RPG::Client::UIController* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NNJPPNFPDKI { static constexpr ::std::uintptr_t rva = 0xC56EE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNJPPNFPDKI"; using Fn = Fn_NNJPPNFPDKI; };
    ::RPG::Client::UIController* NNJPPNFPDKI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIOAHMPNJCH_NNJPPNFPDKI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIController* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIOAHMPNJCH_NNJPPNFPDKI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HGHCGMFLGGH = ::RPG::Client::UIController* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HGHCGMFLGGH { static constexpr ::std::uintptr_t rva = 0xC56F130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGHCGMFLGGH"; using Fn = Fn_HGHCGMFLGGH; };
    ::RPG::Client::UIController* HGHCGMFLGGH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIOAHMPNJCH_HGHCGMFLGGH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIController* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIOAHMPNJCH_HGHCGMFLGGH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ABPKCIBACLG = ::RPG::Client::UIController* (*)(void*, ::System::UInt32, ::MNBCPGLOMIE*, const ::MethodInfo*);
    struct Hook_ABPKCIBACLG { static constexpr ::std::uintptr_t rva = 0xC56F2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABPKCIBACLG"; using Fn = Fn_ABPKCIBACLG; };
    ::RPG::Client::UIController* ABPKCIBACLG(::System::UInt32 a1, ::MNBCPGLOMIE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIOAHMPNJCH_ABPKCIBACLG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIController* (*)(void*, ::System::UInt32, ::MNBCPGLOMIE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIOAHMPNJCH_ABPKCIBACLG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KDOAJJDBKGH = ::RPG::Client::UIController* (*)(void*, ::MNBCPGLOMIE*, const ::MethodInfo*);
    struct Hook_KDOAJJDBKGH { static constexpr ::std::uintptr_t rva = 0xC56F400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDOAJJDBKGH"; using Fn = Fn_KDOAJJDBKGH; };
    ::RPG::Client::UIController* KDOAJJDBKGH(::MNBCPGLOMIE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIOAHMPNJCH_KDOAJJDBKGH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIController* (*)(void*, ::MNBCPGLOMIE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIOAHMPNJCH_KDOAJJDBKGH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PDAIJMDEAAF = ::RPG::Client::UIController* (*)(void*, ::CAPKINMFNIL*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PDAIJMDEAAF { static constexpr ::std::uintptr_t rva = 0xC56F6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDAIJMDEAAF"; using Fn = Fn_PDAIJMDEAAF; };
    ::RPG::Client::UIController* PDAIJMDEAAF(::CAPKINMFNIL* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIOAHMPNJCH_PDAIJMDEAAF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIController* (*)(void*, ::CAPKINMFNIL*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIOAHMPNJCH_PDAIJMDEAAF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OGPHOPILCFI = ::RPG::Client::UIController* (*)(void*, const ::MethodInfo*);
    struct Hook_OGPHOPILCFI { static constexpr ::std::uintptr_t rva = 0xC56F830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGPHOPILCFI"; using Fn = Fn_OGPHOPILCFI; };
    ::RPG::Client::UIController* OGPHOPILCFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIOAHMPNJCH_OGPHOPILCFI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIController* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIOAHMPNJCH_OGPHOPILCFI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HPINEOFEGBF = ::RPG::Client::UIController* (*)(void*, const ::MethodInfo*);
    struct Hook_HPINEOFEGBF { static constexpr ::std::uintptr_t rva = 0xC56F970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPINEOFEGBF"; using Fn = Fn_HPINEOFEGBF; };
    ::RPG::Client::UIController* HPINEOFEGBF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIOAHMPNJCH_HPINEOFEGBF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIController* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIOAHMPNJCH_HPINEOFEGBF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BIOAHMPNJCH) == 0x30, "BIOAHMPNJCH size mismatch");
static_assert(offsetof(BIOAHMPNJCH, KAMLEMCONJK) == 0x10, "BIOAHMPNJCH.KAMLEMCONJK offset mismatch");
static_assert(offsetof(BIOAHMPNJCH, OEAKHJGPPEH) == 0x18, "BIOAHMPNJCH.OEAKHJGPPEH offset mismatch");
static_assert(offsetof(BIOAHMPNJCH, MHBFNKIFLNN) == 0x20, "BIOAHMPNJCH.MHBFNKIFLNN offset mismatch");
static_assert(offsetof(BIOAHMPNJCH, ODJFGIPIJBO) == 0x28, "BIOAHMPNJCH.ODJFGIPIJBO offset mismatch");
static_assert(offsetof(BIOAHMPNJCH, OFMFMCDIGCA) == 0x2C, "BIOAHMPNJCH.OFMFMCDIGCA offset mismatch");
static_assert(offsetof(BIOAHMPNJCH, ALOFAEJFLKA) == 0x2D, "BIOAHMPNJCH.ALOFAEJFLKA offset mismatch");
UNITYSDK_DIAG_POP
