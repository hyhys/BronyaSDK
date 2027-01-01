#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/an/AnimZoneTransition.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FREESTYLEANIMCLIPZONEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F792C40)
#define RPG_GAMECORE_FREESTYLEANIMCLIPZONEINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F792AB0)

namespace RPG::GameCore {
namespace offsets {
struct FreeStyleAnimClipZoneInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16899u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ClipName = 0x10u;
    static constexpr ::std::size_t kField_TransitionType = 0x18u;
    static constexpr ::std::size_t kField_ZoneList = 0x20u;
    static constexpr ::std::size_t kField_ClipHash = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F792C40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F792AB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FreeStyleAnimClipZoneInfo_TypeDefinitionIndex = 16899u;
#pragma pack(push, 1)
class FreeStyleAnimClipZoneInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* ClipName; // 0x10
    ::RPG::GameCore::AnimZoneTransition TransitionType; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppArray<::RPG::GameCore::AnimationZone*>* ZoneList; // 0x20
    ::System::Int32 ClipHash; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F792C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FREESTYLEANIMCLIPZONEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FREESTYLEANIMCLIPZONEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FreeStyleAnimClipZoneInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F792AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FreeStyleAnimClipZoneInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FREESTYLEANIMCLIPZONEINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FreeStyleAnimClipZoneInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FREESTYLEANIMCLIPZONEINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FreeStyleAnimClipZoneInfo) == 0x30, "FreeStyleAnimClipZoneInfo size mismatch");
static_assert(offsetof(FreeStyleAnimClipZoneInfo, ClipName) == 0x10, "FreeStyleAnimClipZoneInfo.ClipName offset mismatch");
static_assert(offsetof(FreeStyleAnimClipZoneInfo, TransitionType) == 0x18, "FreeStyleAnimClipZoneInfo.TransitionType offset mismatch");
static_assert(offsetof(FreeStyleAnimClipZoneInfo, ZoneList) == 0x20, "FreeStyleAnimClipZoneInfo.ZoneList offset mismatch");
static_assert(offsetof(FreeStyleAnimClipZoneInfo, ClipHash) == 0x28, "FreeStyleAnimClipZoneInfo.ClipHash offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
