#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/st/StreamingSourceAttachTargetType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define LPMONNHABLI_GET_ATTACHTARGETTYPE_OFFSET UNITYSDK_OFFSET(0xB350)
#define LPMONNHABLI_SET_ATTACHTARGETTYPE_OFFSET UNITYSDK_OFFSET(0xB360)
#define LPMONNHABLI_LGIPJIPLMGO_OFFSET UNITYSDK_OFFSET(0x1D30)
#define LPMONNHABLI_HKNLANPNEBL_OFFSET UNITYSDK_OFFSET(0x1D40)
#define LPMONNHABLI_ICGOCKLIBNI_OFFSET UNITYSDK_OFFSET(0x9AF0)
#define LPMONNHABLI_DPCPHAHOCIA_OFFSET UNITYSDK_OFFSET(0x23590)
#define LPMONNHABLI_HHMFILFAMNA_OFFSET UNITYSDK_OFFSET(0x23630)
#define LPMONNHABLI_NNCBMAJEMOD_OFFSET UNITYSDK_OFFSET(0x23650)
#define LPMONNHABLI_NNCBMAJEMOD_OFFSET_2 UNITYSDK_OFFSET(0x236F0)
#define LPMONNHABLI_NNCBMAJEMOD_OFFSET_3 UNITYSDK_OFFSET(0x23790)
#define LPMONNHABLI_NNCBMAJEMOD_OFFSET_4 UNITYSDK_OFFSET(0x23830)
#define LPMONNHABLI_NNCBMAJEMOD_OFFSET_5 UNITYSDK_OFFSET(0x238D0)

