#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FJMOIMNDLFM_CCTOR_OFFSET UNITYSDK_OFFSET(0x17233B10)
#define FJMOIMNDLFM_KADJEBGHMDF_OFFSET UNITYSDK_OFFSET(0x17232AA0)
#define FJMOIMNDLFM_HPHDELKFADA_OFFSET UNITYSDK_OFFSET(0x17233230)
#define FJMOIMNDLFM_ENMPDDKJMDM_OFFSET UNITYSDK_OFFSET(0x17233290)
#define FJMOIMNDLFM_NGBODAHJPBI_OFFSET UNITYSDK_OFFSET(0x17232C80)
#define FJMOIMNDLFM_EOLCAFGHIOM_OFFSET UNITYSDK_OFFSET(0x17233300)
#define FJMOIMNDLFM_JMNILJLAHLJ_OFFSET UNITYSDK_OFFSET(0x172333E0)
#define FJMOIMNDLFM_ALFKJPLFPDO_OFFSET UNITYSDK_OFFSET(0x17232DF0)
#define FJMOIMNDLFM_GLMKDIMMMDF_OFFSET UNITYSDK_OFFSET(0x17233450)
#define FJMOIMNDLFM_GPAEEANOBPE_OFFSET UNITYSDK_OFFSET(0x17233550)
#define FJMOIMNDLFM_EIIEJMDAEDC_OFFSET UNITYSDK_OFFSET(0x17233660)

