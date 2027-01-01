#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_HITMOTIONPARAMS_CTOR_OFFSET UNITYSDK_OFFSET(0x1F85D720)
#define RPG_GAMECORE_HITMOTIONPARAMS_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F85D4F0)

namespace RPG::GameCore {
namespace offsets {
struct HitMotionParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23655u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Offset = 0x10u;
    static constexpr ::std::size_t kField_RiseTime = 0x1Cu;
    static constexpr ::std::size_t kField_HangTime = 0x20u;
    static constexpr ::std::size_t kField_FallTime = 0x24u;
    static constexpr ::std::size_t kField_HangPeakTime = 0x28u;
    static constexpr ::std::size_t kField_HangBeginHeightRatio = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F85D720u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F85D4F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HitMotionParams_TypeDefinitionIndex = 23655u;
#pragma pack(push, 1)
class HitMotionParams : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::MVector3 Offset; // 0x10
    ::System::Single RiseTime; // 0x1C
    ::System::Single HangTime; // 0x20
    ::System::Single FallTime; // 0x24
    ::System::Single HangPeakTime; // 0x28
    ::System::Single HangBeginHeightRatio; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F85D720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HITMOTIONPARAMS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HITMOTIONPARAMS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HitMotionParams**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F85D4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::HitMotionParams** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HITMOTIONPARAMS_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HitMotionParams**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HITMOTIONPARAMS_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HitMotionParams) == 0x30, "HitMotionParams size mismatch");
static_assert(offsetof(HitMotionParams, Offset) == 0x10, "HitMotionParams.Offset offset mismatch");
static_assert(offsetof(HitMotionParams, RiseTime) == 0x1C, "HitMotionParams.RiseTime offset mismatch");
static_assert(offsetof(HitMotionParams, HangTime) == 0x20, "HitMotionParams.HangTime offset mismatch");
static_assert(offsetof(HitMotionParams, FallTime) == 0x24, "HitMotionParams.FallTime offset mismatch");
static_assert(offsetof(HitMotionParams, HangPeakTime) == 0x28, "HitMotionParams.HangPeakTime offset mismatch");
static_assert(offsetof(HitMotionParams, HangBeginHeightRatio) == 0x2C, "HitMotionParams.HangBeginHeightRatio offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
