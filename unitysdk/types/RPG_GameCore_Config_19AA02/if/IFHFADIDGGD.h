#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define IFHFADIDGGD_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF6E070)
#define IFHFADIDGGD_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF6E030)
#define IFHFADIDGGD_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EF6E080)

namespace offsets {
struct IFHFADIDGGD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24839u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PAPLHBDJLMM = 0x18u;
    static constexpr ::std::size_t kField_EKGDOELGLFK = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EF6E070u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EF6E030u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EF6E080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFHFADIDGGD_TypeDefinitionIndex = 24839u;
#pragma pack(push, 1)
class IFHFADIDGGD : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Single PAPLHBDJLMM; // 0x18
    ::System::Boolean EKGDOELGLFK; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EF6E070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFHFADIDGGD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFHFADIDGGD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::IFHFADIDGGD**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EF6E030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::IFHFADIDGGD** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFHFADIDGGD_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::IFHFADIDGGD**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFHFADIDGGD_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::IFHFADIDGGD*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EF6E080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::IFHFADIDGGD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFHFADIDGGD_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::IFHFADIDGGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFHFADIDGGD_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFHFADIDGGD) == 0x20, "IFHFADIDGGD size mismatch");
static_assert(offsetof(IFHFADIDGGD, PAPLHBDJLMM) == 0x18, "IFHFADIDGGD.PAPLHBDJLMM offset mismatch");
static_assert(offsetof(IFHFADIDGGD, EKGDOELGLFK) == 0x1C, "IFHFADIDGGD.EKGDOELGLFK offset mismatch");
UNITYSDK_DIAG_POP
