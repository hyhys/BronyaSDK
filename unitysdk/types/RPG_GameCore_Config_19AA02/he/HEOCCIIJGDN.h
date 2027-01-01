#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/STTaskConfig.h"

#define HEOCCIIJGDN_CTOR_OFFSET UNITYSDK_OFFSET(0x1EEFD090)
#define HEOCCIIJGDN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EEFCFD0)
#define HEOCCIIJGDN_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EEFD0A0)

namespace offsets {
struct HEOCCIIJGDN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22322u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EEFD090u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EEFCFD0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EEFD0A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEOCCIIJGDN_TypeDefinitionIndex = 22322u;
#pragma pack(push, 1)
class HEOCCIIJGDN : public ::RPG::GameCore::STTaskConfig {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EEFD090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEOCCIIJGDN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEOCCIIJGDN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::HEOCCIIJGDN**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EEFCFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::HEOCCIIJGDN** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEOCCIIJGDN_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::HEOCCIIJGDN**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEOCCIIJGDN_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::HEOCCIIJGDN*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EEFD0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::HEOCCIIJGDN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEOCCIIJGDN_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::HEOCCIIJGDN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEOCCIIJGDN_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEOCCIIJGDN) == 0x18, "HEOCCIIJGDN size mismatch");
UNITYSDK_DIAG_POP
