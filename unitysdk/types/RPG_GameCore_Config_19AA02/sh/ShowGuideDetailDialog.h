#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SHOWGUIDEDETAILDIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC37A00)
#define RPG_GAMECORE_SHOWGUIDEDETAILDIALOG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC379D0)
#define RPG_GAMECORE_SHOWGUIDEDETAILDIALOG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC37A10)

namespace RPG::GameCore {
namespace offsets {
struct ShowGuideDetailDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25459u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GuideID = 0x18u;
    static constexpr ::std::size_t kField_Type = 0x20u;
    static constexpr ::std::size_t kField_WaitForExit = 0x24u;
    static constexpr ::std::size_t kField_OverrideBtnTextmap = 0x28u;
    static constexpr ::std::size_t kField_SkipIfAlreadySeen = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC37A00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC379D0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC37A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShowGuideDetailDialog_TypeDefinitionIndex = 25459u;
#pragma pack(push, 1)
class ShowGuideDetailDialog : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicString* GuideID; // 0x18
    ::System::Int32 Type; // 0x20
    ::System::Boolean WaitForExit; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::String* OverrideBtnTextmap; // 0x28
    ::System::Boolean SkipIfAlreadySeen; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC37A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWGUIDEDETAILDIALOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWGUIDEDETAILDIALOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowGuideDetailDialog**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC379D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowGuideDetailDialog** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWGUIDEDETAILDIALOG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowGuideDetailDialog**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWGUIDEDETAILDIALOG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowGuideDetailDialog*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC37A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowGuideDetailDialog* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWGUIDEDETAILDIALOG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowGuideDetailDialog*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWGUIDEDETAILDIALOG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShowGuideDetailDialog) == 0x38, "ShowGuideDetailDialog size mismatch");
static_assert(offsetof(ShowGuideDetailDialog, GuideID) == 0x18, "ShowGuideDetailDialog.GuideID offset mismatch");
static_assert(offsetof(ShowGuideDetailDialog, Type) == 0x20, "ShowGuideDetailDialog.Type offset mismatch");
static_assert(offsetof(ShowGuideDetailDialog, WaitForExit) == 0x24, "ShowGuideDetailDialog.WaitForExit offset mismatch");
static_assert(offsetof(ShowGuideDetailDialog, OverrideBtnTextmap) == 0x28, "ShowGuideDetailDialog.OverrideBtnTextmap offset mismatch");
static_assert(offsetof(ShowGuideDetailDialog, SkipIfAlreadySeen) == 0x30, "ShowGuideDetailDialog.SkipIfAlreadySeen offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