namespace offsets {
struct LPMONNHABLI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77311u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KCKEHDGBGGG = 0x0u;
    static constexpr ::std::size_t kField_IEMGKEFBPCG = 0x8u;
    static constexpr ::std::size_t kField_NOBIHPOEJIM = 0x10u;
    static constexpr ::std::size_t kField_LMGGEJEDEMD = 0x18u;
    static constexpr ::std::size_t kField_MIFKHBDOGLN = 0x20u;
    static constexpr ::std::size_t kField_BJNKIKNBFOJ = 0x2Cu;
    static constexpr ::std::size_t kField_m_AttachTargetType_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva_get_AttachTargetType = 0xB350u;
    static constexpr ::std::uintptr_t kRva_set_AttachTargetType = 0xB360u;
    static constexpr ::std::uintptr_t kRva_LGIPJIPLMGO = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_HKNLANPNEBL = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_ICGOCKLIBNI = 0x9AF0u;
    static constexpr ::std::uintptr_t kRva_DPCPHAHOCIA = 0x23590u;
    static constexpr ::std::uintptr_t kRva_HHMFILFAMNA = 0x23630u;
    static constexpr ::std::uintptr_t kRva_NNCBMAJEMOD = 0x23650u;
    static constexpr ::std::uintptr_t kRva_NNCBMAJEMOD_2 = 0x236F0u;
    static constexpr ::std::uintptr_t kRva_NNCBMAJEMOD_3 = 0x23790u;
    static constexpr ::std::uintptr_t kRva_NNCBMAJEMOD_4 = 0x23830u;
    static constexpr ::std::uintptr_t kRva_NNCBMAJEMOD_5 = 0x238D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LPMONNHABLI_TypeDefinitionIndex = 77311u;
#pragma pack(push, 1)
struct LPMONNHABLI {
    ::RPG::GameCore::GameEntity* KCKEHDGBGGG; // 0x0
    ::UnityEngine::Camera* IEMGKEFBPCG; // 0x8
    ::UnityEngine::Transform* NOBIHPOEJIM; // 0x10
    ::RPG::GameCore::AnchorInfo* LMGGEJEDEMD; // 0x18
    ::UnityEngine::Vector3 MIFKHBDOGLN; // 0x20
    ::UnityEngine::Vector3 BJNKIKNBFOJ; // 0x2C
    ::RPG::Client::OpenWorld::StreamingSourceAttachTargetType m_AttachTargetType_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_AttachTargetType = ::RPG::Client::OpenWorld::StreamingSourceAttachTargetType (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttachTargetType { static constexpr ::std::uintptr_t rva = 0xB350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttachTargetType"; using Fn = Fn_get_AttachTargetType; };
    ::RPG::Client::OpenWorld::StreamingSourceAttachTargetType get_AttachTargetType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPMONNHABLI_GET_ATTACHTARGETTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::OpenWorld::StreamingSourceAttachTargetType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPMONNHABLI_GET_ATTACHTARGETTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AttachTargetType = ::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingSourceAttachTargetType, const ::MethodInfo*);
    struct Hook_set_AttachTargetType { static constexpr ::std::uintptr_t rva = 0xB360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AttachTargetType"; using Fn = Fn_set_AttachTargetType; };
    ::System::Void set_AttachTargetType(::RPG::Client::OpenWorld::StreamingSourceAttachTargetType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPMONNHABLI_SET_ATTACHTARGETTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingSourceAttachTargetType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPMONNHABLI_SET_ATTACHTARGETTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LGIPJIPLMGO = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_LGIPJIPLMGO { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGIPJIPLMGO"; using Fn = Fn_LGIPJIPLMGO; };
    ::RPG::GameCore::GameEntity* LGIPJIPLMGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPMONNHABLI_LGIPJIPLMGO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPMONNHABLI_LGIPJIPLMGO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HKNLANPNEBL = ::UnityEngine::Camera* (*)(void*, const ::MethodInfo*);
    struct Hook_HKNLANPNEBL { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKNLANPNEBL"; using Fn = Fn_HKNLANPNEBL; };
    ::UnityEngine::Camera* HKNLANPNEBL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPMONNHABLI_HKNLANPNEBL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Camera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPMONNHABLI_HKNLANPNEBL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ICGOCKLIBNI = ::RPG::GameCore::AnchorInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_ICGOCKLIBNI { static constexpr ::std::uintptr_t rva = 0x9AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICGOCKLIBNI"; using Fn = Fn_ICGOCKLIBNI; };
    ::RPG::GameCore::AnchorInfo* ICGOCKLIBNI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPMONNHABLI_ICGOCKLIBNI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AnchorInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPMONNHABLI_ICGOCKLIBNI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DPCPHAHOCIA = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_DPCPHAHOCIA { static constexpr ::std::uintptr_t rva = 0x23590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPCPHAHOCIA"; using Fn = Fn_DPCPHAHOCIA; };
    ::UnityEngine::Transform* DPCPHAHOCIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPMONNHABLI_DPCPHAHOCIA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPMONNHABLI_DPCPHAHOCIA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HHMFILFAMNA = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_HHMFILFAMNA { static constexpr ::std::uintptr_t rva = 0x23630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHMFILFAMNA"; using Fn = Fn_HHMFILFAMNA; };
    ::UnityEngine::Vector3 HHMFILFAMNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPMONNHABLI_HHMFILFAMNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPMONNHABLI_HHMFILFAMNA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NNCBMAJEMOD = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_NNCBMAJEMOD { static constexpr ::std::uintptr_t rva = 0x23650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNCBMAJEMOD"; using Fn = Fn_NNCBMAJEMOD; };
    ::System::Void NNCBMAJEMOD(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPMONNHABLI_NNCBMAJEMOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPMONNHABLI_NNCBMAJEMOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NNCBMAJEMOD_2 = ::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_NNCBMAJEMOD_2 { static constexpr ::std::uintptr_t rva = 0x236F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNCBMAJEMOD"; using Fn = Fn_NNCBMAJEMOD_2; };
    ::System::Void NNCBMAJEMOD_2(::UnityEngine::Camera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPMONNHABLI_NNCBMAJEMOD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPMONNHABLI_NNCBMAJEMOD_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NNCBMAJEMOD_3 = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_NNCBMAJEMOD_3 { static constexpr ::std::uintptr_t rva = 0x23790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNCBMAJEMOD"; using Fn = Fn_NNCBMAJEMOD_3; };
    ::System::Void NNCBMAJEMOD_3(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPMONNHABLI_NNCBMAJEMOD_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPMONNHABLI_NNCBMAJEMOD_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NNCBMAJEMOD_4 = ::System::Void (*)(void*, ::RPG::GameCore::AnchorInfo*, const ::MethodInfo*);
    struct Hook_NNCBMAJEMOD_4 { static constexpr ::std::uintptr_t rva = 0x23830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNCBMAJEMOD"; using Fn = Fn_NNCBMAJEMOD_4; };
    ::System::Void NNCBMAJEMOD_4(::RPG::GameCore::AnchorInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPMONNHABLI_NNCBMAJEMOD_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AnchorInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPMONNHABLI_NNCBMAJEMOD_OFFSET_4);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NNCBMAJEMOD_5 = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_NNCBMAJEMOD_5 { static constexpr ::std::uintptr_t rva = 0x238D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNCBMAJEMOD"; using Fn = Fn_NNCBMAJEMOD_5; };
    ::System::Void NNCBMAJEMOD_5(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPMONNHABLI_NNCBMAJEMOD_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPMONNHABLI_NNCBMAJEMOD_OFFSET_5);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LPMONNHABLI) == 0x40, "LPMONNHABLI size mismatch");
static_assert(offsetof(LPMONNHABLI, KCKEHDGBGGG) == 0x0, "LPMONNHABLI.KCKEHDGBGGG offset mismatch");
static_assert(offsetof(LPMONNHABLI, IEMGKEFBPCG) == 0x8, "LPMONNHABLI.IEMGKEFBPCG offset mismatch");
static_assert(offsetof(LPMONNHABLI, NOBIHPOEJIM) == 0x10, "LPMONNHABLI.NOBIHPOEJIM offset mismatch");
static_assert(offsetof(LPMONNHABLI, LMGGEJEDEMD) == 0x18, "LPMONNHABLI.LMGGEJEDEMD offset mismatch");
static_assert(offsetof(LPMONNHABLI, MIFKHBDOGLN) == 0x20, "LPMONNHABLI.MIFKHBDOGLN offset mismatch");
static_assert(offsetof(LPMONNHABLI, BJNKIKNBFOJ) == 0x2C, "LPMONNHABLI.BJNKIKNBFOJ offset mismatch");
static_assert(offsetof(LPMONNHABLI, m_AttachTargetType_k_u_BackingField) == 0x38, "LPMONNHABLI.m_AttachTargetType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
