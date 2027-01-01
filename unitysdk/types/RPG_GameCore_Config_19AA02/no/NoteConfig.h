#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/in/InputNoteType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/no/NoteType.h"

#define RPG_GAMECORE_NOTECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F99D280)
#define RPG_GAMECORE_NOTECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F99CD20)
#define RPG_GAMECORE_NOTECONFIG_OLOMDIKPBKA_OFFSET UNITYSDK_OFFSET(0x1F99D290)
#define RPG_GAMECORE_NOTECONFIG_LMPINHOIOCG_OFFSET UNITYSDK_OFFSET(0x1F99D2C0)
#define RPG_GAMECORE_NOTECONFIG_MKLONOKCAFP_OFFSET UNITYSDK_OFFSET(0x1F99D2D0)

namespace RPG::GameCore {
namespace offsets {
struct NoteConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17735u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Template = 0x10u;
    static constexpr ::std::size_t kField_Type = 0x18u;
    static constexpr ::std::size_t kField_InputType = 0x1Cu;
    static constexpr ::std::size_t kField_Time = 0x20u;
    static constexpr ::std::size_t kField_DeltaBeatNum = 0x24u;
    static constexpr ::std::size_t kField_PressBeats = 0x28u;
    static constexpr ::std::size_t kField_NotifyList = 0x30u;
    static constexpr ::std::size_t kField_PerfectNotifyList = 0x38u;
    static constexpr ::std::size_t kField_GoodNotifyList = 0x40u;
    static constexpr ::std::size_t kField_MissNotifyList = 0x48u;
    static constexpr ::std::size_t kField_PassMissNotifyList = 0x50u;
    static constexpr ::std::size_t kField_PerfectUpNotifyList = 0x58u;
    static constexpr ::std::size_t kField_GoodUpNotifyList = 0x60u;
    static constexpr ::std::size_t kField_MissUpNotifyList = 0x68u;
    static constexpr ::std::size_t kField_PassMissUpNotifyList = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F99D280u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F99CD20u;
    static constexpr ::std::uintptr_t kRva_OLOMDIKPBKA = 0x1F99D290u;
    static constexpr ::std::uintptr_t kRva_LMPINHOIOCG = 0x1F99D2C0u;
    static constexpr ::std::uintptr_t kRva_MKLONOKCAFP = 0x1F99D2D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NoteConfig_TypeDefinitionIndex = 17735u;
#pragma pack(push, 1)
class NoteConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* Template; // 0x10
    ::RPG::GameCore::NoteType Type; // 0x18
    ::RPG::GameCore::InputNoteType InputType; // 0x1C
    ::System::Single Time; // 0x20
    ::System::Single DeltaBeatNum; // 0x24
    ::System::Single PressBeats; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::Il2CppArray<::RPG::GameCore::NoteNotifyConfig*>* NotifyList; // 0x30
    ::Il2CppArray<::RPG::GameCore::NoteNotifyConfig*>* PerfectNotifyList; // 0x38
    ::Il2CppArray<::RPG::GameCore::NoteNotifyConfig*>* GoodNotifyList; // 0x40
    ::Il2CppArray<::RPG::GameCore::NoteNotifyConfig*>* MissNotifyList; // 0x48
    ::Il2CppArray<::RPG::GameCore::NoteNotifyConfig*>* PassMissNotifyList; // 0x50
    ::Il2CppArray<::RPG::GameCore::NoteNotifyConfig*>* PerfectUpNotifyList; // 0x58
    ::Il2CppArray<::RPG::GameCore::NoteNotifyConfig*>* GoodUpNotifyList; // 0x60
    ::Il2CppArray<::RPG::GameCore::NoteNotifyConfig*>* MissUpNotifyList; // 0x68
    ::Il2CppArray<::RPG::GameCore::NoteNotifyConfig*>* PassMissUpNotifyList; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F99D280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NOTECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NOTECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NoteConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F99CD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::NoteConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NOTECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NoteConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NOTECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OLOMDIKPBKA = ::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_OLOMDIKPBKA { static constexpr ::std::uintptr_t rva = 0x1F99D290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLOMDIKPBKA"; using Fn = Fn_OLOMDIKPBKA; };
    ::Il2CppList<::System::String*>* OLOMDIKPBKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NOTECONFIG_OLOMDIKPBKA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NOTECONFIG_OLOMDIKPBKA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LMPINHOIOCG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LMPINHOIOCG { static constexpr ::std::uintptr_t rva = 0x1F99D2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMPINHOIOCG"; using Fn = Fn_LMPINHOIOCG; };
    ::System::Void LMPINHOIOCG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NOTECONFIG_LMPINHOIOCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NOTECONFIG_LMPINHOIOCG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MKLONOKCAFP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MKLONOKCAFP { static constexpr ::std::uintptr_t rva = 0x1F99D2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKLONOKCAFP"; using Fn = Fn_MKLONOKCAFP; };
    ::System::Void MKLONOKCAFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NOTECONFIG_MKLONOKCAFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NOTECONFIG_MKLONOKCAFP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NoteConfig) == 0x78, "NoteConfig size mismatch");
static_assert(offsetof(NoteConfig, Template) == 0x10, "NoteConfig.Template offset mismatch");
static_assert(offsetof(NoteConfig, Type) == 0x18, "NoteConfig.Type offset mismatch");
static_assert(offsetof(NoteConfig, InputType) == 0x1C, "NoteConfig.InputType offset mismatch");
static_assert(offsetof(NoteConfig, Time) == 0x20, "NoteConfig.Time offset mismatch");
static_assert(offsetof(NoteConfig, DeltaBeatNum) == 0x24, "NoteConfig.DeltaBeatNum offset mismatch");
static_assert(offsetof(NoteConfig, PressBeats) == 0x28, "NoteConfig.PressBeats offset mismatch");
static_assert(offsetof(NoteConfig, NotifyList) == 0x30, "NoteConfig.NotifyList offset mismatch");
static_assert(offsetof(NoteConfig, PerfectNotifyList) == 0x38, "NoteConfig.PerfectNotifyList offset mismatch");
static_assert(offsetof(NoteConfig, GoodNotifyList) == 0x40, "NoteConfig.GoodNotifyList offset mismatch");
static_assert(offsetof(NoteConfig, MissNotifyList) == 0x48, "NoteConfig.MissNotifyList offset mismatch");
static_assert(offsetof(NoteConfig, PassMissNotifyList) == 0x50, "NoteConfig.PassMissNotifyList offset mismatch");
static_assert(offsetof(NoteConfig, PerfectUpNotifyList) == 0x58, "NoteConfig.PerfectUpNotifyList offset mismatch");
static_assert(offsetof(NoteConfig, GoodUpNotifyList) == 0x60, "NoteConfig.GoodUpNotifyList offset mismatch");
static_assert(offsetof(NoteConfig, MissUpNotifyList) == 0x68, "NoteConfig.MissUpNotifyList offset mismatch");
static_assert(offsetof(NoteConfig, PassMissUpNotifyList) == 0x70, "NoteConfig.PassMissUpNotifyList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
