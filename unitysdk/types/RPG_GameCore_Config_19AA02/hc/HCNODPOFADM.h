#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define HCNODPOFADM_CTOR_OFFSET UNITYSDK_OFFSET(0x1EEEF500)
#define HCNODPOFADM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EEEF000)
#define HCNODPOFADM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EEEF4A0)

namespace offsets {
struct HCNODPOFADM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16719u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EEEF500u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EEEF000u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EEEF4A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HCNODPOFADM_TypeDefinitionIndex = 16719u;
#pragma pack(push, 1)
class HCNODPOFADM : public ::RPG::GameCore::JsonConfig {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EEEF500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCNODPOFADM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCNODPOFADM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::HCNODPOFADM**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EEEF000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::HCNODPOFADM** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCNODPOFADM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::HCNODPOFADM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCNODPOFADM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::HCNODPOFADM*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EEEF4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::HCNODPOFADM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCNODPOFADM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::HCNODPOFADM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCNODPOFADM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HCNODPOFADM) == 0x10, "HCNODPOFADM size mismatch");
UNITYSDK_DIAG_POP
