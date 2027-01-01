#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/an/AnniversaryCollectionContentRegionScope.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ANNIVERSARYCOLLECTIONCONTENTCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4B07D0)
#define RPG_GAMECORE_ANNIVERSARYCOLLECTIONCONTENTCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4B0580)

namespace RPG::GameCore {
namespace offsets {
struct AnniversaryCollectionContentConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13097u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ContentTitle = 0x10u;
    static constexpr ::std::size_t kField_ContentID = 0x20u;
    static constexpr ::std::size_t kField_RegionScope = 0x24u;
    static constexpr ::std::size_t kField_RelatedGotoID = 0x28u;
    static constexpr ::std::size_t kField_RelatedActivityID = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4B07D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4B0580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnniversaryCollectionContentConfigRow_TypeDefinitionIndex = 13097u;
#pragma pack(push, 1)
class AnniversaryCollectionContentConfigRow : public ::Il2CppObject {
public:
    ::RPG::Client::TextID ContentTitle; // 0x10
    ::System::UInt32 ContentID; // 0x20
    ::RPG::GameCore::AnniversaryCollectionContentRegionScope RegionScope; // 0x24
    ::System::UInt32 RelatedGotoID; // 0x28
    ::System::UInt32 RelatedActivityID; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4B07D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ANNIVERSARYCOLLECTIONCONTENTCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ANNIVERSARYCOLLECTIONCONTENTCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AnniversaryCollectionContentConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4B0580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AnniversaryCollectionContentConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ANNIVERSARYCOLLECTIONCONTENTCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AnniversaryCollectionContentConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ANNIVERSARYCOLLECTIONCONTENTCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnniversaryCollectionContentConfigRow) == 0x30, "AnniversaryCollectionContentConfigRow size mismatch");
static_assert(offsetof(AnniversaryCollectionContentConfigRow, ContentTitle) == 0x10, "AnniversaryCollectionContentConfigRow.ContentTitle offset mismatch");
static_assert(offsetof(AnniversaryCollectionContentConfigRow, ContentID) == 0x20, "AnniversaryCollectionContentConfigRow.ContentID offset mismatch");
static_assert(offsetof(AnniversaryCollectionContentConfigRow, RegionScope) == 0x24, "AnniversaryCollectionContentConfigRow.RegionScope offset mismatch");
static_assert(offsetof(AnniversaryCollectionContentConfigRow, RelatedGotoID) == 0x28, "AnniversaryCollectionContentConfigRow.RelatedGotoID offset mismatch");
static_assert(offsetof(AnniversaryCollectionContentConfigRow, RelatedActivityID) == 0x2C, "AnniversaryCollectionContentConfigRow.RelatedActivityID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
