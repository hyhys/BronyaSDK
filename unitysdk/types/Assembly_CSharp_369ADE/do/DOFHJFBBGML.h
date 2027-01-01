#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DOFHJFBBGML_CTOR_OFFSET UNITYSDK_OFFSET(0x13E960C0)
#define DOFHJFBBGML_FJNIJBIIFGO_OFFSET UNITYSDK_OFFSET(0x13E93E90)
#define DOFHJFBBGML_OCOCNPLNHOC_OFFSET UNITYSDK_OFFSET(0x13E93EF0)
#define DOFHJFBBGML_PINIJBNDPAA_OFFSET UNITYSDK_OFFSET(0x13E93F00)
#define DOFHJFBBGML_ONLNPAEDPLC_OFFSET UNITYSDK_OFFSET(0x13E93F70)
#define DOFHJFBBGML_ONLNPAEDPLC_OFFSET_2 UNITYSDK_OFFSET(0x13E941A0)
#define DOFHJFBBGML_KBDOHEHIDOB_OFFSET UNITYSDK_OFFSET(0x13E94390)
#define DOFHJFBBGML_NNHPMAGFCHH_OFFSET UNITYSDK_OFFSET(0x13E95010)
#define DOFHJFBBGML_LIEJPFHKLIP_OFFSET UNITYSDK_OFFSET(0x13E95050)
#define DOFHJFBBGML_ENJEAEKFFPI_OFFSET UNITYSDK_OFFSET(0x13E94F60)
#define DOFHJFBBGML_JBDOMOCDPJC_OFFSET UNITYSDK_OFFSET(0x13E95130)
#define DOFHJFBBGML_NFIOKIBGDFC_OFFSET UNITYSDK_OFFSET(0x13E94030)
#define DOFHJFBBGML_AANDOBKLDLH_OFFSET UNITYSDK_OFFSET(0x13E95290)
#define DOFHJFBBGML_GNKBBDLELFI_OFFSET UNITYSDK_OFFSET(0x13E95300)
#define DOFHJFBBGML_GDOKGFODOBK_OFFSET UNITYSDK_OFFSET(0x13E95460)
#define DOFHJFBBGML_AAFLNHPPIKI_OFFSET UNITYSDK_OFFSET(0x13E95730)
#define DOFHJFBBGML_JOKGEJPANJJ_OFFSET UNITYSDK_OFFSET(0x13E95950)
#define DOFHJFBBGML_HOLNPBGJKOG_OFFSET UNITYSDK_OFFSET(0x13E95B50)

