#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pl/PLHBGIAIELH.h"

#define GIEHMGELHPK_CTOR_OFFSET UNITYSDK_OFFSET(0x1EEAC300)
#define GIEHMGELHPK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EEAC230)
#define GIEHMGELHPK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EEAC310)

namespace offsets {
struct GIEHMGELHPK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16750u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EEAC300u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EEAC230u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EEAC310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GIEHMGELHPK_TypeDefinitionIndex = 16750u;
#pragma pack(push, 1)
class GIEHMGELHPK : public ::PLHBGIAIELH {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EEAC300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIEHMGELHPK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIEHMGELHPK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::GIEHMGELHPK**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EEAC230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::GIEHMGELHPK** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIEHMGELHPK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GIEHMGELHPK**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIEHMGELHPK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::GIEHMGELHPK*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EEAC310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::GIEHMGELHPK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIEHMGELHPK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GIEHMGELHPK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIEHMGELHPK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GIEHMGELHPK) == 0x18, "GIEHMGELHPK size mismatch");
UNITYSDK_DIAG_POP
