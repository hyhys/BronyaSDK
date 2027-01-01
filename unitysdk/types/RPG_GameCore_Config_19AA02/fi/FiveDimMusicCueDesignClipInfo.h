#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FIVEDIMMUSICCUEDESIGNCLIPINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F76EAC0)
#define RPG_GAMECORE_FIVEDIMMUSICCUEDESIGNCLIPINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F76E8A0)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimMusicCueDesignClipInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19600u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::size_t kField_Name = 0x18u;
    static constexpr ::std::size_t kField_TrackIndex = 0x20u;
    static constexpr ::std::size_t kField_StartTime = 0x24u;
    static constexpr ::std::size_t kField_Duration = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F76EAC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F76E8A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimMusicCueDesignClipInfo_TypeDefinitionIndex = 19600u;
#pragma pack(push, 1)
class FiveDimMusicCueDesignClipInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 ID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* Name; // 0x18
    ::System::Int32 TrackIndex; // 0x20
    ::System::Single StartTime; // 0x24
    ::System::Single Duration; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F76EAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMMUSICCUEDESIGNCLIPINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMMUSICCUEDESIGNCLIPINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimMusicCueDesignClipInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F76E8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimMusicCueDesignClipInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMMUSICCUEDESIGNCLIPINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimMusicCueDesignClipInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMMUSICCUEDESIGNCLIPINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimMusicCueDesignClipInfo) == 0x30, "FiveDimMusicCueDesignClipInfo size mismatch");
static_assert(offsetof(FiveDimMusicCueDesignClipInfo, ID) == 0x10, "FiveDimMusicCueDesignClipInfo.ID offset mismatch");
static_assert(offsetof(FiveDimMusicCueDesignClipInfo, Name) == 0x18, "FiveDimMusicCueDesignClipInfo.Name offset mismatch");
static_assert(offsetof(FiveDimMusicCueDesignClipInfo, TrackIndex) == 0x20, "FiveDimMusicCueDesignClipInfo.TrackIndex offset mismatch");
static_assert(offsetof(FiveDimMusicCueDesignClipInfo, StartTime) == 0x24, "FiveDimMusicCueDesignClipInfo.StartTime offset mismatch");
static_assert(offsetof(FiveDimMusicCueDesignClipInfo, Duration) == 0x28, "FiveDimMusicCueDesignClipInfo.Duration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
