#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_MISSIONREPLAYUTILS_CTOR_OFFSET UNITYSDK_OFFSET(0xEB547E0)
#define RPG_CLIENT_MISSIONREPLAYUTILS_GETPERFORMANCEDESC_OFFSET UNITYSDK_OFFSET(0xEB543D0)
#define RPG_CLIENT_MISSIONREPLAYUTILS_ISREPLAYFEATURECLOSED_OFFSET UNITYSDK_OFFSET(0xEB54500)
#define RPG_CLIENT_MISSIONREPLAYUTILS_ISMISSIONSUPPORTREPLAY_OFFSET UNITYSDK_OFFSET(0xEB4DDF0)
#define RPG_CLIENT_MISSIONREPLAYUTILS_ISMISSIONHASPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xEB54680)
#define RPG_CLIENT_MISSIONREPLAYUTILS_BYTETOSIZESTRING_OFFSET UNITYSDK_OFFSET(0xEB54770)

namespace RPG::Client {
namespace offsets {
struct MissionReplayUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69336u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB547E0u;
    static constexpr ::std::uintptr_t kRva_GetPerformanceDesc = 0xEB543D0u;
    static constexpr ::std::uintptr_t kRva_IsReplayFeatureClosed = 0xEB54500u;
    static constexpr ::std::uintptr_t kRva_IsMissionSupportReplay = 0xEB4DDF0u;
    static constexpr ::std::uintptr_t kRva_IsMissionHasPerformance = 0xEB54680u;
    static constexpr ::std::uintptr_t kRva_ByteToSizeString = 0xEB54770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MissionReplayUtils_TypeDefinitionIndex = 69336u;
#pragma pack(push, 1)
class MissionReplayUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB547E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYUTILS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYUTILS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPerformanceDesc = ::RPG::Client::TextID (*)(::RPG::GameCore::ELevelPerformanceType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPerformanceDesc { static constexpr ::std::uintptr_t rva = 0xEB543D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPerformanceDesc"; using Fn = Fn_GetPerformanceDesc; };
    static ::RPG::Client::TextID GetPerformanceDesc(::RPG::GameCore::ELevelPerformanceType a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYUTILS_GETPERFORMANCEDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(::RPG::GameCore::ELevelPerformanceType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYUTILS_GETPERFORMANCEDESC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsReplayFeatureClosed = ::System::Boolean (*)(::RPG::Client::MissionChronicleBasePathData*, const ::MethodInfo*);
    struct Hook_IsReplayFeatureClosed { static constexpr ::std::uintptr_t rva = 0xEB54500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsReplayFeatureClosed"; using Fn = Fn_IsReplayFeatureClosed; };
    static ::System::Boolean IsReplayFeatureClosed(::RPG::Client::MissionChronicleBasePathData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYUTILS_ISREPLAYFEATURECLOSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::MissionChronicleBasePathData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYUTILS_ISREPLAYFEATURECLOSED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsMissionSupportReplay = ::System::Boolean (*)(::RPG::Client::MissionChronicleBasePathData*, const ::MethodInfo*);
    struct Hook_IsMissionSupportReplay { static constexpr ::std::uintptr_t rva = 0xEB4DDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMissionSupportReplay"; using Fn = Fn_IsMissionSupportReplay; };
    static ::System::Boolean IsMissionSupportReplay(::RPG::Client::MissionChronicleBasePathData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYUTILS_ISMISSIONSUPPORTREPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::MissionChronicleBasePathData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYUTILS_ISMISSIONSUPPORTREPLAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsMissionHasPerformance = ::System::Boolean (*)(::RPG::Client::MissionChronicleBasePathData*, const ::MethodInfo*);
    struct Hook_IsMissionHasPerformance { static constexpr ::std::uintptr_t rva = 0xEB54680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMissionHasPerformance"; using Fn = Fn_IsMissionHasPerformance; };
    static ::System::Boolean IsMissionHasPerformance(::RPG::Client::MissionChronicleBasePathData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYUTILS_ISMISSIONHASPERFORMANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::MissionChronicleBasePathData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYUTILS_ISMISSIONHASPERFORMANCE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ByteToSizeString = ::System::String* (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_ByteToSizeString { static constexpr ::std::uintptr_t rva = 0xEB54770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ByteToSizeString"; using Fn = Fn_ByteToSizeString; };
    static ::System::String* ByteToSizeString(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYUTILS_BYTETOSIZESTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYUTILS_BYTETOSIZESTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MissionReplayUtils) == 0x10, "MissionReplayUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
