#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/an/AnniversaryCollectionGroupType.h"

#define RPG_GAMECORE_ANNIVERSARYCOLLECTIONGROUPCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4B0970)
#define RPG_GAMECORE_ANNIVERSARYCOLLECTIONGROUPCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4B07E0)

namespace RPG::GameCore {
namespace offsets {
struct AnniversaryCollectionGroupConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13100u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TabIDList = 0x10u;
    static constexpr ::std::size_t kField_GroupID = 0x18u;
    static constexpr ::std::size_t kField_ActivityID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4B0970u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4B07E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnniversaryCollectionGroupConfigRow_TypeDefinitionIndex = 13100u;
#pragma pack(push, 1)
class AnniversaryCollectionGroupConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* TabIDList; // 0x10
    ::RPG::GameCore::AnniversaryCollectionGroupType GroupID; // 0x18
    ::System::UInt32 ActivityID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4B0970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ANNIVERSARYCOLLECTIONGROUPCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ANNIVERSARYCOLLECTIONGROUPCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AnniversaryCollectionGroupConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4B07E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AnniversaryCollectionGroupConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ANNIVERSARYCOLLECTIONGROUPCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AnniversaryCollectionGroupConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ANNIVERSARYCOLLECTIONGROUPCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnniversaryCollectionGroupConfigRow) == 0x20, "AnniversaryCollectionGroupConfigRow size mismatch");
static_assert(offsetof(AnniversaryCollectionGroupConfigRow, TabIDList) == 0x10, "AnniversaryCollectionGroupConfigRow.TabIDList offset mismatch");
static_assert(offsetof(AnniversaryCollectionGroupConfigRow, GroupID) == 0x18, "AnniversaryCollectionGroupConfigRow.GroupID offset mismatch");
static_assert(offsetof(AnniversaryCollectionGroupConfigRow, ActivityID) == 0x1C, "AnniversaryCollectionGroupConfigRow.ActivityID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
