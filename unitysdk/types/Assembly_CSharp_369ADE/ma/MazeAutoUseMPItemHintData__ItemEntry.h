#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MAZEAUTOUSEMPITEMHINTDATA_ITEMENTRY_GETITEMICONPATH_OFFSET UNITYSDK_OFFSET(0xFCB60)

namespace RPG::Client {
namespace offsets {
struct MazeAutoUseMPItemHintData__ItemEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64735u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ConfigID = 0x0u;
    static constexpr ::std::size_t kField_Count = 0x4u;
    static constexpr ::std::uintptr_t kRva_GetItemIconPath = 0xFCB60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MazeAutoUseMPItemHintData__ItemEntry_TypeDefinitionIndex = 64735u;
#pragma pack(push, 1)
struct MazeAutoUseMPItemHintData__ItemEntry {
    ::System::UInt32 ConfigID; // 0x0
    ::System::Int32 Count; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetItemIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetItemIconPath { static constexpr ::std::uintptr_t rva = 0xFCB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetItemIconPath"; using Fn = Fn_GetItemIconPath; };
    ::System::String* GetItemIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZEAUTOUSEMPITEMHINTDATA_ITEMENTRY_GETITEMICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZEAUTOUSEMPITEMHINTDATA_ITEMENTRY_GETITEMICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MazeAutoUseMPItemHintData__ItemEntry) == 0x8, "MazeAutoUseMPItemHintData__ItemEntry size mismatch");
static_assert(offsetof(MazeAutoUseMPItemHintData__ItemEntry, ConfigID) == 0x0, "MazeAutoUseMPItemHintData__ItemEntry.ConfigID offset mismatch");
static_assert(offsetof(MazeAutoUseMPItemHintData__ItemEntry, Count) == 0x4, "MazeAutoUseMPItemHintData__ItemEntry.Count offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
