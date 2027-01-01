#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/id/IdleLiveFuncUnlockType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_FUNCUNLOCKUIDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD678A90)
#define RPG_CLIENT_ACTIVITYIDLELIVE_FUNCUNLOCKUIDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xD6789D0)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct FuncUnlockUiData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78995u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_Type = 0x18u;
    static constexpr ::std::size_t kField_Name = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD678A90u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD6789D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FuncUnlockUiData_TypeDefinitionIndex = 78995u;
#pragma pack(push, 1)
class FuncUnlockUiData : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::RPG::GameCore::IdleLiveFuncUnlockType Type; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::TextID Name; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::IdleLiveFuncUnlockHintRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD678A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::IdleLiveFuncUnlockHintRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_FUNCUNLOCKUIDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::IdleLiveFuncUnlockHintRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_FUNCUNLOCKUIDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ActivityIdleLive::FuncUnlockUiData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD6789D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ActivityIdleLive::FuncUnlockUiData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_FUNCUNLOCKUIDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::FuncUnlockUiData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_FUNCUNLOCKUIDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FuncUnlockUiData) == 0x30, "FuncUnlockUiData size mismatch");
static_assert(offsetof(FuncUnlockUiData, IconPath) == 0x10, "FuncUnlockUiData.IconPath offset mismatch");
static_assert(offsetof(FuncUnlockUiData, Type) == 0x18, "FuncUnlockUiData.Type offset mismatch");
static_assert(offsetof(FuncUnlockUiData, Name) == 0x20, "FuncUnlockUiData.Name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
