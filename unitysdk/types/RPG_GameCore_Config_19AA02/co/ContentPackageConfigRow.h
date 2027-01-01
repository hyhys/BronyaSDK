#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_CONTENTPACKAGECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6ADE90)
#define RPG_GAMECORE_CONTENTPACKAGECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6ADB10)

namespace RPG::GameCore {
namespace offsets {
struct ContentPackageConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13527u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EarlyAccessCondition = 0x10u;
    static constexpr ::std::size_t kField_GuideConditions = 0x18u;
    static constexpr ::std::size_t kField_ReleaseCondition = 0x20u;
    static constexpr ::std::size_t kField_MainMissionIDList = 0x28u;
    static constexpr ::std::size_t kField_ActivityModuleID = 0x30u;
    static constexpr ::std::size_t kField_AfterGuideEntranceID = 0x34u;
    static constexpr ::std::size_t kField_IsHaveResidentPart = 0x38u;
    static constexpr ::std::size_t kField_IsQuickStart = 0x39u;
    static constexpr ::std::size_t kField_InitEntranceID = 0x3Cu;
    static constexpr ::std::size_t kField_ContentID = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6ADE90u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6ADB10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ContentPackageConfigRow_TypeDefinitionIndex = 13527u;
#pragma pack(push, 1)
class ContentPackageConfigRow : public ::Il2CppObject {
public:
    ::System::String* EarlyAccessCondition; // 0x10
    ::System::String* GuideConditions; // 0x18
    ::System::String* ReleaseCondition; // 0x20
    ::Il2CppArray<::System::UInt32>* MainMissionIDList; // 0x28
    ::System::UInt32 ActivityModuleID; // 0x30
    ::System::UInt32 AfterGuideEntranceID; // 0x34
    ::System::Boolean IsHaveResidentPart; // 0x38
    ::System::Boolean IsQuickStart; // 0x39
    ::std::uint8_t _pad_0x3A[0x2];
    ::System::UInt32 InitEntranceID; // 0x3C
    ::System::UInt32 ContentID; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6ADE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CONTENTPACKAGECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CONTENTPACKAGECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ContentPackageConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6ADB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ContentPackageConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CONTENTPACKAGECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ContentPackageConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CONTENTPACKAGECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ContentPackageConfigRow) == 0x48, "ContentPackageConfigRow size mismatch");
static_assert(offsetof(ContentPackageConfigRow, EarlyAccessCondition) == 0x10, "ContentPackageConfigRow.EarlyAccessCondition offset mismatch");
static_assert(offsetof(ContentPackageConfigRow, GuideConditions) == 0x18, "ContentPackageConfigRow.GuideConditions offset mismatch");
static_assert(offsetof(ContentPackageConfigRow, ReleaseCondition) == 0x20, "ContentPackageConfigRow.ReleaseCondition offset mismatch");
static_assert(offsetof(ContentPackageConfigRow, MainMissionIDList) == 0x28, "ContentPackageConfigRow.MainMissionIDList offset mismatch");
static_assert(offsetof(ContentPackageConfigRow, ActivityModuleID) == 0x30, "ContentPackageConfigRow.ActivityModuleID offset mismatch");
static_assert(offsetof(ContentPackageConfigRow, AfterGuideEntranceID) == 0x34, "ContentPackageConfigRow.AfterGuideEntranceID offset mismatch");
static_assert(offsetof(ContentPackageConfigRow, IsHaveResidentPart) == 0x38, "ContentPackageConfigRow.IsHaveResidentPart offset mismatch");
static_assert(offsetof(ContentPackageConfigRow, IsQuickStart) == 0x39, "ContentPackageConfigRow.IsQuickStart offset mismatch");
static_assert(offsetof(ContentPackageConfigRow, InitEntranceID) == 0x3C, "ContentPackageConfigRow.InitEntranceID offset mismatch");
static_assert(offsetof(ContentPackageConfigRow, ContentID) == 0x40, "ContentPackageConfigRow.ContentID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
