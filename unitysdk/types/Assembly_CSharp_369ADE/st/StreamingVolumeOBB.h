#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define STREAMINGVOLUMEOBB_CTOR_OFFSET UNITYSDK_OFFSET(0xFE847D0)
#define STREAMINGVOLUMEOBB_UPDATEBITSTATE_OFFSET UNITYSDK_OFFSET(0xFE84540)

namespace offsets {
struct StreamingVolumeOBB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49163u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Size = 0x18u;
    static constexpr ::std::size_t kField_Priority = 0x24u;
    static constexpr ::std::size_t kField_EffectBlocks = 0x28u;
    static constexpr ::std::size_t kField_ForceHLODBlocks = 0x30u;
    static constexpr ::std::size_t kField_ForceHideBlocks = 0x38u;
    static constexpr ::std::size_t kField_DCOCDBCPKOF = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE847D0u;
    static constexpr ::std::uintptr_t kRva_UpdateBitState = 0xFE84540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StreamingVolumeOBB_TypeDefinitionIndex = 49163u;
#pragma pack(push, 1)
class StreamingVolumeOBB : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Vector3 Size; // 0x18
    ::System::Int32 Priority; // 0x24
    ::Il2CppList<::RPG::GameCore::StreamingVolumeBlockParam*>* EffectBlocks; // 0x28
    ::System::Collections::BitArray* ForceHLODBlocks; // 0x30
    ::System::Collections::BitArray* ForceHideBlocks; // 0x38
    ::UnityEngine::Bounds DCOCDBCPKOF; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE847D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STREAMINGVOLUMEOBB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STREAMINGVOLUMEOBB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateBitState = ::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::System::Int32>*, const ::MethodInfo*);
    struct Hook_UpdateBitState { static constexpr ::std::uintptr_t rva = 0xFE84540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateBitState"; using Fn = Fn_UpdateBitState; };
    ::System::Void UpdateBitState(::Il2CppDictionary<::System::String*, ::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STREAMINGVOLUMEOBB_UPDATEBITSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STREAMINGVOLUMEOBB_UPDATEBITSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StreamingVolumeOBB) == 0x58, "StreamingVolumeOBB size mismatch");
static_assert(offsetof(StreamingVolumeOBB, Size) == 0x18, "StreamingVolumeOBB.Size offset mismatch");
static_assert(offsetof(StreamingVolumeOBB, Priority) == 0x24, "StreamingVolumeOBB.Priority offset mismatch");
static_assert(offsetof(StreamingVolumeOBB, EffectBlocks) == 0x28, "StreamingVolumeOBB.EffectBlocks offset mismatch");
static_assert(offsetof(StreamingVolumeOBB, ForceHLODBlocks) == 0x30, "StreamingVolumeOBB.ForceHLODBlocks offset mismatch");
static_assert(offsetof(StreamingVolumeOBB, ForceHideBlocks) == 0x38, "StreamingVolumeOBB.ForceHideBlocks offset mismatch");
static_assert(offsetof(StreamingVolumeOBB, DCOCDBCPKOF) == 0x40, "StreamingVolumeOBB.DCOCDBCPKOF offset mismatch");
UNITYSDK_DIAG_POP
