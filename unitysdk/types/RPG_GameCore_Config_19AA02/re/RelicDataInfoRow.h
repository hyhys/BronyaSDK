#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/re/RelicType.h"

#define RPG_GAMECORE_RELICDATAINFOROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA6C160)
#define RPG_GAMECORE_RELICDATAINFOROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA6B9A0)

namespace RPG::GameCore {
namespace offsets {
struct RelicDataInfoRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15172u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RelicName = 0x10u;
    static constexpr ::std::size_t kField_IconPath = 0x18u;
    static constexpr ::std::size_t kField_BGStoryContent = 0x20u;
    static constexpr ::std::size_t kField_ItemFigureIconPath = 0x28u;
    static constexpr ::std::size_t kField_ItemBGDesc = 0x30u;
    static constexpr ::std::size_t kField_BGStoryTitle = 0x38u;
    static constexpr ::std::size_t kField_Type = 0x40u;
    static constexpr ::std::size_t kField_SetID = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA6C160u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA6B9A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicDataInfoRow_TypeDefinitionIndex = 15172u;
#pragma pack(push, 1)
class RelicDataInfoRow : public ::Il2CppObject {
public:
    ::System::String* RelicName; // 0x10
    ::System::String* IconPath; // 0x18
    ::System::String* BGStoryContent; // 0x20
    ::System::String* ItemFigureIconPath; // 0x28
    ::System::String* ItemBGDesc; // 0x30
    ::System::String* BGStoryTitle; // 0x38
    ::RPG::GameCore::RelicType Type; // 0x40
    ::System::UInt32 SetID; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA6C160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RELICDATAINFOROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RELICDATAINFOROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RelicDataInfoRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA6B9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RelicDataInfoRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RELICDATAINFOROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RelicDataInfoRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RELICDATAINFOROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicDataInfoRow) == 0x48, "RelicDataInfoRow size mismatch");
static_assert(offsetof(RelicDataInfoRow, RelicName) == 0x10, "RelicDataInfoRow.RelicName offset mismatch");
static_assert(offsetof(RelicDataInfoRow, IconPath) == 0x18, "RelicDataInfoRow.IconPath offset mismatch");
static_assert(offsetof(RelicDataInfoRow, BGStoryContent) == 0x20, "RelicDataInfoRow.BGStoryContent offset mismatch");
static_assert(offsetof(RelicDataInfoRow, ItemFigureIconPath) == 0x28, "RelicDataInfoRow.ItemFigureIconPath offset mismatch");
static_assert(offsetof(RelicDataInfoRow, ItemBGDesc) == 0x30, "RelicDataInfoRow.ItemBGDesc offset mismatch");
static_assert(offsetof(RelicDataInfoRow, BGStoryTitle) == 0x38, "RelicDataInfoRow.BGStoryTitle offset mismatch");
static_assert(offsetof(RelicDataInfoRow, Type) == 0x40, "RelicDataInfoRow.Type offset mismatch");
static_assert(offsetof(RelicDataInfoRow, SetID) == 0x44, "RelicDataInfoRow.SetID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
