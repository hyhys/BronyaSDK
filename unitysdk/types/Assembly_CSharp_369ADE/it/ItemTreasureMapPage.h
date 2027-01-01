#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ITEMTREASUREMAPPAGE_CTOR_OFFSET UNITYSDK_OFFSET(0xE7679A0)
#define RPG_CLIENT_ITEMTREASUREMAPPAGE_GET_INDEX_OFFSET UNITYSDK_OFFSET(0xE767E20)
#define RPG_CLIENT_ITEMTREASUREMAPPAGE_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xE767E70)
#define RPG_CLIENT_ITEMTREASUREMAPPAGE_GET_DESC_OFFSET UNITYSDK_OFFSET(0xE767EE0)
#define RPG_CLIENT_ITEMTREASUREMAPPAGE_GET_IMAGE_OFFSET UNITYSDK_OFFSET(0xE767F50)

namespace RPG::Client {
namespace offsets {
struct ItemTreasureMapPage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68868u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7679A0u;
    static constexpr ::std::uintptr_t kRva_get_Index = 0xE767E20u;
    static constexpr ::std::uintptr_t kRva_get_Title = 0xE767E70u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xE767EE0u;
    static constexpr ::std::uintptr_t kRva_get_Image = 0xE767F50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ItemTreasureMapPage_TypeDefinitionIndex = 68868u;
#pragma pack(push, 1)
class ItemTreasureMapPage : public ::Il2CppObject {
public:
    ::RPG::GameCore::ItemCureInfoDataRow* m_Row; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ItemCureInfoDataRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7679A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ItemCureInfoDataRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMTREASUREMAPPAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ItemCureInfoDataRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMTREASUREMAPPAGE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Index = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Index { static constexpr ::std::uintptr_t rva = 0xE767E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Index"; using Fn = Fn_get_Index; };
    ::System::Int32 get_Index(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMTREASUREMAPPAGE_GET_INDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMTREASUREMAPPAGE_GET_INDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Title = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0xE767E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::RPG::Client::TextID get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMTREASUREMAPPAGE_GET_TITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMTREASUREMAPPAGE_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xE767EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMTREASUREMAPPAGE_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMTREASUREMAPPAGE_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Image = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Image { static constexpr ::std::uintptr_t rva = 0xE767F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Image"; using Fn = Fn_get_Image; };
    ::System::String* get_Image(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMTREASUREMAPPAGE_GET_IMAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMTREASUREMAPPAGE_GET_IMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ItemTreasureMapPage) == 0x18, "ItemTreasureMapPage size mismatch");
static_assert(offsetof(ItemTreasureMapPage, m_Row) == 0x10, "ItemTreasureMapPage.m_Row offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
