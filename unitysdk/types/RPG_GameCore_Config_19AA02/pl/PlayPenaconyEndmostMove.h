#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_PLAYPENACONYENDMOSTMOVE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9F3670)
#define RPG_GAMECORE_PLAYPENACONYENDMOSTMOVE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9F3640)
#define RPG_GAMECORE_PLAYPENACONYENDMOSTMOVE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9F3680)

namespace RPG::GameCore {
namespace offsets {
struct PlayPenaconyEndmostMove_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22866u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x18u;
    static constexpr ::std::size_t kField_OffsetX = 0x1Cu;
    static constexpr ::std::size_t kField_OffsetY = 0x20u;
    static constexpr ::std::size_t kField_Time = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9F3670u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9F3640u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9F3680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayPenaconyEndmostMove_TypeDefinitionIndex = 22866u;
#pragma pack(push, 1)
class PlayPenaconyEndmostMove : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 ID; // 0x18
    ::System::Int32 OffsetX; // 0x1C
    ::System::Int32 OffsetY; // 0x20
    ::System::Single Time; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9F3670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYPENACONYENDMOSTMOVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYPENACONYENDMOSTMOVE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayPenaconyEndmostMove**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9F3640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlayPenaconyEndmostMove** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYPENACONYENDMOSTMOVE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayPenaconyEndmostMove**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYPENACONYENDMOSTMOVE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayPenaconyEndmostMove*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9F3680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlayPenaconyEndmostMove* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYPENACONYENDMOSTMOVE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayPenaconyEndmostMove*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYPENACONYENDMOSTMOVE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayPenaconyEndmostMove) == 0x28, "PlayPenaconyEndmostMove size mismatch");
static_assert(offsetof(PlayPenaconyEndmostMove, ID) == 0x18, "PlayPenaconyEndmostMove.ID offset mismatch");
static_assert(offsetof(PlayPenaconyEndmostMove, OffsetX) == 0x1C, "PlayPenaconyEndmostMove.OffsetX offset mismatch");
static_assert(offsetof(PlayPenaconyEndmostMove, OffsetY) == 0x20, "PlayPenaconyEndmostMove.OffsetY offset mismatch");
static_assert(offsetof(PlayPenaconyEndmostMove, Time) == 0x24, "PlayPenaconyEndmostMove.Time offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
