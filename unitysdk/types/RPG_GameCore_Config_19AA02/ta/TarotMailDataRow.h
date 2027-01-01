#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_TAROTMAILDATAROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCD1690)
#define RPG_GAMECORE_TAROTMAILDATAROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCD1330)

namespace RPG::GameCore {
namespace offsets {
struct TarotMailDataRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15773u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MailSentenceIDList = 0x10u;
    static constexpr ::std::size_t kField_Title = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x28u;
    static constexpr ::std::size_t kField_IsSpecial = 0x2Cu;
    static constexpr ::std::size_t kField_To = 0x30u;
    static constexpr ::std::size_t kField_From = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCD1690u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCD1330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TarotMailDataRow_TypeDefinitionIndex = 15773u;
#pragma pack(push, 1)
class TarotMailDataRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* MailSentenceIDList; // 0x10
    ::RPG::Client::TextID Title; // 0x18
    ::System::UInt32 ID; // 0x28
    ::System::Boolean IsSpecial; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::RPG::Client::TextID To; // 0x30
    ::RPG::Client::TextID From; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCD1690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TAROTMAILDATAROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TAROTMAILDATAROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TarotMailDataRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCD1330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TarotMailDataRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TAROTMAILDATAROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TarotMailDataRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TAROTMAILDATAROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TarotMailDataRow) == 0x50, "TarotMailDataRow size mismatch");
static_assert(offsetof(TarotMailDataRow, MailSentenceIDList) == 0x10, "TarotMailDataRow.MailSentenceIDList offset mismatch");
static_assert(offsetof(TarotMailDataRow, Title) == 0x18, "TarotMailDataRow.Title offset mismatch");
static_assert(offsetof(TarotMailDataRow, ID) == 0x28, "TarotMailDataRow.ID offset mismatch");
static_assert(offsetof(TarotMailDataRow, IsSpecial) == 0x2C, "TarotMailDataRow.IsSpecial offset mismatch");
static_assert(offsetof(TarotMailDataRow, To) == 0x30, "TarotMailDataRow.To offset mismatch");
static_assert(offsetof(TarotMailDataRow, From) == 0x40, "TarotMailDataRow.From offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
