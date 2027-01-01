#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kk/KKPPDDOFADO.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define OCHBCLOCKFA_CTOR_OFFSET UNITYSDK_OFFSET(0xCE7F7A0)
#define OCHBCLOCKFA_LNEPAFGAPJH_OFFSET UNITYSDK_OFFSET(0xCE7F7D0)
#define OCHBCLOCKFA_OEHCAAPMBNN_OFFSET UNITYSDK_OFFSET(0xCE7FF50)
#define OCHBCLOCKFA_NCGLFOFDHCI_OFFSET UNITYSDK_OFFSET(0xCE80380)
#define OCHBCLOCKFA_COHJBNCEDMM_OFFSET UNITYSDK_OFFSET(0xCE80460)
#define OCHBCLOCKFA_BHAKHEKAMJA_OFFSET UNITYSDK_OFFSET(0xCE807E0)
#define OCHBCLOCKFA_IFHIAGKLEIC_OFFSET UNITYSDK_OFFSET(0xCE80190)

namespace offsets {
struct OCHBCLOCKFA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68015u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IAHCEGHHCKB = 0x20u;
    static constexpr ::std::size_t kField_BABBJILOOAL = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE7F7A0u;
    static constexpr ::std::uintptr_t kRva_LNEPAFGAPJH = 0xCE7F7D0u;
    static constexpr int kSlot_LNEPAFGAPJH = 5;
    static constexpr ::std::uintptr_t kRva_OEHCAAPMBNN = 0xCE7FF50u;
    static constexpr ::std::uintptr_t kRva_NCGLFOFDHCI = 0xCE80380u;
    static constexpr ::std::uintptr_t kRva_COHJBNCEDMM = 0xCE80460u;
    static constexpr ::std::uintptr_t kRva_BHAKHEKAMJA = 0xCE807E0u;
    static constexpr ::std::uintptr_t kRva_IFHIAGKLEIC = 0xCE80190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OCHBCLOCKFA_TypeDefinitionIndex = 68015u;
#pragma pack(push, 1)
class OCHBCLOCKFA : public ::KKPPDDOFADO {
public:
    using u_u_c = ::OCHBCLOCKFA__u_u_c;
    ::RPG::Client::GridFightRole* IAHCEGHHCKB; // 0x20
    ::NDPFOOJIAIJ* BABBJILOOAL; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::GridFightRole*, ::NDPFOOJIAIJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE7F7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::GridFightRole* a1, ::NDPFOOJIAIJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCHBCLOCKFA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightRole*, ::NDPFOOJIAIJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCHBCLOCKFA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LNEPAFGAPJH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LNEPAFGAPJH { static constexpr ::std::uintptr_t rva = 0xCE7F7D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LNEPAFGAPJH"; using Fn = Fn_LNEPAFGAPJH; };
    ::System::Void LNEPAFGAPJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCHBCLOCKFA_LNEPAFGAPJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCHBCLOCKFA_LNEPAFGAPJH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LNEPAFGAPJH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OEHCAAPMBNN = ::System::Void (*)(void*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook_OEHCAAPMBNN { static constexpr ::std::uintptr_t rva = 0xCE7FF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEHCAAPMBNN"; using Fn = Fn_OEHCAAPMBNN; };
    ::System::Void OEHCAAPMBNN(::RPG::Client::GridFightTrait* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCHBCLOCKFA_OEHCAAPMBNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCHBCLOCKFA_OEHCAAPMBNN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NCGLFOFDHCI = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_NCGLFOFDHCI { static constexpr ::std::uintptr_t rva = 0xCE80380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCGLFOFDHCI"; using Fn = Fn_NCGLFOFDHCI; };
    ::System::Void NCGLFOFDHCI(::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>* a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCHBCLOCKFA_NCGLFOFDHCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCHBCLOCKFA_NCGLFOFDHCI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_COHJBNCEDMM = ::System::Boolean (*)(void*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook_COHJBNCEDMM { static constexpr ::std::uintptr_t rva = 0xCE80460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COHJBNCEDMM"; using Fn = Fn_COHJBNCEDMM; };
    ::System::Boolean COHJBNCEDMM(::RPG::Client::GridFightTrait* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCHBCLOCKFA_COHJBNCEDMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCHBCLOCKFA_COHJBNCEDMM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BHAKHEKAMJA = ::System::Void (*)(void*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook_BHAKHEKAMJA { static constexpr ::std::uintptr_t rva = 0xCE807E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHAKHEKAMJA"; using Fn = Fn_BHAKHEKAMJA; };
    ::System::Void BHAKHEKAMJA(::RPG::Client::GridFightTrait* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCHBCLOCKFA_BHAKHEKAMJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCHBCLOCKFA_BHAKHEKAMJA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IFHIAGKLEIC = ::System::Void (*)(void*, ::RPG::Client::GridFightTrait*, ::RPG::GameCore::FixPoint*, ::RPG::GameCore::FixPoint*, const ::MethodInfo*);
    struct Hook_IFHIAGKLEIC { static constexpr ::std::uintptr_t rva = 0xCE80190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFHIAGKLEIC"; using Fn = Fn_IFHIAGKLEIC; };
    ::System::Void IFHIAGKLEIC(::RPG::Client::GridFightTrait* a1, ::RPG::GameCore::FixPoint* a2, ::RPG::GameCore::FixPoint* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCHBCLOCKFA_IFHIAGKLEIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTrait*, ::RPG::GameCore::FixPoint*, ::RPG::GameCore::FixPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCHBCLOCKFA_IFHIAGKLEIC_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OCHBCLOCKFA) == 0x30, "OCHBCLOCKFA size mismatch");
static_assert(offsetof(OCHBCLOCKFA, IAHCEGHHCKB) == 0x20, "OCHBCLOCKFA.IAHCEGHHCKB offset mismatch");
static_assert(offsetof(OCHBCLOCKFA, BABBJILOOAL) == 0x28, "OCHBCLOCKFA.BABBJILOOAL offset mismatch");
UNITYSDK_DIAG_POP
