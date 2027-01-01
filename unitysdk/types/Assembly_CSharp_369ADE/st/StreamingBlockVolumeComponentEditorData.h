#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StreamingBlockVolumeComponentData.h"

#define RPG_GAMECORE_STREAMINGBLOCKVOLUMECOMPONENTEDITORDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFC45CD0)
#define RPG_GAMECORE_STREAMINGBLOCKVOLUMECOMPONENTEDITORDATA_GET_EFFECTBLOCKSHIDEORHLODTAG_OFFSET UNITYSDK_OFFSET(0xFC45C60)
#define RPG_GAMECORE_STREAMINGBLOCKVOLUMECOMPONENTEDITORDATA_SET_EFFECTBLOCKSHIDEORHLODTAG_OFFSET UNITYSDK_OFFSET(0xFC45C70)

namespace RPG::GameCore {
namespace offsets {
struct StreamingBlockVolumeComponentEditorData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55889u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__effectBlocksHideOrHlodTag = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFC45CD0u;
    static constexpr ::std::uintptr_t kRva_get_EffectBlocksHideOrHLODTag = 0xFC45C60u;
    static constexpr ::std::uintptr_t kRva_set_EffectBlocksHideOrHLODTag = 0xFC45C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StreamingBlockVolumeComponentEditorData_TypeDefinitionIndex = 55889u;
#pragma pack(push, 1)
class StreamingBlockVolumeComponentEditorData : public ::RPG::GameCore::StreamingBlockVolumeComponentData {
public:
    ::RPG::GameCore::HoyoTagContainer* _effectBlocksHideOrHlodTag; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFC45CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STREAMINGBLOCKVOLUMECOMPONENTEDITORDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STREAMINGBLOCKVOLUMECOMPONENTEDITORDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EffectBlocksHideOrHLODTag = ::RPG::GameCore::HoyoTagContainer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectBlocksHideOrHLODTag { static constexpr ::std::uintptr_t rva = 0xFC45C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectBlocksHideOrHLODTag"; using Fn = Fn_get_EffectBlocksHideOrHLODTag; };
    ::RPG::GameCore::HoyoTagContainer* get_EffectBlocksHideOrHLODTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STREAMINGBLOCKVOLUMECOMPONENTEDITORDATA_GET_EFFECTBLOCKSHIDEORHLODTAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::HoyoTagContainer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STREAMINGBLOCKVOLUMECOMPONENTEDITORDATA_GET_EFFECTBLOCKSHIDEORHLODTAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EffectBlocksHideOrHLODTag = ::System::Void (*)(void*, ::RPG::GameCore::HoyoTagContainer*, const ::MethodInfo*);
    struct Hook_set_EffectBlocksHideOrHLODTag { static constexpr ::std::uintptr_t rva = 0xFC45C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EffectBlocksHideOrHLODTag"; using Fn = Fn_set_EffectBlocksHideOrHLODTag; };
    ::System::Void set_EffectBlocksHideOrHLODTag(::RPG::GameCore::HoyoTagContainer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STREAMINGBLOCKVOLUMECOMPONENTEDITORDATA_SET_EFFECTBLOCKSHIDEORHLODTAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::HoyoTagContainer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STREAMINGBLOCKVOLUMECOMPONENTEDITORDATA_SET_EFFECTBLOCKSHIDEORHLODTAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StreamingBlockVolumeComponentEditorData) == 0x48, "StreamingBlockVolumeComponentEditorData size mismatch");
static_assert(offsetof(StreamingBlockVolumeComponentEditorData, _effectBlocksHideOrHlodTag) == 0x40, "StreamingBlockVolumeComponentEditorData._effectBlocksHideOrHlodTag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
