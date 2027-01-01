#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_PLAYSERIALBELLS_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9F4F60)
#define RPG_GAMECORE_PLAYSERIALBELLS_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9F4F20)
#define RPG_GAMECORE_PLAYSERIALBELLS_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9F4F70)

namespace RPG::GameCore {
namespace offsets {
struct PlaySerialBells_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23247u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SoundEvent = 0x18u;
    static constexpr ::std::size_t kField_LoopTimes = 0x20u;
    static constexpr ::std::size_t kField_OnFinish = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9F4F60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9F4F20u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9F4F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlaySerialBells_TypeDefinitionIndex = 23247u;
#pragma pack(push, 1)
class PlaySerialBells : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* SoundEvent; // 0x18
    ::System::Int32 LoopTimes; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnFinish; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9F4F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYSERIALBELLS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYSERIALBELLS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlaySerialBells**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9F4F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlaySerialBells** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYSERIALBELLS_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlaySerialBells**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYSERIALBELLS_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlaySerialBells*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9F4F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlaySerialBells* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYSERIALBELLS_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlaySerialBells*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYSERIALBELLS_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlaySerialBells) == 0x30, "PlaySerialBells size mismatch");
static_assert(offsetof(PlaySerialBells, SoundEvent) == 0x18, "PlaySerialBells.SoundEvent offset mismatch");
static_assert(offsetof(PlaySerialBells, LoopTimes) == 0x20, "PlaySerialBells.LoopTimes offset mismatch");
static_assert(offsetof(PlaySerialBells, OnFinish) == 0x28, "PlaySerialBells.OnFinish offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
