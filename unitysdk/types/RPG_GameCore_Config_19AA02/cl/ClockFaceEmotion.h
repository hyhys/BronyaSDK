#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/cl/ClockFaceEmotionMoveDirection.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CLOCKFACEEMOTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F677670)
#define RPG_GAMECORE_CLOCKFACEEMOTION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6774A0)

namespace RPG::GameCore {
namespace offsets {
struct ClockFaceEmotion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22931u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Hour = 0x10u;
    static constexpr ::std::size_t kField_Minute = 0x14u;
    static constexpr ::std::size_t kField_MoveDuration = 0x18u;
    static constexpr ::std::size_t kField_MoveDirection = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F677670u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6774A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClockFaceEmotion_TypeDefinitionIndex = 22931u;
#pragma pack(push, 1)
class ClockFaceEmotion : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 Hour; // 0x10
    ::System::UInt32 Minute; // 0x14
    ::System::Single MoveDuration; // 0x18
    ::RPG::GameCore::ClockFaceEmotionMoveDirection MoveDirection; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F677670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CLOCKFACEEMOTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CLOCKFACEEMOTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ClockFaceEmotion**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6774A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ClockFaceEmotion** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CLOCKFACEEMOTION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ClockFaceEmotion**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CLOCKFACEEMOTION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClockFaceEmotion) == 0x20, "ClockFaceEmotion size mismatch");
static_assert(offsetof(ClockFaceEmotion, Hour) == 0x10, "ClockFaceEmotion.Hour offset mismatch");
static_assert(offsetof(ClockFaceEmotion, Minute) == 0x14, "ClockFaceEmotion.Minute offset mismatch");
static_assert(offsetof(ClockFaceEmotion, MoveDuration) == 0x18, "ClockFaceEmotion.MoveDuration offset mismatch");
static_assert(offsetof(ClockFaceEmotion, MoveDirection) == 0x1C, "ClockFaceEmotion.MoveDirection offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
