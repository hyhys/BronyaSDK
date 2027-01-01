#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_EVOLVETALKCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xFB12C90)

namespace RPG::GameCore {
namespace offsets {
struct EvolveTalkConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61057u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TalkIDs = 0x10u;
    static constexpr ::std::size_t kField_OnFinish = 0x18u;
    static constexpr ::std::size_t kField_Season = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB12C90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvolveTalkConfig_TypeDefinitionIndex = 61057u;
#pragma pack(push, 1)
class EvolveTalkConfig : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* TalkIDs; // 0x10
    ::System::Action* OnFinish; // 0x18
    ::System::UInt32 Season; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB12C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVETALKCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVETALKCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvolveTalkConfig) == 0x28, "EvolveTalkConfig size mismatch");
static_assert(offsetof(EvolveTalkConfig, TalkIDs) == 0x10, "EvolveTalkConfig.TalkIDs offset mismatch");
static_assert(offsetof(EvolveTalkConfig, OnFinish) == 0x18, "EvolveTalkConfig.OnFinish offset mismatch");
static_assert(offsetof(EvolveTalkConfig, Season) == 0x20, "EvolveTalkConfig.Season offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
