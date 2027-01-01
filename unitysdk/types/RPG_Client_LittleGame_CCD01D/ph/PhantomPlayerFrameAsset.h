#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPG_CLIENT_LITTLEGAME_FIVEDIM_PHANTOMPLAYERFRAMEASSET_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA24560)

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct PhantomPlayerFrameAsset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45225u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FrameData = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA24560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhantomPlayerFrameAsset_TypeDefinitionIndex = 45225u;
#pragma pack(push, 1)
class PhantomPlayerFrameAsset : public ::UnityEngine::ScriptableObject {
public:
    ::RPG::Client::LittleGame::FiveDim::PhantomPlayerRecordFrames* FrameData; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA24560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_PHANTOMPLAYERFRAMEASSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_PHANTOMPLAYERFRAMEASSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhantomPlayerFrameAsset) == 0x20, "PhantomPlayerFrameAsset size mismatch");
static_assert(offsetof(PhantomPlayerFrameAsset, FrameData) == 0x18, "PhantomPlayerFrameAsset.FrameData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FiveDim
