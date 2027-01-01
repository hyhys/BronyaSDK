#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMEENTITYSTATISTICS_CTOR_OFFSET UNITYSDK_OFFSET(0xFD0BBB0)
#define RPG_GAMEENTITYSTATISTICS_EXPORTFRAMEENTITYSTATISTICSDATAJSON_OFFSET UNITYSDK_OFFSET(0xFD0BB10)
#define RPG_GAMEENTITYSTATISTICS_EXPORTFRAMEENTITYREFASSETDATAJSON_OFFSET UNITYSDK_OFFSET(0xFD0BB60)

namespace RPG {
namespace offsets {
struct GameEntityStatistics_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53879u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD0BBB0u;
    static constexpr ::std::uintptr_t kRva_ExportFrameEntityStatisticsDataJson = 0xFD0BB10u;
    static constexpr ::std::uintptr_t kRva_ExportFrameEntityRefAssetDataJson = 0xFD0BB60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GameEntityStatistics_TypeDefinitionIndex = 53879u;
#pragma pack(push, 1)
class GameEntityStatistics : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD0BBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMEENTITYSTATISTICS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMEENTITYSTATISTICS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ExportFrameEntityStatisticsDataJson = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_ExportFrameEntityStatisticsDataJson { static constexpr ::std::uintptr_t rva = 0xFD0BB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExportFrameEntityStatisticsDataJson"; using Fn = Fn_ExportFrameEntityStatisticsDataJson; };
    static ::System::String* ExportFrameEntityStatisticsDataJson(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMEENTITYSTATISTICS_EXPORTFRAMEENTITYSTATISTICSDATAJSON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMEENTITYSTATISTICS_EXPORTFRAMEENTITYSTATISTICSDATAJSON_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ExportFrameEntityRefAssetDataJson = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_ExportFrameEntityRefAssetDataJson { static constexpr ::std::uintptr_t rva = 0xFD0BB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExportFrameEntityRefAssetDataJson"; using Fn = Fn_ExportFrameEntityRefAssetDataJson; };
    static ::System::String* ExportFrameEntityRefAssetDataJson(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMEENTITYSTATISTICS_EXPORTFRAMEENTITYREFASSETDATAJSON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMEENTITYSTATISTICS_EXPORTFRAMEENTITYREFASSETDATAJSON_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GameEntityStatistics) == 0x10, "GameEntityStatistics size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG
