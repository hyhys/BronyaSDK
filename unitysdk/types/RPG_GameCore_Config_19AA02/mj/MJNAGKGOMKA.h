#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define MJNAGKGOMKA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F25D7A0)
#define MJNAGKGOMKA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F25D770)
#define MJNAGKGOMKA_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F25D7B0)

namespace offsets {
struct MJNAGKGOMKA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23439u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EKKGNJDOANO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F25D7A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F25D770u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F25D7B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MJNAGKGOMKA_TypeDefinitionIndex = 23439u;
#pragma pack(push, 1)
class MJNAGKGOMKA : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::LittleGameFireEffectParams* EKKGNJDOANO; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F25D7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJNAGKGOMKA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJNAGKGOMKA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::MJNAGKGOMKA**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F25D770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::MJNAGKGOMKA** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJNAGKGOMKA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MJNAGKGOMKA**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJNAGKGOMKA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::MJNAGKGOMKA*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F25D7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::MJNAGKGOMKA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJNAGKGOMKA_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MJNAGKGOMKA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJNAGKGOMKA_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MJNAGKGOMKA) == 0x20, "MJNAGKGOMKA size mismatch");
static_assert(offsetof(MJNAGKGOMKA, EKKGNJDOANO) == 0x18, "MJNAGKGOMKA.EKKGNJDOANO offset mismatch");
UNITYSDK_DIAG_POP
