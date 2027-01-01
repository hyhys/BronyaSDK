#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/si/SilverWolf999UltraSkillUIState.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define EGKMFINAFHB_CTOR_OFFSET UNITYSDK_OFFSET(0x1EDCA970)
#define EGKMFINAFHB_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EDCA940)
#define EGKMFINAFHB_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EDCA980)

namespace offsets {
struct EGKMFINAFHB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24237u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BDEMOIAOHJC = 0x18u;
    static constexpr ::std::size_t kField_KKCKMCDGCGK = 0x20u;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EDCA970u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EDCA940u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EDCA980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EGKMFINAFHB_TypeDefinitionIndex = 24237u;
#pragma pack(push, 1)
class EGKMFINAFHB : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* BDEMOIAOHJC; // 0x18
    ::RPG::GameCore::DynamicFloat* KKCKMCDGCGK; // 0x20
    ::RPG::GameCore::SilverWolf999UltraSkillUIState MEPFOEEGBEA; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EDCA970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGKMFINAFHB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGKMFINAFHB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::EGKMFINAFHB**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EDCA940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::EGKMFINAFHB** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGKMFINAFHB_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::EGKMFINAFHB**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGKMFINAFHB_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::EGKMFINAFHB*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EDCA980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::EGKMFINAFHB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGKMFINAFHB_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::EGKMFINAFHB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGKMFINAFHB_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EGKMFINAFHB) == 0x30, "EGKMFINAFHB size mismatch");
static_assert(offsetof(EGKMFINAFHB, BDEMOIAOHJC) == 0x18, "EGKMFINAFHB.BDEMOIAOHJC offset mismatch");
static_assert(offsetof(EGKMFINAFHB, KKCKMCDGCGK) == 0x20, "EGKMFINAFHB.KKCKMCDGCGK offset mismatch");
static_assert(offsetof(EGKMFINAFHB, MEPFOEEGBEA) == 0x28, "EGKMFINAFHB.MEPFOEEGBEA offset mismatch");
UNITYSDK_DIAG_POP
