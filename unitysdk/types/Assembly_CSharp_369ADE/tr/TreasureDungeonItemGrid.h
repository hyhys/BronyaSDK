#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TreasureDungeonBaseGrid.h"

#define RPG_CLIENT_TREASUREDUNGEONITEMGRID_CTOR_OFFSET UNITYSDK_OFFSET(0xF7848F0)
#define RPG_CLIENT_TREASUREDUNGEONITEMGRID_GET_ITEMROW_OFFSET UNITYSDK_OFFSET(0xF788350)
#define RPG_CLIENT_TREASUREDUNGEONITEMGRID_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xF7883B0)
#define RPG_CLIENT_TREASUREDUNGEONITEMGRID_GET_ISBUFF_OFFSET UNITYSDK_OFFSET(0xF7884D0)

namespace RPG::Client {
namespace offsets {
struct TreasureDungeonItemGrid_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71342u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7848F0u;
    static constexpr ::std::uintptr_t kRva_get_ItemRow = 0xF788350u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xF7883B0u;
    static constexpr int kSlot_get_IconPath = 4;
    static constexpr ::std::uintptr_t kRva_get_IsBuff = 0xF7884D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TreasureDungeonItemGrid_TypeDefinitionIndex = 71342u;
#pragma pack(push, 1)
class TreasureDungeonItemGrid : public ::RPG::Client::TreasureDungeonBaseGrid {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7848F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONITEMGRID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONITEMGRID_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemRow = ::RPG::GameCore::TreasureDungeonItemConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemRow { static constexpr ::std::uintptr_t rva = 0xF788350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemRow"; using Fn = Fn_get_ItemRow; };
    ::RPG::GameCore::TreasureDungeonItemConfigRow* get_ItemRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONITEMGRID_GET_ITEMROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TreasureDungeonItemConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONITEMGRID_GET_ITEMROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xF7883B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONITEMGRID_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONITEMGRID_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_IconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_IsBuff = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBuff { static constexpr ::std::uintptr_t rva = 0xF7884D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBuff"; using Fn = Fn_get_IsBuff; };
    ::System::Boolean get_IsBuff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONITEMGRID_GET_ISBUFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONITEMGRID_GET_ISBUFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TreasureDungeonItemGrid) == 0x30, "TreasureDungeonItemGrid size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
