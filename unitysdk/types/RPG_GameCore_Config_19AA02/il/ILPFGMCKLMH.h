#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define ILPFGMCKLMH_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF8F7B0)
#define ILPFGMCKLMH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF8F780)
#define ILPFGMCKLMH_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EF8F7C0)

namespace offsets {
struct ILPFGMCKLMH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10608u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MNDFOPKBHKP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EF8F7B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EF8F780u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EF8F7C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILPFGMCKLMH_TypeDefinitionIndex = 10608u;
#pragma pack(push, 1)
class ILPFGMCKLMH : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::FixPoint MNDFOPKBHKP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EF8F7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILPFGMCKLMH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILPFGMCKLMH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::ILPFGMCKLMH**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EF8F780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::ILPFGMCKLMH** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILPFGMCKLMH_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::ILPFGMCKLMH**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILPFGMCKLMH_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::ILPFGMCKLMH*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EF8F7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::ILPFGMCKLMH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILPFGMCKLMH_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::ILPFGMCKLMH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILPFGMCKLMH_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILPFGMCKLMH) == 0x20, "ILPFGMCKLMH size mismatch");
static_assert(offsetof(ILPFGMCKLMH, MNDFOPKBHKP) == 0x18, "ILPFGMCKLMH.MNDFOPKBHKP offset mismatch");
UNITYSDK_DIAG_POP
