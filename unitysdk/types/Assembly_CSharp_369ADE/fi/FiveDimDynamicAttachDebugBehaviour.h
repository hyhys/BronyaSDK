#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICATTACHDEBUGBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xE85DA70)

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct FiveDimDynamicAttachDebugBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80448u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetEntityID = 0x18u;
    static constexpr ::std::size_t kField_AttachTarget = 0x20u;
    static constexpr ::std::size_t kField_AttachPointName = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE85DA70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimDynamicAttachDebugBehaviour_TypeDefinitionIndex = 80448u;
#pragma pack(push, 1)
class FiveDimDynamicAttachDebugBehaviour : public ::UnityEngine::MonoBehaviour {
public:
    ::System::UInt32 TargetEntityID; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::LittleGame::FiveDim::FiveDimEntityBehaviour* AttachTarget; // 0x20
    ::System::String* AttachPointName; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE85DA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICATTACHDEBUGBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICATTACHDEBUGBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimDynamicAttachDebugBehaviour) == 0x30, "FiveDimDynamicAttachDebugBehaviour size mismatch");
static_assert(offsetof(FiveDimDynamicAttachDebugBehaviour, TargetEntityID) == 0x18, "FiveDimDynamicAttachDebugBehaviour.TargetEntityID offset mismatch");
static_assert(offsetof(FiveDimDynamicAttachDebugBehaviour, AttachTarget) == 0x20, "FiveDimDynamicAttachDebugBehaviour.AttachTarget offset mismatch");
static_assert(offsetof(FiveDimDynamicAttachDebugBehaviour, AttachPointName) == 0x28, "FiveDimDynamicAttachDebugBehaviour.AttachPointName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FiveDim
