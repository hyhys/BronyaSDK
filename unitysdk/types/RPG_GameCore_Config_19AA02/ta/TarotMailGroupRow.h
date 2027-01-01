#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_TAROTMAILGROUPROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCD1820)
#define RPG_GAMECORE_TAROTMAILGROUPROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCD16A0)

namespace RPG::GameCore {
namespace offsets {
struct TarotMailGroupRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15772u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MailboxIDList = 0x10u;
    static constexpr ::std::size_t kField_ID = 0x18u;
    static constexpr ::std::size_t kField_UnlockID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCD1820u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCD16A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TarotMailGroupRow_TypeDefinitionIndex = 15772u;
#pragma pack(push, 1)
class TarotMailGroupRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* MailboxIDList; // 0x10
    ::System::UInt32 ID; // 0x18
    ::System::UInt32 UnlockID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCD1820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TAROTMAILGROUPROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TAROTMAILGROUPROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TarotMailGroupRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCD16A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TarotMailGroupRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TAROTMAILGROUPROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TarotMailGroupRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TAROTMAILGROUPROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TarotMailGroupRow) == 0x20, "TarotMailGroupRow size mismatch");
static_assert(offsetof(TarotMailGroupRow, MailboxIDList) == 0x10, "TarotMailGroupRow.MailboxIDList offset mismatch");
static_assert(offsetof(TarotMailGroupRow, ID) == 0x18, "TarotMailGroupRow.ID offset mismatch");
static_assert(offsetof(TarotMailGroupRow, UnlockID) == 0x1C, "TarotMailGroupRow.UnlockID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
