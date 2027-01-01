#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define BGKBAOCBGFM_CCTOR_OFFSET UNITYSDK_OFFSET(0xC2284A0)
#define BGKBAOCBGFM_HOBIHNJAOPE_OFFSET UNITYSDK_OFFSET(0xC227680)
#define BGKBAOCBGFM_IIHCNANHDHG_OFFSET UNITYSDK_OFFSET(0xC227840)
#define BGKBAOCBGFM_POFHMDIOALA_OFFSET UNITYSDK_OFFSET(0xC227900)
#define BGKBAOCBGFM_FLGHFNPPALG_OFFSET UNITYSDK_OFFSET(0xC2279D0)
#define BGKBAOCBGFM_MGNOLDGKKHD_OFFSET UNITYSDK_OFFSET(0xC227EA0)
#define BGKBAOCBGFM_KMNALBMMMIK_OFFSET UNITYSDK_OFFSET(0xC228010)
#define BGKBAOCBGFM_DIBIPAKKCOK_OFFSET UNITYSDK_OFFSET(0xC227F50)
#define BGKBAOCBGFM_BAHBCCLJCLJ_OFFSET UNITYSDK_OFFSET(0xC228440)
#define BGKBAOCBGFM_IDEJJCAIJCI_OFFSET UNITYSDK_OFFSET(0xC2285D0)
#define BGKBAOCBGFM_MCBFKBANNKP_OFFSET UNITYSDK_OFFSET(0xC227DB0)
#define BGKBAOCBGFM_IDMPHKEPMAM_OFFSET UNITYSDK_OFFSET(0xC227C80)
#define BGKBAOCBGFM_PJCKMNDBANA_OFFSET UNITYSDK_OFFSET(0xC228370)
#define BGKBAOCBGFM_IJMIPEABEAL_OFFSET UNITYSDK_OFFSET(0xC228700)

