#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_TAROTMAILDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF6665C0)
#define RPG_CLIENT_TAROTMAILDATA_HASSEEN_OFFSET UNITYSDK_OFFSET(0xF656580)
#define RPG_CLIENT_TAROTMAILDATA_MARKSEEN_OFFSET UNITYSDK_OFFSET(0xF666770)

namespace RPG::Client {
namespace offsets {
struct TarotMailData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71193u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TextIDList = 0x10u;
    static constexpr ::std::size_t kField_TitleTextID = 0x18u;
    static constexpr ::std::size_t kField_ToTextID = 0x28u;
    static constexpr ::std::size_t kField_FromTextID = 0x38u;
    static constexpr ::std::size_t kField_IsSpecial = 0x48u;
    static constexpr ::std::size_t kField_ID = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6665C0u;
    static constexpr ::std::uintptr_t kRva_HasSeen = 0xF656580u;
    static constexpr ::std::uintptr_t kRva_MarkSeen = 0xF666770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TarotMailData_TypeDefinitionIndex = 71193u;
#pragma pack(push, 1)
class TarotMailData : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::TextID>* TextIDList; // 0x10
    ::RPG::Client::TextID TitleTextID; // 0x18
    ::RPG::Client::TextID ToTextID; // 0x28
    ::RPG::Client::TextID FromTextID; // 0x38
    ::System::Boolean IsSpecial; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::System::UInt32 ID; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6665C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTMAILDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTMAILDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasSeen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasSeen { static constexpr ::std::uintptr_t rva = 0xF656580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasSeen"; using Fn = Fn_HasSeen; };
    ::System::Boolean HasSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTMAILDATA_HASSEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTMAILDATA_HASSEEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkSeen { static constexpr ::std::uintptr_t rva = 0xF666770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkSeen"; using Fn = Fn_MarkSeen; };
    ::System::Void MarkSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTMAILDATA_MARKSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTMAILDATA_MARKSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TarotMailData) == 0x50, "TarotMailData size mismatch");
static_assert(offsetof(TarotMailData, TextIDList) == 0x10, "TarotMailData.TextIDList offset mismatch");
static_assert(offsetof(TarotMailData, TitleTextID) == 0x18, "TarotMailData.TitleTextID offset mismatch");
static_assert(offsetof(TarotMailData, ToTextID) == 0x28, "TarotMailData.ToTextID offset mismatch");
static_assert(offsetof(TarotMailData, FromTextID) == 0x38, "TarotMailData.FromTextID offset mismatch");
static_assert(offsetof(TarotMailData, IsSpecial) == 0x48, "TarotMailData.IsSpecial offset mismatch");
static_assert(offsetof(TarotMailData, ID) == 0x4C, "TarotMailData.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
