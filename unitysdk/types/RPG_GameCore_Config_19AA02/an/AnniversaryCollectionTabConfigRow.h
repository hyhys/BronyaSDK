#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/an/AnniversaryCollectionPanelEnum.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ANNIVERSARYCOLLECTIONTABCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4B0C40)
#define RPG_GAMECORE_ANNIVERSARYCOLLECTIONTABCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4B0980)

namespace RPG::GameCore {
namespace offsets {
struct AnniversaryCollectionTabConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13094u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RelatedAnniversaryContentList = 0x10u;
    static constexpr ::std::size_t kField_TabIcon = 0x18u;
    static constexpr ::std::size_t kField_FinishCondition = 0x20u;
    static constexpr ::std::size_t kField_TabID = 0x28u;
    static constexpr ::std::size_t kField_PanelType = 0x2Cu;
    static constexpr ::std::size_t kField_TabName = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4B0C40u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4B0980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnniversaryCollectionTabConfigRow_TypeDefinitionIndex = 13094u;
#pragma pack(push, 1)
class AnniversaryCollectionTabConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* RelatedAnniversaryContentList; // 0x10
    ::System::String* TabIcon; // 0x18
    ::Il2CppArray<::RPG::GameCore::ConditionParam*>* FinishCondition; // 0x20
    ::System::UInt32 TabID; // 0x28
    ::RPG::GameCore::AnniversaryCollectionPanelEnum PanelType; // 0x2C
    ::RPG::Client::TextID TabName; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4B0C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ANNIVERSARYCOLLECTIONTABCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ANNIVERSARYCOLLECTIONTABCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AnniversaryCollectionTabConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4B0980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AnniversaryCollectionTabConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ANNIVERSARYCOLLECTIONTABCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AnniversaryCollectionTabConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ANNIVERSARYCOLLECTIONTABCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnniversaryCollectionTabConfigRow) == 0x40, "AnniversaryCollectionTabConfigRow size mismatch");
static_assert(offsetof(AnniversaryCollectionTabConfigRow, RelatedAnniversaryContentList) == 0x10, "AnniversaryCollectionTabConfigRow.RelatedAnniversaryContentList offset mismatch");
static_assert(offsetof(AnniversaryCollectionTabConfigRow, TabIcon) == 0x18, "AnniversaryCollectionTabConfigRow.TabIcon offset mismatch");
static_assert(offsetof(AnniversaryCollectionTabConfigRow, FinishCondition) == 0x20, "AnniversaryCollectionTabConfigRow.FinishCondition offset mismatch");
static_assert(offsetof(AnniversaryCollectionTabConfigRow, TabID) == 0x28, "AnniversaryCollectionTabConfigRow.TabID offset mismatch");
static_assert(offsetof(AnniversaryCollectionTabConfigRow, PanelType) == 0x2C, "AnniversaryCollectionTabConfigRow.PanelType offset mismatch");
static_assert(offsetof(AnniversaryCollectionTabConfigRow, TabName) == 0x30, "AnniversaryCollectionTabConfigRow.TabName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
