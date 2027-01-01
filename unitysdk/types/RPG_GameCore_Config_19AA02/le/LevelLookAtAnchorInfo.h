#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_LEVELLOOKATANCHORINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F89F910)
#define RPG_GAMECORE_LEVELLOOKATANCHORINFO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F894D70)

namespace RPG::GameCore {
namespace offsets {
struct LevelLookAtAnchorInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18147u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AreaName = 0x10u;
    static constexpr ::std::size_t kField_AnchorName = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F89F910u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F894D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelLookAtAnchorInfo_TypeDefinitionIndex = 18147u;
#pragma pack(push, 1)
class LevelLookAtAnchorInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* AreaName; // 0x10
    ::System::String* AnchorName; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F89F910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELLOOKATANCHORINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELLOOKATANCHORINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelLookAtAnchorInfo**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F894D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelLookAtAnchorInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELLOOKATANCHORINFO_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelLookAtAnchorInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELLOOKATANCHORINFO_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelLookAtAnchorInfo) == 0x20, "LevelLookAtAnchorInfo size mismatch");
static_assert(offsetof(LevelLookAtAnchorInfo, AreaName) == 0x10, "LevelLookAtAnchorInfo.AreaName offset mismatch");
static_assert(offsetof(LevelLookAtAnchorInfo, AnchorName) == 0x18, "LevelLookAtAnchorInfo.AnchorName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
