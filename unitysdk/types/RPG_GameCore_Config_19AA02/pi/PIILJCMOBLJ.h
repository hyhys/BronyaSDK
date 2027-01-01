#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LightningStrikeAreaMode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define PIILJCMOBLJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1F395A80)
#define PIILJCMOBLJ_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F395A50)
#define PIILJCMOBLJ_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F395A90)

namespace offsets {
struct PIILJCMOBLJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22064u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EGMDGDCHCOI = 0x18u;
    static constexpr ::std::size_t kField_ADPFGNLIDLP = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F395A80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F395A50u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F395A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PIILJCMOBLJ_TypeDefinitionIndex = 22064u;
#pragma pack(push, 1)
class PIILJCMOBLJ : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* EGMDGDCHCOI; // 0x18
    ::RPG::GameCore::LightningStrikeAreaMode ADPFGNLIDLP; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F395A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIILJCMOBLJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIILJCMOBLJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::PIILJCMOBLJ**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F395A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::PIILJCMOBLJ** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIILJCMOBLJ_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::PIILJCMOBLJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIILJCMOBLJ_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::PIILJCMOBLJ*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F395A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::PIILJCMOBLJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIILJCMOBLJ_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::PIILJCMOBLJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIILJCMOBLJ_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PIILJCMOBLJ) == 0x28, "PIILJCMOBLJ size mismatch");
static_assert(offsetof(PIILJCMOBLJ, EGMDGDCHCOI) == 0x18, "PIILJCMOBLJ.EGMDGDCHCOI offset mismatch");
static_assert(offsetof(PIILJCMOBLJ, ADPFGNLIDLP) == 0x20, "PIILJCMOBLJ.ADPFGNLIDLP offset mismatch");
UNITYSDK_DIAG_POP
