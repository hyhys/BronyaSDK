#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_GRIDFIGHTGUIDETALKCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xFB488B0)

namespace RPG::GameCore {
namespace offsets {
struct GridFightGuideTalkConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55881u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnFinish = 0x10u;
    static constexpr ::std::size_t kField_TalkIDs = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB488B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGuideTalkConfig_TypeDefinitionIndex = 55881u;
#pragma pack(push, 1)
class GridFightGuideTalkConfig : public ::Il2CppObject {
public:
    ::System::Action* OnFinish; // 0x10
    ::Il2CppArray<::System::UInt32>* TalkIDs; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB488B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTGUIDETALKCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTGUIDETALKCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGuideTalkConfig) == 0x20, "GridFightGuideTalkConfig size mismatch");
static_assert(offsetof(GridFightGuideTalkConfig, OnFinish) == 0x10, "GridFightGuideTalkConfig.OnFinish offset mismatch");
static_assert(offsetof(GridFightGuideTalkConfig, TalkIDs) == 0x18, "GridFightGuideTalkConfig.TalkIDs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
