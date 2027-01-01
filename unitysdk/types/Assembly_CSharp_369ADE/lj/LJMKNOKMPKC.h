#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LJMKNOKMPKC_CTOR_OFFSET UNITYSDK_OFFSET(0xC721DC0)
#define LJMKNOKMPKC_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC721E80)
#define LJMKNOKMPKC_BPLPBPMEODA_OFFSET_2 UNITYSDK_OFFSET(0xC722070)
#define LJMKNOKMPKC_MCHNGFNHKHE_OFFSET UNITYSDK_OFFSET(0xC722150)
#define LJMKNOKMPKC_MCHNGFNHKHE_OFFSET_2 UNITYSDK_OFFSET(0xC722340)
#define LJMKNOKMPKC_CLDLDFLOOEH_OFFSET UNITYSDK_OFFSET(0xC7223B0)
#define LJMKNOKMPKC_OKEGJOFJEHL_OFFSET UNITYSDK_OFFSET(0xC722530)

namespace offsets {
struct LJMKNOKMPKC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85481u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KANLOKJNAEB = 0x10u;
    static constexpr ::std::size_t kField_JKCNFDEAMDJ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC721DC0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC721E80u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA_2 = 0xC722070u;
    static constexpr ::std::uintptr_t kRva_MCHNGFNHKHE = 0xC722150u;
    static constexpr ::std::uintptr_t kRva_MCHNGFNHKHE_2 = 0xC722340u;
    static constexpr ::std::uintptr_t kRva_CLDLDFLOOEH = 0xC7223B0u;
    static constexpr ::std::uintptr_t kRva_OKEGJOFJEHL = 0xC722530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LJMKNOKMPKC_TypeDefinitionIndex = 85481u;
#pragma pack(push, 1)
class LJMKNOKMPKC : public ::Il2CppObject {
public:
    ::AHOICEPPKEM* KANLOKJNAEB; // 0x10
    ::RPG::Client::FateRin::Logging::ILogger* JKCNFDEAMDJ; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AHOICEPPKEM*, ::RPG::Client::FateRin::Logging::ILoggerFactory*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC721DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AHOICEPPKEM* a1, ::RPG::Client::FateRin::Logging::ILoggerFactory* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJMKNOKMPKC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AHOICEPPKEM*, ::RPG::Client::FateRin::Logging::ILoggerFactory*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJMKNOKMPKC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::HFBADOAGDHH* (*)(void*, ::RPG::GameCore::FateRinCaseBoardAvatarType, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC721E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::HFBADOAGDHH* BPLPBPMEODA(::RPG::GameCore::FateRinCaseBoardAvatarType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJMKNOKMPKC_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HFBADOAGDHH* (*)(void*, ::RPG::GameCore::FateRinCaseBoardAvatarType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJMKNOKMPKC_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA_2 = ::HFBADOAGDHH* (*)(void*, ::RPG::GameCore::FateRinCaseBoardAvatarType, ::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarTextMode, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA_2 { static constexpr ::std::uintptr_t rva = 0xC722070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA_2; };
    ::HFBADOAGDHH* BPLPBPMEODA_2(::RPG::GameCore::FateRinCaseBoardAvatarType a1, ::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarTextMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJMKNOKMPKC_BPLPBPMEODA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HFBADOAGDHH* (*)(void*, ::RPG::GameCore::FateRinCaseBoardAvatarType, ::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarTextMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJMKNOKMPKC_BPLPBPMEODA_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MCHNGFNHKHE = ::PMHEBAFMEEG* (*)(void*, ::RPG::GameCore::FateRinCaseBoardAvatarType, const ::MethodInfo*);
    struct Hook_MCHNGFNHKHE { static constexpr ::std::uintptr_t rva = 0xC722150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCHNGFNHKHE"; using Fn = Fn_MCHNGFNHKHE; };
    ::PMHEBAFMEEG* MCHNGFNHKHE(::RPG::GameCore::FateRinCaseBoardAvatarType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJMKNOKMPKC_MCHNGFNHKHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PMHEBAFMEEG* (*)(void*, ::RPG::GameCore::FateRinCaseBoardAvatarType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJMKNOKMPKC_MCHNGFNHKHE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MCHNGFNHKHE_2 = ::PMHEBAFMEEG* (*)(void*, ::RPG::GameCore::FateRinCaseBoardAvatarType, ::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarTextMode, const ::MethodInfo*);
    struct Hook_MCHNGFNHKHE_2 { static constexpr ::std::uintptr_t rva = 0xC722340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCHNGFNHKHE"; using Fn = Fn_MCHNGFNHKHE_2; };
    ::PMHEBAFMEEG* MCHNGFNHKHE_2(::RPG::GameCore::FateRinCaseBoardAvatarType a1, ::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarTextMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJMKNOKMPKC_MCHNGFNHKHE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PMHEBAFMEEG* (*)(void*, ::RPG::GameCore::FateRinCaseBoardAvatarType, ::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarTextMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJMKNOKMPKC_MCHNGFNHKHE_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CLDLDFLOOEH = ::HFBADOAGDHH* (*)(void*, ::RPG::GameCore::FateRinCaseBoardAvatarType, const ::MethodInfo*);
    struct Hook_CLDLDFLOOEH { static constexpr ::std::uintptr_t rva = 0xC7223B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLDLDFLOOEH"; using Fn = Fn_CLDLDFLOOEH; };
    ::HFBADOAGDHH* CLDLDFLOOEH(::RPG::GameCore::FateRinCaseBoardAvatarType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJMKNOKMPKC_CLDLDFLOOEH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HFBADOAGDHH* (*)(void*, ::RPG::GameCore::FateRinCaseBoardAvatarType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJMKNOKMPKC_CLDLDFLOOEH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OKEGJOFJEHL = ::PMHEBAFMEEG* (*)(void*, ::RPG::GameCore::FateRinCaseBoardAvatarType, const ::MethodInfo*);
    struct Hook_OKEGJOFJEHL { static constexpr ::std::uintptr_t rva = 0xC722530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKEGJOFJEHL"; using Fn = Fn_OKEGJOFJEHL; };
    ::PMHEBAFMEEG* OKEGJOFJEHL(::RPG::GameCore::FateRinCaseBoardAvatarType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJMKNOKMPKC_OKEGJOFJEHL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PMHEBAFMEEG* (*)(void*, ::RPG::GameCore::FateRinCaseBoardAvatarType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJMKNOKMPKC_OKEGJOFJEHL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LJMKNOKMPKC) == 0x20, "LJMKNOKMPKC size mismatch");
static_assert(offsetof(LJMKNOKMPKC, KANLOKJNAEB) == 0x10, "LJMKNOKMPKC.KANLOKJNAEB offset mismatch");
static_assert(offsetof(LJMKNOKMPKC, JKCNFDEAMDJ) == 0x18, "LJMKNOKMPKC.JKCNFDEAMDJ offset mismatch");
UNITYSDK_DIAG_POP
