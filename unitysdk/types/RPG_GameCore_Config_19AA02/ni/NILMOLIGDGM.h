#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define NILMOLIGDGM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2BF4F0)
#define NILMOLIGDGM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2BF360)
#define NILMOLIGDGM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F2BF500)

namespace offsets {
struct NILMOLIGDGM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24754u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LBNFEKIPKCL = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F2BF4F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F2BF360u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F2BF500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NILMOLIGDGM_TypeDefinitionIndex = 24754u;
#pragma pack(push, 1)
class NILMOLIGDGM : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::BossInfoBarCustomizedBaseClickConfig* LBNFEKIPKCL; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F2BF4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NILMOLIGDGM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NILMOLIGDGM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::NILMOLIGDGM**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F2BF360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::NILMOLIGDGM** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NILMOLIGDGM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NILMOLIGDGM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NILMOLIGDGM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::NILMOLIGDGM*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F2BF500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::NILMOLIGDGM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NILMOLIGDGM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NILMOLIGDGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NILMOLIGDGM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NILMOLIGDGM) == 0x18, "NILMOLIGDGM size mismatch");
static_assert(offsetof(NILMOLIGDGM, LBNFEKIPKCL) == 0x10, "NILMOLIGDGM.LBNFEKIPKCL offset mismatch");
UNITYSDK_DIAG_POP
