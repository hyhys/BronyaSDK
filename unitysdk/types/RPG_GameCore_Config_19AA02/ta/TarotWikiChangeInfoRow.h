#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_TAROTWIKICHANGEINFOROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCD1C10)
#define RPG_GAMECORE_TAROTWIKICHANGEINFOROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCD19C0)

namespace RPG::GameCore {
namespace offsets {
struct TarotWikiChangeInfoRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15771u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NewTitle = 0x10u;
    static constexpr ::std::size_t kField_NewDetails = 0x20u;
    static constexpr ::std::size_t kField_ChangeID = 0x30u;
    static constexpr ::std::size_t kField_UnlockID = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCD1C10u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCD19C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TarotWikiChangeInfoRow_TypeDefinitionIndex = 15771u;
#pragma pack(push, 1)
class TarotWikiChangeInfoRow : public ::Il2CppObject {
public:
    ::RPG::Client::TextID NewTitle; // 0x10
    ::RPG::Client::TextID NewDetails; // 0x20
    ::System::UInt32 ChangeID; // 0x30
    ::System::UInt32 UnlockID; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCD1C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TAROTWIKICHANGEINFOROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TAROTWIKICHANGEINFOROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TarotWikiChangeInfoRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCD19C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TarotWikiChangeInfoRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TAROTWIKICHANGEINFOROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TarotWikiChangeInfoRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TAROTWIKICHANGEINFOROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TarotWikiChangeInfoRow) == 0x38, "TarotWikiChangeInfoRow size mismatch");
static_assert(offsetof(TarotWikiChangeInfoRow, NewTitle) == 0x10, "TarotWikiChangeInfoRow.NewTitle offset mismatch");
static_assert(offsetof(TarotWikiChangeInfoRow, NewDetails) == 0x20, "TarotWikiChangeInfoRow.NewDetails offset mismatch");
static_assert(offsetof(TarotWikiChangeInfoRow, ChangeID) == 0x30, "TarotWikiChangeInfoRow.ChangeID offset mismatch");
static_assert(offsetof(TarotWikiChangeInfoRow, UnlockID) == 0x34, "TarotWikiChangeInfoRow.UnlockID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
