#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StageVolumeComponentData.h"

#define RPG_GAMECORE_STREAMINGBLOCKVOLUMECOMPONENTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC6F500)
#define RPG_GAMECORE_STREAMINGBLOCKVOLUMECOMPONENTDATA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC836C0)
#define RPG_GAMECORE_STREAMINGBLOCKVOLUMECOMPONENTDATA_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC6F510)
#define RPG_GAMECORE_STREAMINGBLOCKVOLUMECOMPONENTDATA_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1FC700F0)
#define RPG_GAMECORE_STREAMINGBLOCKVOLUMECOMPONENTDATA_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1FC837A0)

namespace RPG::GameCore {
namespace offsets {
struct StreamingBlockVolumeComponentData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19937u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EffectBlocks = 0x10u;
    static constexpr ::std::size_t kField_BlockAlias = 0x18u;
    static constexpr ::std::size_t kField_HLOD = 0x20u;
    static constexpr ::std::size_t kField_StreamingRatioComponent = 0x28u;
    static constexpr ::std::size_t kField_StreamingHLODComponent = 0x30u;
    static constexpr ::std::size_t kField_StreamingLightComponent = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC6F500u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC836C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC6F510u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1FC700F0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1FC837A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StreamingBlockVolumeComponentData_TypeDefinitionIndex = 19937u;
#pragma pack(push, 1)
class StreamingBlockVolumeComponentData : public ::RPG::GameCore::StageVolumeComponentData {
public:
    ::RPG::GameCore::HoyoTagContainer* EffectBlocks; // 0x10
    ::System::String* BlockAlias; // 0x18
    ::System::Boolean HLOD; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::RPG::GameCore::StreamingRatioVolumeData* StreamingRatioComponent; // 0x28
    ::RPG::GameCore::StreamingForceHLODVolumeData* StreamingHLODComponent; // 0x30
    ::RPG::GameCore::StreamingLightVolumeData* StreamingLightComponent; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC6F500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STREAMINGBLOCKVOLUMECOMPONENTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STREAMINGBLOCKVOLUMECOMPONENTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StreamingBlockVolumeComponentData**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC836C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::StreamingBlockVolumeComponentData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STREAMINGBLOCKVOLUMECOMPONENTDATA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StreamingBlockVolumeComponentData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STREAMINGBLOCKVOLUMECOMPONENTDATA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StreamingBlockVolumeComponentData*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC6F510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::StreamingBlockVolumeComponentData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STREAMINGBLOCKVOLUMECOMPONENTDATA_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StreamingBlockVolumeComponentData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STREAMINGBLOCKVOLUMECOMPONENTDATA_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::StreamingBlockVolumeComponentData**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1FC700F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::StreamingBlockVolumeComponentData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STREAMINGBLOCKVOLUMECOMPONENTDATA_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::StreamingBlockVolumeComponentData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STREAMINGBLOCKVOLUMECOMPONENTDATA_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::StreamingBlockVolumeComponentData*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1FC837A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::StreamingBlockVolumeComponentData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STREAMINGBLOCKVOLUMECOMPONENTDATA_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::StreamingBlockVolumeComponentData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STREAMINGBLOCKVOLUMECOMPONENTDATA_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StreamingBlockVolumeComponentData) == 0x40, "StreamingBlockVolumeComponentData size mismatch");
static_assert(offsetof(StreamingBlockVolumeComponentData, EffectBlocks) == 0x10, "StreamingBlockVolumeComponentData.EffectBlocks offset mismatch");
static_assert(offsetof(StreamingBlockVolumeComponentData, BlockAlias) == 0x18, "StreamingBlockVolumeComponentData.BlockAlias offset mismatch");
static_assert(offsetof(StreamingBlockVolumeComponentData, HLOD) == 0x20, "StreamingBlockVolumeComponentData.HLOD offset mismatch");
static_assert(offsetof(StreamingBlockVolumeComponentData, StreamingRatioComponent) == 0x28, "StreamingBlockVolumeComponentData.StreamingRatioComponent offset mismatch");
static_assert(offsetof(StreamingBlockVolumeComponentData, StreamingHLODComponent) == 0x30, "StreamingBlockVolumeComponentData.StreamingHLODComponent offset mismatch");
static_assert(offsetof(StreamingBlockVolumeComponentData, StreamingLightComponent) == 0x38, "StreamingBlockVolumeComponentData.StreamingLightComponent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
