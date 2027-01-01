#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EXPEDITIONBATTLECONFIRMDIALOGHELPER_SHOWBATTLEERRORDIALOG_OFFSET UNITYSDK_OFFSET(0xE1A5DA0)

namespace RPG::Client {
namespace offsets {
struct ExpeditionBattleConfirmDialogHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66484u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ShowBattleErrorDialog = 0xE1A5DA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpeditionBattleConfirmDialogHelper_TypeDefinitionIndex = 66484u;
#pragma pack(push, 1)
class ExpeditionBattleConfirmDialogHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ShowBattleErrorDialog = ::RPG::Client::ConfirmDialogContext* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ShowBattleErrorDialog { static constexpr ::std::uintptr_t rva = 0xE1A5DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowBattleErrorDialog"; using Fn = Fn_ShowBattleErrorDialog; };
    static ::RPG::Client::ConfirmDialogContext* ShowBattleErrorDialog(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLECONFIRMDIALOGHELPER_SHOWBATTLEERRORDIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ConfirmDialogContext* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLECONFIRMDIALOGHELPER_SHOWBATTLEERRORDIALOG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpeditionBattleConfirmDialogHelper) == 0x10, "ExpeditionBattleConfirmDialogHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
