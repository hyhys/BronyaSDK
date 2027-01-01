#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FIVEDIMMUSICCUEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F76ECB0)
#define RPG_GAMECORE_FIVEDIMMUSICCUEINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F76EAD0)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimMusicCueInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19599u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CueName = 0x10u;
    static constexpr ::std::size_t kField_Time = 0x18u;
    static constexpr ::std::size_t kField_EventInfos = 0x20u;
    static constexpr ::std::size_t kField_CueGUID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F76ECB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F76EAD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimMusicCueInfo_TypeDefinitionIndex = 19599u;
#pragma pack(push, 1)
class FiveDimMusicCueInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* CueName; // 0x10
    ::System::Single Time; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppArray<::RPG::GameCore::FiveDimMusicEventInfo*>* EventInfos; // 0x20
    ::System::String* CueGUID; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F76ECB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMMUSICCUEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMMUSICCUEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimMusicCueInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F76EAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimMusicCueInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMMUSICCUEINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimMusicCueInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMMUSICCUEINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimMusicCueInfo) == 0x30, "FiveDimMusicCueInfo size mismatch");
static_assert(offsetof(FiveDimMusicCueInfo, CueName) == 0x10, "FiveDimMusicCueInfo.CueName offset mismatch");
static_assert(offsetof(FiveDimMusicCueInfo, Time) == 0x18, "FiveDimMusicCueInfo.Time offset mismatch");
static_assert(offsetof(FiveDimMusicCueInfo, EventInfos) == 0x20, "FiveDimMusicCueInfo.EventInfos offset mismatch");
static_assert(offsetof(FiveDimMusicCueInfo, CueGUID) == 0x28, "FiveDimMusicCueInfo.CueGUID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
