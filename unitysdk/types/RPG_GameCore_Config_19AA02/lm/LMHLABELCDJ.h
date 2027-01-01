#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gn/GNOHFPEFGGA.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define LMHLABELCDJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1F1A4030)
#define LMHLABELCDJ_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F1A4000)
#define LMHLABELCDJ_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F1A4040)

namespace offsets {
struct LMHLABELCDJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24327u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MNDFOPKBHKP = 0x18u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x20u;
    static constexpr ::std::size_t kField_NOCCJLJPLKJ = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F1A4030u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F1A4000u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F1A4040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LMHLABELCDJ_TypeDefinitionIndex = 24327u;
#pragma pack(push, 1)
class LMHLABELCDJ : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* MNDFOPKBHKP; // 0x18
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x20
    ::GNOHFPEFGGA NOCCJLJPLKJ; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F1A4030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMHLABELCDJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMHLABELCDJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::LMHLABELCDJ**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F1A4000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::LMHLABELCDJ** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMHLABELCDJ_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LMHLABELCDJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMHLABELCDJ_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::LMHLABELCDJ*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F1A4040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::LMHLABELCDJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMHLABELCDJ_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LMHLABELCDJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMHLABELCDJ_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LMHLABELCDJ) == 0x30, "LMHLABELCDJ size mismatch");
static_assert(offsetof(LMHLABELCDJ, MNDFOPKBHKP) == 0x18, "LMHLABELCDJ.MNDFOPKBHKP offset mismatch");
static_assert(offsetof(LMHLABELCDJ, HILNFHCPEAD) == 0x20, "LMHLABELCDJ.HILNFHCPEAD offset mismatch");
static_assert(offsetof(LMHLABELCDJ, NOCCJLJPLKJ) == 0x28, "LMHLABELCDJ.NOCCJLJPLKJ offset mismatch");
UNITYSDK_DIAG_POP
