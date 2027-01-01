#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/ConsiderationAxisConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EntityType.h"

#define RPG_GAMECORE_CHECKVISIONAXIS_CTOR_OFFSET UNITYSDK_OFFSET(0x1F63D060)
#define RPG_GAMECORE_CHECKVISIONAXIS_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F63D030)
#define RPG_GAMECORE_CHECKVISIONAXIS_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F63D070)

namespace RPG::GameCore {
namespace offsets {
struct CheckVisionAxis_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16042u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x10u;
    static constexpr ::std::size_t kField_VisionDistance = 0x14u;
    static constexpr ::std::size_t kField_VisionAngle = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F63D060u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F63D030u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F63D070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CheckVisionAxis_TypeDefinitionIndex = 16042u;
#pragma pack(push, 1)
class CheckVisionAxis : public ::RPG::GameCore::ConsiderationAxisConfig {
public:
    ::RPG::GameCore::EntityType TargetType; // 0x10
    ::System::Single VisionDistance; // 0x14
    ::System::Single VisionAngle; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F63D060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHECKVISIONAXIS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHECKVISIONAXIS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CheckVisionAxis**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F63D030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CheckVisionAxis** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHECKVISIONAXIS_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CheckVisionAxis**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHECKVISIONAXIS_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CheckVisionAxis*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F63D070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CheckVisionAxis* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHECKVISIONAXIS_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CheckVisionAxis*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHECKVISIONAXIS_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CheckVisionAxis) == 0x20, "CheckVisionAxis size mismatch");
static_assert(offsetof(CheckVisionAxis, TargetType) == 0x10, "CheckVisionAxis.TargetType offset mismatch");
static_assert(offsetof(CheckVisionAxis, VisionDistance) == 0x14, "CheckVisionAxis.VisionDistance offset mismatch");
static_assert(offsetof(CheckVisionAxis, VisionAngle) == 0x18, "CheckVisionAxis.VisionAngle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
