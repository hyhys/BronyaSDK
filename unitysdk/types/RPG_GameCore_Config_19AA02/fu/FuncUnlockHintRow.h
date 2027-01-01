#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fu/FuncUnlockPromptType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_FUNCUNLOCKHINTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7981C0)
#define RPG_GAMECORE_FUNCUNLOCKHINTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F797EB0)

namespace RPG::GameCore {
namespace offsets {
struct FuncUnlockHintRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13757u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_Title = 0x18u;
    static constexpr ::std::size_t kField_Type = 0x28u;
    static constexpr ::std::size_t kField_UnlockID = 0x2Cu;
    static constexpr ::std::size_t kField_Desc = 0x30u;
    static constexpr ::std::size_t kField_SubTitle = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7981C0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F797EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FuncUnlockHintRow_TypeDefinitionIndex = 13757u;
#pragma pack(push, 1)
class FuncUnlockHintRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::RPG::Client::TextID Title; // 0x18
    ::RPG::GameCore::FuncUnlockPromptType Type; // 0x28
    ::System::UInt32 UnlockID; // 0x2C
    ::RPG::Client::TextID Desc; // 0x30
    ::RPG::Client::TextID SubTitle; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7981C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FUNCUNLOCKHINTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FUNCUNLOCKHINTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FuncUnlockHintRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F797EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::FuncUnlockHintRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FUNCUNLOCKHINTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FuncUnlockHintRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FUNCUNLOCKHINTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FuncUnlockHintRow) == 0x50, "FuncUnlockHintRow size mismatch");
static_assert(offsetof(FuncUnlockHintRow, IconPath) == 0x10, "FuncUnlockHintRow.IconPath offset mismatch");
static_assert(offsetof(FuncUnlockHintRow, Title) == 0x18, "FuncUnlockHintRow.Title offset mismatch");
static_assert(offsetof(FuncUnlockHintRow, Type) == 0x28, "FuncUnlockHintRow.Type offset mismatch");
static_assert(offsetof(FuncUnlockHintRow, UnlockID) == 0x2C, "FuncUnlockHintRow.UnlockID offset mismatch");
static_assert(offsetof(FuncUnlockHintRow, Desc) == 0x30, "FuncUnlockHintRow.Desc offset mismatch");
static_assert(offsetof(FuncUnlockHintRow, SubTitle) == 0x40, "FuncUnlockHintRow.SubTitle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