namespace offsets {
struct FJMOIMNDLFM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62906u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_BBHHHJFOALF = 0x381D0u;
    static constexpr ::std::uint32_t kStatic_PGFADOJCHJM = 0x381D8u;
    static constexpr ::std::uint32_t kStatic_BMGLMNMNBNB = 0x381E0u;
    static constexpr ::std::uint32_t kStatic_JIOADNKADGA = 0xD100u;
    static constexpr ::std::uint32_t kStatic_NMKGIODFOCJ = 0xD104u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17233B10u;
    static constexpr ::std::uintptr_t kRva_KADJEBGHMDF = 0x17232AA0u;
    static constexpr ::std::uintptr_t kRva_HPHDELKFADA = 0x17233230u;
    static constexpr ::std::uintptr_t kRva_ENMPDDKJMDM = 0x17233290u;
    static constexpr ::std::uintptr_t kRva_NGBODAHJPBI = 0x17232C80u;
    static constexpr ::std::uintptr_t kRva_EOLCAFGHIOM = 0x17233300u;
    static constexpr ::std::uintptr_t kRva_JMNILJLAHLJ = 0x172333E0u;
    static constexpr ::std::uintptr_t kRva_ALFKJPLFPDO = 0x17232DF0u;
    static constexpr ::std::uintptr_t kRva_GLMKDIMMMDF = 0x17233450u;
    static constexpr ::std::uintptr_t kRva_GPAEEANOBPE = 0x17233550u;
    static constexpr ::std::uintptr_t kRva_EIIEJMDAEDC = 0x17233660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FJMOIMNDLFM_TypeDefinitionIndex = 62906u;
#pragma pack(push, 1)
class FJMOIMNDLFM : public ::Il2CppObject {
public:
    using GPDDEOKFDLH = ::FJMOIMNDLFM__GPDDEOKFDLH;
    using u_u_c = ::FJMOIMNDLFM__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::CICNAOMJPGD** StaticGet_BBHHHJFOALF() noexcept {
        return reinterpret_cast<::CICNAOMJPGD**>(::Il2CppClass::GetStaticFieldFromIndex(FJMOIMNDLFM_TypeDefinitionIndex, 0x381D0u));
    }
    [[nodiscard]] static ::CICNAOMJPGD** StaticGet_PGFADOJCHJM() noexcept {
        return reinterpret_cast<::CICNAOMJPGD**>(::Il2CppClass::GetStaticFieldFromIndex(FJMOIMNDLFM_TypeDefinitionIndex, 0x381D8u));
    }
    [[nodiscard]] static ::FJMOIMNDLFM__GPDDEOKFDLH** StaticGet_BMGLMNMNBNB() noexcept {
        return reinterpret_cast<::FJMOIMNDLFM__GPDDEOKFDLH**>(::Il2CppClass::GetStaticFieldFromIndex(FJMOIMNDLFM_TypeDefinitionIndex, 0x381E0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_JIOADNKADGA() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(FJMOIMNDLFM_TypeDefinitionIndex, 0xD100u));
    }
    [[nodiscard]] static ::RPG::Client::LoadingStrategyPriority* StaticGet_NMKGIODFOCJ() noexcept {
        return reinterpret_cast<::RPG::Client::LoadingStrategyPriority*>(::Il2CppClass::GetStaticFieldFromIndex(FJMOIMNDLFM_TypeDefinitionIndex, 0xD104u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17233B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJMOIMNDLFM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJMOIMNDLFM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KADJEBGHMDF = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_KADJEBGHMDF { static constexpr ::std::uintptr_t rva = 0x17232AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KADJEBGHMDF"; using Fn = Fn_KADJEBGHMDF; };
    static ::System::Void KADJEBGHMDF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJMOIMNDLFM_KADJEBGHMDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJMOIMNDLFM_KADJEBGHMDF_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HPHDELKFADA = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_HPHDELKFADA { static constexpr ::std::uintptr_t rva = 0x17233230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPHDELKFADA"; using Fn = Fn_HPHDELKFADA; };
    static ::System::Void HPHDELKFADA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJMOIMNDLFM_HPHDELKFADA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJMOIMNDLFM_HPHDELKFADA_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ENMPDDKJMDM = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ENMPDDKJMDM { static constexpr ::std::uintptr_t rva = 0x17233290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENMPDDKJMDM"; using Fn = Fn_ENMPDDKJMDM; };
    static ::System::Void ENMPDDKJMDM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJMOIMNDLFM_ENMPDDKJMDM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJMOIMNDLFM_ENMPDDKJMDM_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_NGBODAHJPBI = ::System::Void (*)(::CICNAOMJPGD*, ::RPG::Client::LoadingStrategyPriority, const ::MethodInfo*);
    struct Hook_NGBODAHJPBI { static constexpr ::std::uintptr_t rva = 0x17232C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGBODAHJPBI"; using Fn = Fn_NGBODAHJPBI; };
    static ::System::Void NGBODAHJPBI(::CICNAOMJPGD* a1, ::RPG::Client::LoadingStrategyPriority a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJMOIMNDLFM_NGBODAHJPBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CICNAOMJPGD*, ::RPG::Client::LoadingStrategyPriority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJMOIMNDLFM_NGBODAHJPBI_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOLCAFGHIOM = ::CICNAOMJPGD* (*)(const ::MethodInfo*);
    struct Hook_EOLCAFGHIOM { static constexpr ::std::uintptr_t rva = 0x17233300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOLCAFGHIOM"; using Fn = Fn_EOLCAFGHIOM; };
    static ::CICNAOMJPGD* EOLCAFGHIOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJMOIMNDLFM_EOLCAFGHIOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CICNAOMJPGD* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJMOIMNDLFM_EOLCAFGHIOM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_JMNILJLAHLJ = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_JMNILJLAHLJ { static constexpr ::std::uintptr_t rva = 0x172333E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMNILJLAHLJ"; using Fn = Fn_JMNILJLAHLJ; };
    static ::System::Void JMNILJLAHLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJMOIMNDLFM_JMNILJLAHLJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJMOIMNDLFM_JMNILJLAHLJ_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ALFKJPLFPDO = ::RPG::GameCore::LoadingStratageConfigRow* (*)(const ::MethodInfo*);
    struct Hook_ALFKJPLFPDO { static constexpr ::std::uintptr_t rva = 0x17232DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALFKJPLFPDO"; using Fn = Fn_ALFKJPLFPDO; };
    static ::RPG::GameCore::LoadingStratageConfigRow* ALFKJPLFPDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJMOIMNDLFM_ALFKJPLFPDO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LoadingStratageConfigRow* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJMOIMNDLFM_ALFKJPLFPDO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GLMKDIMMMDF = ::System::Boolean (*)(::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_GLMKDIMMMDF { static constexpr ::std::uintptr_t rva = 0x17233450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLMKDIMMMDF"; using Fn = Fn_GLMKDIMMMDF; };
    static ::System::Boolean GLMKDIMMMDF(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJMOIMNDLFM_GLMKDIMMMDF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJMOIMNDLFM_GLMKDIMMMDF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GPAEEANOBPE = ::System::Boolean (*)(::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_GPAEEANOBPE { static constexpr ::std::uintptr_t rva = 0x17233550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPAEEANOBPE"; using Fn = Fn_GPAEEANOBPE; };
    static ::System::Boolean GPAEEANOBPE(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJMOIMNDLFM_GPAEEANOBPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJMOIMNDLFM_GPAEEANOBPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EIIEJMDAEDC = ::System::Boolean (*)(::Il2CppArray<::BPANGADOKAM*>*, const ::MethodInfo*);
    struct Hook_EIIEJMDAEDC { static constexpr ::std::uintptr_t rva = 0x17233660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIIEJMDAEDC"; using Fn = Fn_EIIEJMDAEDC; };
    static ::System::Boolean EIIEJMDAEDC(::Il2CppArray<::BPANGADOKAM*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJMOIMNDLFM_EIIEJMDAEDC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::BPANGADOKAM*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJMOIMNDLFM_EIIEJMDAEDC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FJMOIMNDLFM) == 0x10, "FJMOIMNDLFM size mismatch");
UNITYSDK_DIAG_POP
