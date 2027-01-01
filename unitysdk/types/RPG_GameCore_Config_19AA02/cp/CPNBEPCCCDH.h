#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimPlayerResetMode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimPlayerResetSweepDirection.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define CPNBEPCCCDH_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD9E040)
#define CPNBEPCCCDH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD9E000)
#define CPNBEPCCCDH_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD9E060)

namespace offsets {
struct CPNBEPCCCDH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22456u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FCGFFAJIBKA = 0x18u;
    static constexpr ::std::size_t kField_OJPNBGDKPJP = 0x1Cu;
    static constexpr ::std::size_t kField_GADCHMOGPAO = 0x20u;
    static constexpr ::std::size_t kField_NIDNKPMPIHL = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD9E040u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD9E000u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD9E060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CPNBEPCCCDH_TypeDefinitionIndex = 22456u;
#pragma pack(push, 1)
class CPNBEPCCCDH : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::FiveDimPlayerResetMode FCGFFAJIBKA; // 0x18
    ::RPG::GameCore::FiveDimPlayerResetSweepDirection OJPNBGDKPJP; // 0x1C
    ::System::Single GADCHMOGPAO; // 0x20
    ::System::Single NIDNKPMPIHL; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD9E040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPNBEPCCCDH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPNBEPCCCDH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::CPNBEPCCCDH**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD9E000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::CPNBEPCCCDH** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPNBEPCCCDH_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::CPNBEPCCCDH**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPNBEPCCCDH_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::CPNBEPCCCDH*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD9E060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::CPNBEPCCCDH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPNBEPCCCDH_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::CPNBEPCCCDH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPNBEPCCCDH_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CPNBEPCCCDH) == 0x28, "CPNBEPCCCDH size mismatch");
static_assert(offsetof(CPNBEPCCCDH, FCGFFAJIBKA) == 0x18, "CPNBEPCCCDH.FCGFFAJIBKA offset mismatch");
static_assert(offsetof(CPNBEPCCCDH, OJPNBGDKPJP) == 0x1C, "CPNBEPCCCDH.OJPNBGDKPJP offset mismatch");
static_assert(offsetof(CPNBEPCCCDH, GADCHMOGPAO) == 0x20, "CPNBEPCCCDH.GADCHMOGPAO offset mismatch");
static_assert(offsetof(CPNBEPCCCDH, NIDNKPMPIHL) == 0x24, "CPNBEPCCCDH.NIDNKPMPIHL offset mismatch");
UNITYSDK_DIAG_POP
