#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MAZEBUFFTOASTTABLE_LOADALLCONFIG_OFFSET UNITYSDK_OFFSET(0xE9F45A0)
#define RPG_CLIENT_MAZEBUFFTOASTTABLE_UNLOADALLCONFIG_OFFSET UNITYSDK_OFFSET(0xE9F4760)
#define RPG_CLIENT_MAZEBUFFTOASTTABLE_GETCONFIG_OFFSET UNITYSDK_OFFSET(0xE9F4800)

namespace RPG::Client {
namespace offsets {
struct MazeBuffToastTable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76651u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_MazeBuffToastLookup = 0x5A320u;
    static constexpr ::std::uintptr_t kRva_LoadAllConfig = 0xE9F45A0u;
    static constexpr ::std::uintptr_t kRva_UnLoadAllConfig = 0xE9F4760u;
    static constexpr ::std::uintptr_t kRva_GetConfig = 0xE9F4800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MazeBuffToastTable_TypeDefinitionIndex = 76651u;
#pragma pack(push, 1)
class MazeBuffToastTable : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::SingleMazeBuffToastConfig*>** StaticGet_m_MazeBuffToastLookup() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::SingleMazeBuffToastConfig*>**>(::Il2CppClass::GetStaticFieldFromIndex(MazeBuffToastTable_TypeDefinitionIndex, 0x5A320u));
    }
    using Fn_LoadAllConfig = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_LoadAllConfig { static constexpr ::std::uintptr_t rva = 0xE9F45A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAllConfig"; using Fn = Fn_LoadAllConfig; };
    static ::System::Void LoadAllConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZEBUFFTOASTTABLE_LOADALLCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZEBUFFTOASTTABLE_LOADALLCONFIG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_UnLoadAllConfig = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_UnLoadAllConfig { static constexpr ::std::uintptr_t rva = 0xE9F4760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnLoadAllConfig"; using Fn = Fn_UnLoadAllConfig; };
    static ::System::Void UnLoadAllConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZEBUFFTOASTTABLE_UNLOADALLCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZEBUFFTOASTTABLE_UNLOADALLCONFIG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetConfig = ::RPG::GameCore::SingleMazeBuffToastConfig* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetConfig { static constexpr ::std::uintptr_t rva = 0xE9F4800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConfig"; using Fn = Fn_GetConfig; };
    static ::RPG::GameCore::SingleMazeBuffToastConfig* GetConfig(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZEBUFFTOASTTABLE_GETCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SingleMazeBuffToastConfig* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZEBUFFTOASTTABLE_GETCONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MazeBuffToastTable) == 0x10, "MazeBuffToastTable size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
