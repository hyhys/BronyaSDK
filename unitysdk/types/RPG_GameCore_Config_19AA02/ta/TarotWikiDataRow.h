#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_TAROTWIKIDATAROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCD1F20)
#define RPG_GAMECORE_TAROTWIKIDATAROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCD1C20)

namespace RPG::GameCore {
namespace offsets {
struct TarotWikiDataRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15769u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SubdataList = 0x10u;
    static constexpr ::std::size_t kField_ChangeID = 0x18u;
    static constexpr ::std::size_t kField_Details = 0x20u;
    static constexpr ::std::size_t kField_Title = 0x30u;
    static constexpr ::std::size_t kField_UnlockID = 0x40u;
    static constexpr ::std::size_t kField_ID = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCD1F20u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCD1C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TarotWikiDataRow_TypeDefinitionIndex = 15769u;
#pragma pack(push, 1)
class TarotWikiDataRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* SubdataList; // 0x10
    ::Il2CppArray<::System::UInt32>* ChangeID; // 0x18
    ::RPG::Client::TextID Details; // 0x20
    ::RPG::Client::TextID Title; // 0x30
    ::System::UInt32 UnlockID; // 0x40
    ::System::UInt32 ID; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCD1F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TAROTWIKIDATAROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TAROTWIKIDATAROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TarotWikiDataRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCD1C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TarotWikiDataRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TAROTWIKIDATAROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TarotWikiDataRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TAROTWIKIDATAROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TarotWikiDataRow) == 0x48, "TarotWikiDataRow size mismatch");
static_assert(offsetof(TarotWikiDataRow, SubdataList) == 0x10, "TarotWikiDataRow.SubdataList offset mismatch");
static_assert(offsetof(TarotWikiDataRow, ChangeID) == 0x18, "TarotWikiDataRow.ChangeID offset mismatch");
static_assert(offsetof(TarotWikiDataRow, Details) == 0x20, "TarotWikiDataRow.Details offset mismatch");
static_assert(offsetof(TarotWikiDataRow, Title) == 0x30, "TarotWikiDataRow.Title offset mismatch");
static_assert(offsetof(TarotWikiDataRow, UnlockID) == 0x40, "TarotWikiDataRow.UnlockID offset mismatch");
static_assert(offsetof(TarotWikiDataRow, ID) == 0x44, "TarotWikiDataRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
