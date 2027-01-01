#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tr/TriggerEffect.h"

#define ACNFHAKPMIK_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECB8500)
#define ACNFHAKPMIK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ECB8480)
#define ACNFHAKPMIK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ECB8550)
#define ACNFHAKPMIK_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1ECB98B0)
#define ACNFHAKPMIK_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1ECB9930)

namespace offsets {
struct ACNFHAKPMIK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23967u;
    static constexpr ::std::size_t kSize = 0x188u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HENPNIABNAD = 0x158u;
    static constexpr ::std::size_t kField_IMAFEMCIJDK = 0x160u;
    static constexpr ::std::size_t kField_AKJBPEPHNPG = 0x168u;
    static constexpr ::std::size_t kField_MFHDAFAFHAD = 0x170u;
    static constexpr ::std::size_t kField_IEIOCHGPBAM = 0x178u;
    static constexpr ::std::size_t kField_NIEKCEHHNIP = 0x180u;
    static constexpr ::std::size_t kField_BEBFMAPHDLK = 0x181u;
    static constexpr ::std::size_t kField_GGKJFMBJEIB = 0x184u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ECB8500u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ECB8480u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1ECB8550u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1ECB98B0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1ECB9930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ACNFHAKPMIK_TypeDefinitionIndex = 23967u;
#pragma pack(push, 1)
class ACNFHAKPMIK : public ::RPG::GameCore::TriggerEffect {
public:
    using u_u_O = ::ACNFHAKPMIK__u_u_O;
    ::RPG::GameCore::CRPVirtualCameraTargetConfig* HENPNIABNAD; // 0x158
    ::RPG::GameCore::CRPVirtualCameraTargetConfig* IMAFEMCIJDK; // 0x160
    ::RPG::GameCore::CRPVirtualCameraTargetConfig* AKJBPEPHNPG; // 0x168
    ::RPG::GameCore::CRPVirtualCameraTargetConfig* MFHDAFAFHAD; // 0x170
    ::RPG::GameCore::CRPVirtualCameraTargetConfig* IEIOCHGPBAM; // 0x178
    ::System::Boolean NIEKCEHHNIP; // 0x180
    ::System::Boolean BEBFMAPHDLK; // 0x181
    ::std::uint8_t _pad_0x182[0x2];
    ::System::Single GGKJFMBJEIB; // 0x184
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ECB8500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACNFHAKPMIK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACNFHAKPMIK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::ACNFHAKPMIK**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ECB8480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::ACNFHAKPMIK** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACNFHAKPMIK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::ACNFHAKPMIK**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACNFHAKPMIK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::ACNFHAKPMIK*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1ECB8550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::ACNFHAKPMIK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACNFHAKPMIK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::ACNFHAKPMIK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACNFHAKPMIK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::ACNFHAKPMIK**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1ECB98B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::ACNFHAKPMIK** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACNFHAKPMIK_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::ACNFHAKPMIK**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACNFHAKPMIK_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::ACNFHAKPMIK*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1ECB9930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::ACNFHAKPMIK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACNFHAKPMIK_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::ACNFHAKPMIK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACNFHAKPMIK_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ACNFHAKPMIK) == 0x188, "ACNFHAKPMIK size mismatch");
static_assert(offsetof(ACNFHAKPMIK, HENPNIABNAD) == 0x158, "ACNFHAKPMIK.HENPNIABNAD offset mismatch");
static_assert(offsetof(ACNFHAKPMIK, IMAFEMCIJDK) == 0x160, "ACNFHAKPMIK.IMAFEMCIJDK offset mismatch");
static_assert(offsetof(ACNFHAKPMIK, AKJBPEPHNPG) == 0x168, "ACNFHAKPMIK.AKJBPEPHNPG offset mismatch");
static_assert(offsetof(ACNFHAKPMIK, MFHDAFAFHAD) == 0x170, "ACNFHAKPMIK.MFHDAFAFHAD offset mismatch");
static_assert(offsetof(ACNFHAKPMIK, IEIOCHGPBAM) == 0x178, "ACNFHAKPMIK.IEIOCHGPBAM offset mismatch");
static_assert(offsetof(ACNFHAKPMIK, NIEKCEHHNIP) == 0x180, "ACNFHAKPMIK.NIEKCEHHNIP offset mismatch");
static_assert(offsetof(ACNFHAKPMIK, BEBFMAPHDLK) == 0x181, "ACNFHAKPMIK.BEBFMAPHDLK offset mismatch");
static_assert(offsetof(ACNFHAKPMIK, GGKJFMBJEIB) == 0x184, "ACNFHAKPMIK.GGKJFMBJEIB offset mismatch");
UNITYSDK_DIAG_POP
