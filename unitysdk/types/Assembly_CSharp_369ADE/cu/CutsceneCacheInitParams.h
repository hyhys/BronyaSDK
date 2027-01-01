#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ge/GenderType.h"

#define RPG_CLIENT_CUTSCENECACHEINITPARAMS_CTOR_OFFSET UNITYSDK_OFFSET(0xDE99670)

namespace RPG::Client {
namespace offsets {
struct CutsceneCacheInitParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62092u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CutsceneName = 0x10u;
    static constexpr ::std::size_t kField_HeroGender = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE99670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CutsceneCacheInitParams_TypeDefinitionIndex = 62092u;
#pragma pack(push, 1)
class CutsceneCacheInitParams : public ::Il2CppObject {
public:
    ::System::String* CutsceneName; // 0x10
    ::RPG::GameCore::GenderType HeroGender; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::GenderType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE99670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::RPG::GameCore::GenderType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUTSCENECACHEINITPARAMS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::GenderType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUTSCENECACHEINITPARAMS_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CutsceneCacheInitParams) == 0x20, "CutsceneCacheInitParams size mismatch");
static_assert(offsetof(CutsceneCacheInitParams, CutsceneName) == 0x10, "CutsceneCacheInitParams.CutsceneName offset mismatch");
static_assert(offsetof(CutsceneCacheInitParams, HeroGender) == 0x18, "CutsceneCacheInitParams.HeroGender offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
