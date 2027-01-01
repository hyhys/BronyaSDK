#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/an/AnimZoneTransition.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FREESTYLEANIMCLIPGROUPZONEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F792A70)
#define RPG_GAMECORE_FREESTYLEANIMCLIPGROUPZONEINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7928B0)

namespace RPG::GameCore {
namespace offsets {
struct FreeStyleAnimClipGroupZoneInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16898u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ClipNames = 0x10u;
    static constexpr ::std::size_t kField_TransitionType = 0x18u;
    static constexpr ::std::size_t kField_ZoneList = 0x20u;
    static constexpr ::std::size_t kField_ClipHashSet = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F792A70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7928B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FreeStyleAnimClipGroupZoneInfo_TypeDefinitionIndex = 16898u;
#pragma pack(push, 1)
class FreeStyleAnimClipGroupZoneInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::System::String*>* ClipNames; // 0x10
    ::RPG::GameCore::AnimZoneTransition TransitionType; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppArray<::RPG::GameCore::AnimationZone*>* ZoneList; // 0x20
    ::Il2CppObject* ClipHashSet; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F792A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FREESTYLEANIMCLIPGROUPZONEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FREESTYLEANIMCLIPGROUPZONEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FreeStyleAnimClipGroupZoneInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7928B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FreeStyleAnimClipGroupZoneInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FREESTYLEANIMCLIPGROUPZONEINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FreeStyleAnimClipGroupZoneInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FREESTYLEANIMCLIPGROUPZONEINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FreeStyleAnimClipGroupZoneInfo) == 0x30, "FreeStyleAnimClipGroupZoneInfo size mismatch");
static_assert(offsetof(FreeStyleAnimClipGroupZoneInfo, ClipNames) == 0x10, "FreeStyleAnimClipGroupZoneInfo.ClipNames offset mismatch");
static_assert(offsetof(FreeStyleAnimClipGroupZoneInfo, TransitionType) == 0x18, "FreeStyleAnimClipGroupZoneInfo.TransitionType offset mismatch");
static_assert(offsetof(FreeStyleAnimClipGroupZoneInfo, ZoneList) == 0x20, "FreeStyleAnimClipGroupZoneInfo.ZoneList offset mismatch");
static_assert(offsetof(FreeStyleAnimClipGroupZoneInfo, ClipHashSet) == 0x28, "FreeStyleAnimClipGroupZoneInfo.ClipHashSet offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
