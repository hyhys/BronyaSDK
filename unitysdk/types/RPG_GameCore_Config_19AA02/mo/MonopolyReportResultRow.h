#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MONOPOLYREPORTRESULTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F970D10)
#define RPG_GAMECORE_MONOPOLYREPORTRESULTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9703C0)

namespace RPG::GameCore {
namespace offsets {
struct MonopolyReportResultRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12497u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_FigurePrefabPath = 0x18u;
    static constexpr ::std::size_t kField_Name = 0x20u;
    static constexpr ::std::size_t kField_MBTIValueX = 0x30u;
    static constexpr ::std::size_t kField_ID = 0x34u;
    static constexpr ::std::size_t kField_DescDetail = 0x38u;
    static constexpr ::std::size_t kField_MBTIValueY = 0x48u;
    static constexpr ::std::size_t kField_Desc = 0x50u;
    static constexpr ::std::size_t kField_UnlockTips = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F970D10u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9703C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyReportResultRow_TypeDefinitionIndex = 12497u;
#pragma pack(push, 1)
class MonopolyReportResultRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::System::String* FigurePrefabPath; // 0x18
    ::RPG::Client::TextID Name; // 0x20
    ::System::Int32 MBTIValueX; // 0x30
    ::System::UInt32 ID; // 0x34
    ::RPG::Client::TextID DescDetail; // 0x38
    ::System::Int32 MBTIValueY; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::RPG::Client::TextID Desc; // 0x50
    ::RPG::Client::TextID UnlockTips; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F970D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONOPOLYREPORTRESULTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONOPOLYREPORTRESULTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonopolyReportResultRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9703C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MonopolyReportResultRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONOPOLYREPORTRESULTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonopolyReportResultRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONOPOLYREPORTRESULTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyReportResultRow) == 0x70, "MonopolyReportResultRow size mismatch");
static_assert(offsetof(MonopolyReportResultRow, IconPath) == 0x10, "MonopolyReportResultRow.IconPath offset mismatch");
static_assert(offsetof(MonopolyReportResultRow, FigurePrefabPath) == 0x18, "MonopolyReportResultRow.FigurePrefabPath offset mismatch");
static_assert(offsetof(MonopolyReportResultRow, Name) == 0x20, "MonopolyReportResultRow.Name offset mismatch");
static_assert(offsetof(MonopolyReportResultRow, MBTIValueX) == 0x30, "MonopolyReportResultRow.MBTIValueX offset mismatch");
static_assert(offsetof(MonopolyReportResultRow, ID) == 0x34, "MonopolyReportResultRow.ID offset mismatch");
static_assert(offsetof(MonopolyReportResultRow, DescDetail) == 0x38, "MonopolyReportResultRow.DescDetail offset mismatch");
static_assert(offsetof(MonopolyReportResultRow, MBTIValueY) == 0x48, "MonopolyReportResultRow.MBTIValueY offset mismatch");
static_assert(offsetof(MonopolyReportResultRow, Desc) == 0x50, "MonopolyReportResultRow.Desc offset mismatch");
static_assert(offsetof(MonopolyReportResultRow, UnlockTips) == 0x60, "MonopolyReportResultRow.UnlockTips offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