namespace offsets {
struct BGKBAOCBGFM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76507u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_IGHDMJECAFP = 0x52AE0u;
    static constexpr ::std::uint32_t kStatic_KMGLDFGNKJA = 0x12770u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC2284A0u;
    static constexpr ::std::uintptr_t kRva_HOBIHNJAOPE = 0xC227680u;
    static constexpr ::std::uintptr_t kRva_IIHCNANHDHG = 0xC227840u;
    static constexpr ::std::uintptr_t kRva_POFHMDIOALA = 0xC227900u;
    static constexpr ::std::uintptr_t kRva_FLGHFNPPALG = 0xC2279D0u;
    static constexpr ::std::uintptr_t kRva_MGNOLDGKKHD = 0xC227EA0u;
    static constexpr ::std::uintptr_t kRva_KMNALBMMMIK = 0xC228010u;
    static constexpr ::std::uintptr_t kRva_DIBIPAKKCOK = 0xC227F50u;
    static constexpr ::std::uintptr_t kRva_BAHBCCLJCLJ = 0xC228440u;
    static constexpr ::std::uintptr_t kRva_IDEJJCAIJCI = 0xC2285D0u;
    static constexpr ::std::uintptr_t kRva_MCBFKBANNKP = 0xC227DB0u;
    static constexpr ::std::uintptr_t kRva_IDMPHKEPMAM = 0xC227C80u;
    static constexpr ::std::uintptr_t kRva_PJCKMNDBANA = 0xC228370u;
    static constexpr ::std::uintptr_t kRva_IJMIPEABEAL = 0xC228700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGKBAOCBGFM_TypeDefinitionIndex = 76507u;
#pragma pack(push, 1)
class BGKBAOCBGFM : public ::Il2CppObject {
public:
    using JEJPOOELDPK = ::BGKBAOCBGFM__JEJPOOELDPK;
    using u_u_O = ::BGKBAOCBGFM__u_u_O;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::JCEMKEPNKEH, ::BGKBAOCBGFM__JEJPOOELDPK*>** StaticGet_IGHDMJECAFP() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::JCEMKEPNKEH, ::BGKBAOCBGFM__JEJPOOELDPK*>**>(::Il2CppClass::GetStaticFieldFromIndex(BGKBAOCBGFM_TypeDefinitionIndex, 0x52AE0u));
    }
    [[nodiscard]] static ::RPG::Client::TextID* StaticGet_KMGLDFGNKJA() noexcept {
        return reinterpret_cast<::RPG::Client::TextID*>(::Il2CppClass::GetStaticFieldFromIndex(BGKBAOCBGFM_TypeDefinitionIndex, 0x12770u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC2284A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGKBAOCBGFM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGKBAOCBGFM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HOBIHNJAOPE = ::System::Void (*)(::JCEMKEPNKEH, ::BGKBAOCBGFM__JEJPOOELDPK*, const ::MethodInfo*);
    struct Hook_HOBIHNJAOPE { static constexpr ::std::uintptr_t rva = 0xC227680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOBIHNJAOPE"; using Fn = Fn_HOBIHNJAOPE; };
    static ::System::Void HOBIHNJAOPE(::JCEMKEPNKEH a1, ::BGKBAOCBGFM__JEJPOOELDPK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGKBAOCBGFM_HOBIHNJAOPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::JCEMKEPNKEH, ::BGKBAOCBGFM__JEJPOOELDPK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGKBAOCBGFM_HOBIHNJAOPE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IIHCNANHDHG = ::System::Boolean (*)(::JCEMKEPNKEH, const ::MethodInfo*);
    struct Hook_IIHCNANHDHG { static constexpr ::std::uintptr_t rva = 0xC227840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIHCNANHDHG"; using Fn = Fn_IIHCNANHDHG; };
    static ::System::Boolean IIHCNANHDHG(::JCEMKEPNKEH a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGKBAOCBGFM_IIHCNANHDHG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::JCEMKEPNKEH, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGKBAOCBGFM_IIHCNANHDHG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_POFHMDIOALA = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_POFHMDIOALA { static constexpr ::std::uintptr_t rva = 0xC227900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POFHMDIOALA"; using Fn = Fn_POFHMDIOALA; };
    static ::System::Void POFHMDIOALA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGKBAOCBGFM_POFHMDIOALA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGKBAOCBGFM_POFHMDIOALA_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FLGHFNPPALG = ::System::String* (*)(::IAOCHINIPGK*, const ::MethodInfo*);
    struct Hook_FLGHFNPPALG { static constexpr ::std::uintptr_t rva = 0xC2279D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLGHFNPPALG"; using Fn = Fn_FLGHFNPPALG; };
    static ::System::String* FLGHFNPPALG(::IAOCHINIPGK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGKBAOCBGFM_FLGHFNPPALG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::IAOCHINIPGK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGKBAOCBGFM_FLGHFNPPALG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MGNOLDGKKHD = ::System::Void (*)(::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MGNOLDGKKHD { static constexpr ::std::uintptr_t rva = 0xC227EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGNOLDGKKHD"; using Fn = Fn_MGNOLDGKKHD; };
    static ::System::Void MGNOLDGKKHD(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGKBAOCBGFM_MGNOLDGKKHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGKBAOCBGFM_MGNOLDGKKHD_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KMNALBMMMIK = ::System::Void (*)(::IAOCHINIPGK*, const ::MethodInfo*);
    struct Hook_KMNALBMMMIK { static constexpr ::std::uintptr_t rva = 0xC228010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMNALBMMMIK"; using Fn = Fn_KMNALBMMMIK; };
    static ::System::Void KMNALBMMMIK(::IAOCHINIPGK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGKBAOCBGFM_KMNALBMMMIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::IAOCHINIPGK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGKBAOCBGFM_KMNALBMMMIK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DIBIPAKKCOK = ::System::Void (*)(::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_DIBIPAKKCOK { static constexpr ::std::uintptr_t rva = 0xC227F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIBIPAKKCOK"; using Fn = Fn_DIBIPAKKCOK; };
    static ::System::Void DIBIPAKKCOK(::System::UInt32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGKBAOCBGFM_DIBIPAKKCOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGKBAOCBGFM_DIBIPAKKCOK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BAHBCCLJCLJ = ::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BAHBCCLJCLJ { static constexpr ::std::uintptr_t rva = 0xC228440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAHBCCLJCLJ"; using Fn = Fn_BAHBCCLJCLJ; };
    static ::System::Void BAHBCCLJCLJ(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGKBAOCBGFM_BAHBCCLJCLJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGKBAOCBGFM_BAHBCCLJCLJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IDEJJCAIJCI = ::System::String* (*)(::JCEMKEPNKEH, const ::MethodInfo*);
    struct Hook_IDEJJCAIJCI { static constexpr ::std::uintptr_t rva = 0xC2285D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDEJJCAIJCI"; using Fn = Fn_IDEJJCAIJCI; };
    static ::System::String* IDEJJCAIJCI(::JCEMKEPNKEH a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGKBAOCBGFM_IDEJJCAIJCI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::JCEMKEPNKEH, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGKBAOCBGFM_IDEJJCAIJCI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MCBFKBANNKP = ::RPG::Client::TextID (*)(::JCEMKEPNKEH, const ::MethodInfo*);
    struct Hook_MCBFKBANNKP { static constexpr ::std::uintptr_t rva = 0xC227DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCBFKBANNKP"; using Fn = Fn_MCBFKBANNKP; };
    static ::RPG::Client::TextID MCBFKBANNKP(::JCEMKEPNKEH a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGKBAOCBGFM_MCBFKBANNKP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(::JCEMKEPNKEH, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGKBAOCBGFM_MCBFKBANNKP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IDMPHKEPMAM = ::System::String* (*)(::JCEMKEPNKEH, const ::MethodInfo*);
    struct Hook_IDMPHKEPMAM { static constexpr ::std::uintptr_t rva = 0xC227C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDMPHKEPMAM"; using Fn = Fn_IDMPHKEPMAM; };
    static ::System::String* IDMPHKEPMAM(::JCEMKEPNKEH a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGKBAOCBGFM_IDMPHKEPMAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::JCEMKEPNKEH, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGKBAOCBGFM_IDMPHKEPMAM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PJCKMNDBANA = ::System::Boolean (*)(::JCEMKEPNKEH, const ::MethodInfo*);
    struct Hook_PJCKMNDBANA { static constexpr ::std::uintptr_t rva = 0xC228370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJCKMNDBANA"; using Fn = Fn_PJCKMNDBANA; };
    static ::System::Boolean PJCKMNDBANA(::JCEMKEPNKEH a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGKBAOCBGFM_PJCKMNDBANA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::JCEMKEPNKEH, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGKBAOCBGFM_PJCKMNDBANA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IJMIPEABEAL = ::RPG::GameCore::RetCodeErrorConfigRow* (*)(::JCEMKEPNKEH, const ::MethodInfo*);
    struct Hook_IJMIPEABEAL { static constexpr ::std::uintptr_t rva = 0xC228700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJMIPEABEAL"; using Fn = Fn_IJMIPEABEAL; };
    static ::RPG::GameCore::RetCodeErrorConfigRow* IJMIPEABEAL(::JCEMKEPNKEH a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGKBAOCBGFM_IJMIPEABEAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RetCodeErrorConfigRow* (*)(::JCEMKEPNKEH, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGKBAOCBGFM_IJMIPEABEAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGKBAOCBGFM) == 0x10, "BGKBAOCBGFM size mismatch");
UNITYSDK_DIAG_POP
