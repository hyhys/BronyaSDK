#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONONODESWITCHBYGENDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEC59F00)
#define RPG_CLIENT_MONONODESWITCHBYGENDER_START_OFFSET UNITYSDK_OFFSET(0xEC59DD0)

namespace RPG::Client {
namespace offsets {
struct MonoNodeSwitchByGender_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76129u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MaleActiveRT = 0x18u;
    static constexpr ::std::size_t kField_FemaleActiveRT = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC59F00u;
    static constexpr ::std::uintptr_t kRva_Start = 0xEC59DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoNodeSwitchByGender_TypeDefinitionIndex = 76129u;
#pragma pack(push, 1)
class MonoNodeSwitchByGender : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::RectTransform* MaleActiveRT; // 0x18
    ::UnityEngine::RectTransform* FemaleActiveRT; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC59F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONONODESWITCHBYGENDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONONODESWITCHBYGENDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xEC59DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONONODESWITCHBYGENDER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONONODESWITCHBYGENDER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoNodeSwitchByGender) == 0x28, "MonoNodeSwitchByGender size mismatch");
static_assert(offsetof(MonoNodeSwitchByGender, MaleActiveRT) == 0x18, "MonoNodeSwitchByGender.MaleActiveRT offset mismatch");
static_assert(offsetof(MonoNodeSwitchByGender, FemaleActiveRT) == 0x20, "MonoNodeSwitchByGender.FemaleActiveRT offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
