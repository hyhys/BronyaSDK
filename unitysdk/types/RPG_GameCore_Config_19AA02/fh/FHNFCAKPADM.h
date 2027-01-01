#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define FHNFCAKPADM_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE48E50)
#define FHNFCAKPADM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE48D20)

namespace offsets {
struct FHNFCAKPADM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24287u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OKOKOAFPJBM = 0x10u;
    static constexpr ::std::size_t kField_CMDBHDODLOE = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE48E50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE48D20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FHNFCAKPADM_TypeDefinitionIndex = 24287u;
#pragma pack(push, 1)
class FHNFCAKPADM : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* OKOKOAFPJBM; // 0x10
    ::System::String* CMDBHDODLOE; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE48E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHNFCAKPADM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHNFCAKPADM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::FHNFCAKPADM**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE48D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::FHNFCAKPADM** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHNFCAKPADM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FHNFCAKPADM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHNFCAKPADM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FHNFCAKPADM) == 0x20, "FHNFCAKPADM size mismatch");
static_assert(offsetof(FHNFCAKPADM, OKOKOAFPJBM) == 0x10, "FHNFCAKPADM.OKOKOAFPJBM offset mismatch");
static_assert(offsetof(FHNFCAKPADM, CMDBHDODLOE) == 0x18, "FHNFCAKPADM.CMDBHDODLOE offset mismatch");
UNITYSDK_DIAG_POP
