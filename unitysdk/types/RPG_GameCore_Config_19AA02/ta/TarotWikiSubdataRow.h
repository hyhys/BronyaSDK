#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_TAROTWIKISUBDATAROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCD21D0)
#define RPG_GAMECORE_TAROTWIKISUBDATAROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCD1F30)

namespace RPG::GameCore {
namespace offsets {
struct TarotWikiSubdataRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15770u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChangeID = 0x10u;
    static constexpr ::std::size_t kField_Title = 0x18u;
    static constexpr ::std::size_t kField_Details = 0x28u;
    static constexpr ::std::size_t kField_UnlockID = 0x38u;
    static constexpr ::std::size_t kField_ID = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCD21D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCD1F30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TarotWikiSubdataRow_TypeDefinitionIndex = 15770u;
#pragma pack(push, 1)
class TarotWikiSubdataRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ChangeID; // 0x10
    ::RPG::Client::TextID Title; // 0x18
    ::RPG::Client::TextID Details; // 0x28
    ::System::UInt32 UnlockID; // 0x38
    ::System::UInt32 ID; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCD21D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TAROTWIKISUBDATAROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TAROTWIKISUBDATAROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TarotWikiSubdataRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCD1F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TarotWikiSubdataRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TAROTWIKISUBDATAROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TarotWikiSubdataRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TAROTWIKISUBDATAROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TarotWikiSubdataRow) == 0x40, "TarotWikiSubdataRow size mismatch");
static_assert(offsetof(TarotWikiSubdataRow, ChangeID) == 0x10, "TarotWikiSubdataRow.ChangeID offset mismatch");
static_assert(offsetof(TarotWikiSubdataRow, Title) == 0x18, "TarotWikiSubdataRow.Title offset mismatch");
static_assert(offsetof(TarotWikiSubdataRow, Details) == 0x28, "TarotWikiSubdataRow.Details offset mismatch");
static_assert(offsetof(TarotWikiSubdataRow, UnlockID) == 0x38, "TarotWikiSubdataRow.UnlockID offset mismatch");
static_assert(offsetof(TarotWikiSubdataRow, ID) == 0x3C, "TarotWikiSubdataRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
