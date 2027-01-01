#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATEGAMEMASTERTALKINFOEXT_ISPLAYERINVOLVED_OFFSET UNITYSDK_OFFSET(0xE1F6D90)
#define RPG_CLIENT_FATEGAMEMASTERTALKINFOEXT_GETRANDOMITEMSONOVERVIEWPAGE_OFFSET UNITYSDK_OFFSET(0xE1F70D0)

namespace RPG::Client {
namespace offsets {
struct FateGameMasterTalkInfoExt_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66738u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IsPlayerInvolved = 0xE1F6D90u;
    static constexpr ::std::uintptr_t kRva_GetRandomItemsOnOverviewPage = 0xE1F70D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateGameMasterTalkInfoExt_TypeDefinitionIndex = 66738u;
#pragma pack(push, 1)
class FateGameMasterTalkInfoExt : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::FateGameMasterTalkInfoExt__u_u_c;
    using u_u_c_u_DisplayClass1_0 = ::RPG::Client::FateGameMasterTalkInfoExt__u_u_c_u_DisplayClass1_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsPlayerInvolved = ::System::Boolean (*)(::RPG::Client::FateGameMasterTalkInfoItem*, const ::MethodInfo*);
    struct Hook_IsPlayerInvolved { static constexpr ::std::uintptr_t rva = 0xE1F6D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPlayerInvolved"; using Fn = Fn_IsPlayerInvolved; };
    static ::System::Boolean IsPlayerInvolved(::RPG::Client::FateGameMasterTalkInfoItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERTALKINFOEXT_ISPLAYERINVOLVED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::FateGameMasterTalkInfoItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERTALKINFOEXT_ISPLAYERINVOLVED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRandomItemsOnOverviewPage = ::Il2CppList<::RPG::Client::FateGameMasterTalkInfoItem*>* (*)(::RPG::Client::FateGameMasterTalkInfo*, ::Il2CppList<::RPG::Client::FateGameMasterTalkRandomContext>*, const ::MethodInfo*);
    struct Hook_GetRandomItemsOnOverviewPage { static constexpr ::std::uintptr_t rva = 0xE1F70D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRandomItemsOnOverviewPage"; using Fn = Fn_GetRandomItemsOnOverviewPage; };
    static ::Il2CppList<::RPG::Client::FateGameMasterTalkInfoItem*>* GetRandomItemsOnOverviewPage(::RPG::Client::FateGameMasterTalkInfo* a1, ::Il2CppList<::RPG::Client::FateGameMasterTalkRandomContext>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERTALKINFOEXT_GETRANDOMITEMSONOVERVIEWPAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FateGameMasterTalkInfoItem*>* (*)(::RPG::Client::FateGameMasterTalkInfo*, ::Il2CppList<::RPG::Client::FateGameMasterTalkRandomContext>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERTALKINFOEXT_GETRANDOMITEMSONOVERVIEWPAGE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateGameMasterTalkInfoExt) == 0x10, "FateGameMasterTalkInfoExt size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
