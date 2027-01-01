#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TreasureDungeonBaseGrid.h"

#define RPG_CLIENT_TREASUREDUNGEONTRIALAVATARGRID_CTOR_OFFSET UNITYSDK_OFFSET(0xF784910)
#define RPG_CLIENT_TREASUREDUNGEONTRIALAVATARGRID_GET_AVATARPICKROW_OFFSET UNITYSDK_OFFSET(0xF793510)
#define RPG_CLIENT_TREASUREDUNGEONTRIALAVATARGRID_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xF793570)

namespace RPG::Client {
namespace offsets {
struct TreasureDungeonTrialAvatarGrid_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71348u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF784910u;
    static constexpr ::std::uintptr_t kRva_get_AvatarPickRow = 0xF793510u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xF793570u;
    static constexpr int kSlot_get_IconPath = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TreasureDungeonTrialAvatarGrid_TypeDefinitionIndex = 71348u;
#pragma pack(push, 1)
class TreasureDungeonTrialAvatarGrid : public ::RPG::Client::TreasureDungeonBaseGrid {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF784910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONTRIALAVATARGRID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONTRIALAVATARGRID_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarPickRow = ::RPG::GameCore::TreasureDungeonAvatarConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarPickRow { static constexpr ::std::uintptr_t rva = 0xF793510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarPickRow"; using Fn = Fn_get_AvatarPickRow; };
    ::RPG::GameCore::TreasureDungeonAvatarConfigRow* get_AvatarPickRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONTRIALAVATARGRID_GET_AVATARPICKROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TreasureDungeonAvatarConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONTRIALAVATARGRID_GET_AVATARPICKROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xF793570u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONTRIALAVATARGRID_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONTRIALAVATARGRID_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_IconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TreasureDungeonTrialAvatarGrid) == 0x30, "TreasureDungeonTrialAvatarGrid size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
