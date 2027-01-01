#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define GAFMCFPGLCK_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE79E60)
#define GAFMCFPGLCK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE79E30)
#define GAFMCFPGLCK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EE79E70)

namespace offsets {
struct GAFMCFPGLCK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24319u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PMLDAAAAKCK = 0x18u;
    static constexpr ::std::size_t kField_FBKAMIHGLFK = 0x20u;
    static constexpr ::std::size_t kField_OLOIFNNLKJP = 0x28u;
    static constexpr ::std::size_t kField_JAADBJBIBPH = 0x30u;
    static constexpr ::std::size_t kField_LILJIHBAPII = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE79E60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE79E30u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EE79E70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GAFMCFPGLCK_TypeDefinitionIndex = 24319u;
#pragma pack(push, 1)
class GAFMCFPGLCK : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* PMLDAAAAKCK; // 0x18
    ::System::String* FBKAMIHGLFK; // 0x20
    ::System::String* OLOIFNNLKJP; // 0x28
    ::RPG::GameCore::DynamicFloat* JAADBJBIBPH; // 0x30
    ::RPG::Client::TextID LILJIHBAPII; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE79E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAFMCFPGLCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAFMCFPGLCK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::GAFMCFPGLCK**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE79E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::GAFMCFPGLCK** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAFMCFPGLCK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GAFMCFPGLCK**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAFMCFPGLCK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::GAFMCFPGLCK*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EE79E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::GAFMCFPGLCK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAFMCFPGLCK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GAFMCFPGLCK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAFMCFPGLCK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GAFMCFPGLCK) == 0x48, "GAFMCFPGLCK size mismatch");
static_assert(offsetof(GAFMCFPGLCK, PMLDAAAAKCK) == 0x18, "GAFMCFPGLCK.PMLDAAAAKCK offset mismatch");
static_assert(offsetof(GAFMCFPGLCK, FBKAMIHGLFK) == 0x20, "GAFMCFPGLCK.FBKAMIHGLFK offset mismatch");
static_assert(offsetof(GAFMCFPGLCK, OLOIFNNLKJP) == 0x28, "GAFMCFPGLCK.OLOIFNNLKJP offset mismatch");
static_assert(offsetof(GAFMCFPGLCK, JAADBJBIBPH) == 0x30, "GAFMCFPGLCK.JAADBJBIBPH offset mismatch");
static_assert(offsetof(GAFMCFPGLCK, LILJIHBAPII) == 0x38, "GAFMCFPGLCK.LILJIHBAPII offset mismatch");
UNITYSDK_DIAG_POP