namespace offsets {
struct DOFHJFBBGML_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49298u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JDONGPOLFFB = 0x10u;
    static constexpr ::std::size_t kField_IFBDJFBNAIK = 0x18u;
    static constexpr ::std::size_t kField_MNAGIILJOHG = 0x20u;
    static constexpr ::std::size_t kField_ENGEGODPECB = 0x28u;
    static constexpr ::std::size_t kField_JMGPFIHBLNE = 0x2Cu;
    static constexpr ::std::size_t kField_OPMDMMBNEDE = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x13E960C0u;
    static constexpr ::std::uintptr_t kRva_FJNIJBIIFGO = 0x13E93E90u;
    static constexpr ::std::uintptr_t kRva_OCOCNPLNHOC = 0x13E93EF0u;
    static constexpr ::std::uintptr_t kRva_PINIJBNDPAA = 0x13E93F00u;
    static constexpr ::std::uintptr_t kRva_ONLNPAEDPLC = 0x13E93F70u;
    static constexpr ::std::uintptr_t kRva_ONLNPAEDPLC_2 = 0x13E941A0u;
    static constexpr ::std::uintptr_t kRva_KBDOHEHIDOB = 0x13E94390u;
    static constexpr ::std::uintptr_t kRva_NNHPMAGFCHH = 0x13E95010u;
    static constexpr ::std::uintptr_t kRva_LIEJPFHKLIP = 0x13E95050u;
    static constexpr ::std::uintptr_t kRva_ENJEAEKFFPI = 0x13E94F60u;
    static constexpr ::std::uintptr_t kRva_JBDOMOCDPJC = 0x13E95130u;
    static constexpr ::std::uintptr_t kRva_NFIOKIBGDFC = 0x13E94030u;
    static constexpr ::std::uintptr_t kRva_AANDOBKLDLH = 0x13E95290u;
    static constexpr ::std::uintptr_t kRva_GNKBBDLELFI = 0x13E95300u;
    static constexpr ::std::uintptr_t kRva_GDOKGFODOBK = 0x13E95460u;
    static constexpr ::std::uintptr_t kRva_AAFLNHPPIKI = 0x13E95730u;
    static constexpr ::std::uintptr_t kRva_JOKGEJPANJJ = 0x13E95950u;
    static constexpr ::std::uintptr_t kRva_HOLNPBGJKOG = 0x13E95B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DOFHJFBBGML_TypeDefinitionIndex = 49298u;
#pragma pack(push, 1)
class DOFHJFBBGML : public ::Il2CppObject {
public:
    using HAIHIOMKFGD = ::DOFHJFBBGML__HAIHIOMKFGD;
    using u_u_c = ::DOFHJFBBGML__u_u_c;
    using m_PSOWarmupTicker_d_u_14 = ::DOFHJFBBGML__m_PSOWarmupTicker_d_u_14;
    using m_WarmupPSOsOneByOne_d_u_13 = ::DOFHJFBBGML__m_WarmupPSOsOneByOne_d_u_13;
    ::System::Collections::IEnumerator* JDONGPOLFFB; // 0x10
    ::Il2CppObject* IFBDJFBNAIK; // 0x18
    ::Il2CppObject* MNAGIILJOHG; // 0x20
    ::System::Int32 ENGEGODPECB; // 0x28
    ::System::Int32 JMGPFIHBLNE; // 0x2C
    ::System::Boolean OPMDMMBNEDE; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x13E960C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOFHJFBBGML_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOFHJFBBGML_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FJNIJBIIFGO = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_FJNIJBIIFGO { static constexpr ::std::uintptr_t rva = 0x13E93E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJNIJBIIFGO"; using Fn = Fn_FJNIJBIIFGO; };
    ::System::Single FJNIJBIIFGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOFHJFBBGML_FJNIJBIIFGO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOFHJFBBGML_FJNIJBIIFGO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OCOCNPLNHOC = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_OCOCNPLNHOC { static constexpr ::std::uintptr_t rva = 0x13E93EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCOCNPLNHOC"; using Fn = Fn_OCOCNPLNHOC; };
    ::System::String* OCOCNPLNHOC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOFHJFBBGML_OCOCNPLNHOC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOFHJFBBGML_OCOCNPLNHOC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PINIJBNDPAA = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_PINIJBNDPAA { static constexpr ::std::uintptr_t rva = 0x13E93F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PINIJBNDPAA"; using Fn = Fn_PINIJBNDPAA; };
    static ::System::Int32 PINIJBNDPAA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOFHJFBBGML_PINIJBNDPAA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOFHJFBBGML_PINIJBNDPAA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ONLNPAEDPLC = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Shader*>*, const ::MethodInfo*);
    struct Hook_ONLNPAEDPLC { static constexpr ::std::uintptr_t rva = 0x13E93F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONLNPAEDPLC"; using Fn = Fn_ONLNPAEDPLC; };
    ::System::Void ONLNPAEDPLC(::Il2CppList<::UnityEngine::Shader*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOFHJFBBGML_ONLNPAEDPLC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Shader*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOFHJFBBGML_ONLNPAEDPLC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ONLNPAEDPLC_2 = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Shader*>*, ::Il2CppArray<::SerializedWarmupPSO*>*, const ::MethodInfo*);
    struct Hook_ONLNPAEDPLC_2 { static constexpr ::std::uintptr_t rva = 0x13E941A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONLNPAEDPLC"; using Fn = Fn_ONLNPAEDPLC_2; };
    ::System::Void ONLNPAEDPLC_2(::Il2CppList<::UnityEngine::Shader*>* a1, ::Il2CppArray<::SerializedWarmupPSO*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOFHJFBBGML_ONLNPAEDPLC_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Shader*>*, ::Il2CppArray<::SerializedWarmupPSO*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOFHJFBBGML_ONLNPAEDPLC_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KBDOHEHIDOB = ::Il2CppDictionary<::WarmupQualitySet, ::Il2CppList<::DOFHJFBBGML__HAIHIOMKFGD*>*>* (*)(void*, ::Il2CppList<::UnityEngine::Shader*>*, ::Il2CppArray<::SerializedWarmupPSO*>*, const ::MethodInfo*);
    struct Hook_KBDOHEHIDOB { static constexpr ::std::uintptr_t rva = 0x13E94390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBDOHEHIDOB"; using Fn = Fn_KBDOHEHIDOB; };
    ::Il2CppDictionary<::WarmupQualitySet, ::Il2CppList<::DOFHJFBBGML__HAIHIOMKFGD*>*>* KBDOHEHIDOB(::Il2CppList<::UnityEngine::Shader*>* a1, ::Il2CppArray<::SerializedWarmupPSO*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOFHJFBBGML_KBDOHEHIDOB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::WarmupQualitySet, ::Il2CppList<::DOFHJFBBGML__HAIHIOMKFGD*>*>* (*)(void*, ::Il2CppList<::UnityEngine::Shader*>*, ::Il2CppArray<::SerializedWarmupPSO*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOFHJFBBGML_KBDOHEHIDOB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NNHPMAGFCHH = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_NNHPMAGFCHH { static constexpr ::std::uintptr_t rva = 0x13E95010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNHPMAGFCHH"; using Fn = Fn_NNHPMAGFCHH; };
    static ::System::Void NNHPMAGFCHH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOFHJFBBGML_NNHPMAGFCHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOFHJFBBGML_NNHPMAGFCHH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LIEJPFHKLIP = ::System::Collections::IEnumerable* (*)(void*, ::Il2CppDictionary<::WarmupQualitySet, ::Il2CppList<::DOFHJFBBGML__HAIHIOMKFGD*>*>*, const ::MethodInfo*);
    struct Hook_LIEJPFHKLIP { static constexpr ::std::uintptr_t rva = 0x13E95050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIEJPFHKLIP"; using Fn = Fn_LIEJPFHKLIP; };
    ::System::Collections::IEnumerable* LIEJPFHKLIP(::Il2CppDictionary<::WarmupQualitySet, ::Il2CppList<::DOFHJFBBGML__HAIHIOMKFGD*>*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOFHJFBBGML_LIEJPFHKLIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerable* (*)(void*, ::Il2CppDictionary<::WarmupQualitySet, ::Il2CppList<::DOFHJFBBGML__HAIHIOMKFGD*>*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOFHJFBBGML_LIEJPFHKLIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ENJEAEKFFPI = ::System::Collections::IEnumerable* (*)(void*, ::Il2CppDictionary<::WarmupQualitySet, ::Il2CppList<::DOFHJFBBGML__HAIHIOMKFGD*>*>*, const ::MethodInfo*);
    struct Hook_ENJEAEKFFPI { static constexpr ::std::uintptr_t rva = 0x13E94F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENJEAEKFFPI"; using Fn = Fn_ENJEAEKFFPI; };
    ::System::Collections::IEnumerable* ENJEAEKFFPI(::Il2CppDictionary<::WarmupQualitySet, ::Il2CppList<::DOFHJFBBGML__HAIHIOMKFGD*>*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOFHJFBBGML_ENJEAEKFFPI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerable* (*)(void*, ::Il2CppDictionary<::WarmupQualitySet, ::Il2CppList<::DOFHJFBBGML__HAIHIOMKFGD*>*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOFHJFBBGML_ENJEAEKFFPI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JBDOMOCDPJC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JBDOMOCDPJC { static constexpr ::std::uintptr_t rva = 0x13E95130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBDOMOCDPJC"; using Fn = Fn_JBDOMOCDPJC; };
    ::System::Boolean JBDOMOCDPJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOFHJFBBGML_JBDOMOCDPJC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOFHJFBBGML_JBDOMOCDPJC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NFIOKIBGDFC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NFIOKIBGDFC { static constexpr ::std::uintptr_t rva = 0x13E94030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFIOKIBGDFC"; using Fn = Fn_NFIOKIBGDFC; };
    ::System::Void NFIOKIBGDFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOFHJFBBGML_NFIOKIBGDFC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOFHJFBBGML_NFIOKIBGDFC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AANDOBKLDLH = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_AANDOBKLDLH { static constexpr ::std::uintptr_t rva = 0x13E95290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AANDOBKLDLH"; using Fn = Fn_AANDOBKLDLH; };
    static ::System::String* AANDOBKLDLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOFHJFBBGML_AANDOBKLDLH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOFHJFBBGML_AANDOBKLDLH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GNKBBDLELFI = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_GNKBBDLELFI { static constexpr ::std::uintptr_t rva = 0x13E95300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNKBBDLELFI"; using Fn = Fn_GNKBBDLELFI; };
    static ::System::Void GNKBBDLELFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOFHJFBBGML_GNKBBDLELFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOFHJFBBGML_GNKBBDLELFI_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GDOKGFODOBK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GDOKGFODOBK { static constexpr ::std::uintptr_t rva = 0x13E95460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDOKGFODOBK"; using Fn = Fn_GDOKGFODOBK; };
    ::System::Void GDOKGFODOBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOFHJFBBGML_GDOKGFODOBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOFHJFBBGML_GDOKGFODOBK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AAFLNHPPIKI = ::Il2CppList<::WarmupQualitySet>* (*)(void*, const ::MethodInfo*);
    struct Hook_AAFLNHPPIKI { static constexpr ::std::uintptr_t rva = 0x13E95730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAFLNHPPIKI"; using Fn = Fn_AAFLNHPPIKI; };
    ::Il2CppList<::WarmupQualitySet>* AAFLNHPPIKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOFHJFBBGML_AAFLNHPPIKI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::WarmupQualitySet>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOFHJFBBGML_AAFLNHPPIKI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JOKGEJPANJJ = ::System::Boolean (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JOKGEJPANJJ { static constexpr ::std::uintptr_t rva = 0x13E95950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOKGEJPANJJ"; using Fn = Fn_JOKGEJPANJJ; };
    ::System::Boolean JOKGEJPANJJ(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOFHJFBBGML_JOKGEJPANJJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOFHJFBBGML_JOKGEJPANJJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HOLNPBGJKOG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HOLNPBGJKOG { static constexpr ::std::uintptr_t rva = 0x13E95B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOLNPBGJKOG"; using Fn = Fn_HOLNPBGJKOG; };
    ::System::Void HOLNPBGJKOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOFHJFBBGML_HOLNPBGJKOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOFHJFBBGML_HOLNPBGJKOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DOFHJFBBGML) == 0x38, "DOFHJFBBGML size mismatch");
static_assert(offsetof(DOFHJFBBGML, JDONGPOLFFB) == 0x10, "DOFHJFBBGML.JDONGPOLFFB offset mismatch");
static_assert(offsetof(DOFHJFBBGML, IFBDJFBNAIK) == 0x18, "DOFHJFBBGML.IFBDJFBNAIK offset mismatch");
static_assert(offsetof(DOFHJFBBGML, MNAGIILJOHG) == 0x20, "DOFHJFBBGML.MNAGIILJOHG offset mismatch");
static_assert(offsetof(DOFHJFBBGML, ENGEGODPECB) == 0x28, "DOFHJFBBGML.ENGEGODPECB offset mismatch");
static_assert(offsetof(DOFHJFBBGML, JMGPFIHBLNE) == 0x2C, "DOFHJFBBGML.JMGPFIHBLNE offset mismatch");
static_assert(offsetof(DOFHJFBBGML, OPMDMMBNEDE) == 0x30, "DOFHJFBBGML.OPMDMMBNEDE offset mismatch");
UNITYSDK_DIAG_POP
