#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ITEMCUREINFODATAROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F882E50)
#define RPG_GAMECORE_ITEMCUREINFODATAROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8826C0)

namespace RPG::GameCore {
namespace offsets {
struct ItemCureInfoDataRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14402u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ImgPath = 0x10u;
    static constexpr ::std::size_t kField_CureInfoDesc = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x28u;
    static constexpr ::std::size_t kField_PageID = 0x2Cu;
    static constexpr ::std::size_t kField_CureInfoTitle = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F882E50u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8826C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ItemCureInfoDataRow_TypeDefinitionIndex = 14402u;
#pragma pack(push, 1)
class ItemCureInfoDataRow : public ::Il2CppObject {
public:
    ::System::String* ImgPath; // 0x10
    ::RPG::Client::TextID CureInfoDesc; // 0x18
    ::System::UInt32 ID; // 0x28
    ::System::UInt32 PageID; // 0x2C
    ::RPG::Client::TextID CureInfoTitle; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F882E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ITEMCUREINFODATAROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ITEMCUREINFODATAROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ItemCureInfoDataRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8826C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ItemCureInfoDataRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ITEMCUREINFODATAROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ItemCureInfoDataRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ITEMCUREINFODATAROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ItemCureInfoDataRow) == 0x40, "ItemCureInfoDataRow size mismatch");
static_assert(offsetof(ItemCureInfoDataRow, ImgPath) == 0x10, "ItemCureInfoDataRow.ImgPath offset mismatch");
static_assert(offsetof(ItemCureInfoDataRow, CureInfoDesc) == 0x18, "ItemCureInfoDataRow.CureInfoDesc offset mismatch");
static_assert(offsetof(ItemCureInfoDataRow, ID) == 0x28, "ItemCureInfoDataRow.ID offset mismatch");
static_assert(offsetof(ItemCureInfoDataRow, PageID) == 0x2C, "ItemCureInfoDataRow.PageID offset mismatch");
static_assert(offsetof(ItemCureInfoDataRow, CureInfoTitle) == 0x30, "ItemCureInfoDataRow.CureInfoTitle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
