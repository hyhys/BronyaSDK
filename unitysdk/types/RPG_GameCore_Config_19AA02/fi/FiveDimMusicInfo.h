#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FIVEDIMMUSICINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F76F5E0)
#define RPG_GAMECORE_FIVEDIMMUSICINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F76F300)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimMusicInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19601u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MusicEventName = 0x10u;
    static constexpr ::std::size_t kField_MusicBeginEventName = 0x18u;
    static constexpr ::std::size_t kField_MusicEndEventName = 0x20u;
    static constexpr ::std::size_t kField_MusicTime = 0x28u;
    static constexpr ::std::size_t kField_MusicLength = 0x2Cu;
    static constexpr ::std::size_t kField_BeginTrimOffset = 0x30u;
    static constexpr ::std::size_t kField_BPM = 0x34u;
    static constexpr ::std::size_t kField_CueInfos = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F76F5E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F76F300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimMusicInfo_TypeDefinitionIndex = 19601u;
#pragma pack(push, 1)
class FiveDimMusicInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* MusicEventName; // 0x10
    ::System::String* MusicBeginEventName; // 0x18
    ::System::String* MusicEndEventName; // 0x20
    ::System::Single MusicTime; // 0x28
    ::System::Single MusicLength; // 0x2C
    ::System::Single BeginTrimOffset; // 0x30
    ::System::Single BPM; // 0x34
    ::Il2CppArray<::RPG::GameCore::FiveDimMusicCueInfo*>* CueInfos; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F76F5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMMUSICINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMMUSICINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimMusicInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F76F300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimMusicInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMMUSICINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimMusicInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMMUSICINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimMusicInfo) == 0x40, "FiveDimMusicInfo size mismatch");
static_assert(offsetof(FiveDimMusicInfo, MusicEventName) == 0x10, "FiveDimMusicInfo.MusicEventName offset mismatch");
static_assert(offsetof(FiveDimMusicInfo, MusicBeginEventName) == 0x18, "FiveDimMusicInfo.MusicBeginEventName offset mismatch");
static_assert(offsetof(FiveDimMusicInfo, MusicEndEventName) == 0x20, "FiveDimMusicInfo.MusicEndEventName offset mismatch");
static_assert(offsetof(FiveDimMusicInfo, MusicTime) == 0x28, "FiveDimMusicInfo.MusicTime offset mismatch");
static_assert(offsetof(FiveDimMusicInfo, MusicLength) == 0x2C, "FiveDimMusicInfo.MusicLength offset mismatch");
static_assert(offsetof(FiveDimMusicInfo, BeginTrimOffset) == 0x30, "FiveDimMusicInfo.BeginTrimOffset offset mismatch");
static_assert(offsetof(FiveDimMusicInfo, BPM) == 0x34, "FiveDimMusicInfo.BPM offset mismatch");
static_assert(offsetof(FiveDimMusicInfo, CueInfos) == 0x38, "FiveDimMusicInfo.CueInfos offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
