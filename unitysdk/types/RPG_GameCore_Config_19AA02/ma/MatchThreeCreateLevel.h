#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_MATCHTHREECREATELEVEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1F919640)
#define RPG_GAMECORE_MATCHTHREECREATELEVEL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F919610)
#define RPG_GAMECORE_MATCHTHREECREATELEVEL_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F919650)

namespace RPG::GameCore {
namespace offsets {
struct MatchThreeCreateLevel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21970u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LevelID = 0x18u;
    static constexpr ::std::size_t kField_Mode = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F919640u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F919610u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F919650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeCreateLevel_TypeDefinitionIndex = 21970u;
#pragma pack(push, 1)
class MatchThreeCreateLevel : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 LevelID; // 0x18
    ::System::UInt32 Mode; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F919640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCHTHREECREATELEVEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCHTHREECREATELEVEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MatchThreeCreateLevel**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F919610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MatchThreeCreateLevel** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCHTHREECREATELEVEL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MatchThreeCreateLevel**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCHTHREECREATELEVEL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MatchThreeCreateLevel*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F919650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::MatchThreeCreateLevel* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCHTHREECREATELEVEL_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MatchThreeCreateLevel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCHTHREECREATELEVEL_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeCreateLevel) == 0x20, "MatchThreeCreateLevel size mismatch");
static_assert(offsetof(MatchThreeCreateLevel, LevelID) == 0x18, "MatchThreeCreateLevel.LevelID offset mismatch");
static_assert(offsetof(MatchThreeCreateLevel, Mode) == 0x1C, "MatchThreeCreateLevel.Mode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
