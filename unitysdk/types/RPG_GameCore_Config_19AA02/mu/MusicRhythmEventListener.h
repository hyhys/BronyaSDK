#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_MUSICRHYTHMEVENTLISTENER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F98F720)
#define RPG_GAMECORE_MUSICRHYTHMEVENTLISTENER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F98F6F0)
#define RPG_GAMECORE_MUSICRHYTHMEVENTLISTENER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F98F730)

namespace RPG::GameCore {
namespace offsets {
struct MusicRhythmEventListener_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23117u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnFinish = 0x18u;
    static constexpr ::std::size_t kField_OnUnlockSkipTutorial = 0x20u;
    static constexpr ::std::size_t kField_OnRestart = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F98F720u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F98F6F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F98F730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MusicRhythmEventListener_TypeDefinitionIndex = 23117u;
#pragma pack(push, 1)
class MusicRhythmEventListener : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnFinish; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnUnlockSkipTutorial; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnRestart; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F98F720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MUSICRHYTHMEVENTLISTENER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MUSICRHYTHMEVENTLISTENER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MusicRhythmEventListener**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F98F6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MusicRhythmEventListener** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MUSICRHYTHMEVENTLISTENER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MusicRhythmEventListener**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MUSICRHYTHMEVENTLISTENER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MusicRhythmEventListener*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F98F730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::MusicRhythmEventListener* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MUSICRHYTHMEVENTLISTENER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MusicRhythmEventListener*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MUSICRHYTHMEVENTLISTENER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MusicRhythmEventListener) == 0x30, "MusicRhythmEventListener size mismatch");
static_assert(offsetof(MusicRhythmEventListener, OnFinish) == 0x18, "MusicRhythmEventListener.OnFinish offset mismatch");
static_assert(offsetof(MusicRhythmEventListener, OnUnlockSkipTutorial) == 0x20, "MusicRhythmEventListener.OnUnlockSkipTutorial offset mismatch");
static_assert(offsetof(MusicRhythmEventListener, OnRestart) == 0x28, "MusicRhythmEventListener.OnRestart offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
