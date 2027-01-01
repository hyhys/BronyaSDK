#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_LEVELJSONTABLE_LOADALLCONFIG_OFFSET UNITYSDK_OFFSET(0xFBBD310)
#define RPG_GAMECORE_LEVELJSONTABLE_UNLOADALLCONFIG_OFFSET UNITYSDK_OFFSET(0xFBBD350)
#define RPG_GAMECORE_LEVELJSONTABLE_LOADLEVELGRAPHCONFIG_OFFSET UNITYSDK_OFFSET(0xFBBD390)
#define RPG_GAMECORE_LEVELJSONTABLE_GETLEVELGRAPHCONFIGBYSTAGEID_OFFSET UNITYSDK_OFFSET(0xFBBD420)
#define RPG_GAMECORE_LEVELJSONTABLE_GETLEVELGRAPHPERFORMANCEGENDERINFO_OFFSET UNITYSDK_OFFSET(0xFBBD520)

namespace RPG::GameCore {
namespace offsets {
struct LevelJsonTable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58865u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_LoadAllConfig = 0xFBBD310u;
    static constexpr ::std::uintptr_t kRva_UnloadAllConfig = 0xFBBD350u;
    static constexpr ::std::uintptr_t kRva_LoadLevelGraphConfig = 0xFBBD390u;
    static constexpr ::std::uintptr_t kRva_GetLevelGraphConfigByStageID = 0xFBBD420u;
    static constexpr ::std::uintptr_t kRva_GetLevelGraphPerformanceGenderInfo = 0xFBBD520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelJsonTable_TypeDefinitionIndex = 58865u;
#pragma pack(push, 1)
class LevelJsonTable : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_LoadAllConfig = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_LoadAllConfig { static constexpr ::std::uintptr_t rva = 0xFBBD310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAllConfig"; using Fn = Fn_LoadAllConfig; };
    static ::System::Void LoadAllConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELJSONTABLE_LOADALLCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELJSONTABLE_LOADALLCONFIG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_UnloadAllConfig = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_UnloadAllConfig { static constexpr ::std::uintptr_t rva = 0xFBBD350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnloadAllConfig"; using Fn = Fn_UnloadAllConfig; };
    static ::System::Void UnloadAllConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELJSONTABLE_UNLOADALLCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELJSONTABLE_UNLOADALLCONFIG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LoadLevelGraphConfig = ::RPG::GameCore::LevelGraphConfig* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LoadLevelGraphConfig { static constexpr ::std::uintptr_t rva = 0xFBBD390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadLevelGraphConfig"; using Fn = Fn_LoadLevelGraphConfig; };
    static ::RPG::GameCore::LevelGraphConfig* LoadLevelGraphConfig(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELJSONTABLE_LOADLEVELGRAPHCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelGraphConfig* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELJSONTABLE_LOADLEVELGRAPHCONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetLevelGraphConfigByStageID = ::RPG::GameCore::LevelGraphConfig* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetLevelGraphConfigByStageID { static constexpr ::std::uintptr_t rva = 0xFBBD420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLevelGraphConfigByStageID"; using Fn = Fn_GetLevelGraphConfigByStageID; };
    static ::RPG::GameCore::LevelGraphConfig* GetLevelGraphConfigByStageID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELJSONTABLE_GETLEVELGRAPHCONFIGBYSTAGEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelGraphConfig* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELJSONTABLE_GETLEVELGRAPHCONFIGBYSTAGEID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetLevelGraphPerformanceGenderInfo = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetLevelGraphPerformanceGenderInfo { static constexpr ::std::uintptr_t rva = 0xFBBD520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLevelGraphPerformanceGenderInfo"; using Fn = Fn_GetLevelGraphPerformanceGenderInfo; };
    static ::System::String* GetLevelGraphPerformanceGenderInfo(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELJSONTABLE_GETLEVELGRAPHPERFORMANCEGENDERINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELJSONTABLE_GETLEVELGRAPHPERFORMANCEGENDERINFO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelJsonTable) == 0x10, "LevelJsonTable size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
