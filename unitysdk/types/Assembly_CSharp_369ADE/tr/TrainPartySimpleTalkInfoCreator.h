#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TRAINPARTY_TRAINPARTYSIMPLETALKINFOCREATOR_CREATETALKINFOBYRECORDINFO_OFFSET UNITYSDK_OFFSET(0xF761830)

namespace RPG::Client::TrainParty {
namespace offsets {
struct TrainPartySimpleTalkInfoCreator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77714u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CreateTalkInfoByRecordInfo = 0xF761830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartySimpleTalkInfoCreator_TypeDefinitionIndex = 77714u;
#pragma pack(push, 1)
class TrainPartySimpleTalkInfoCreator : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CreateTalkInfoByRecordInfo = ::RPG::Client::TrainParty::TrainPartySimpleTalkInfo* (*)(::RPG::Client::TrainParty::TrainPartyRecordInfo*, const ::MethodInfo*);
    struct Hook_CreateTalkInfoByRecordInfo { static constexpr ::std::uintptr_t rva = 0xF761830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateTalkInfoByRecordInfo"; using Fn = Fn_CreateTalkInfoByRecordInfo; };
    static ::RPG::Client::TrainParty::TrainPartySimpleTalkInfo* CreateTalkInfoByRecordInfo(::RPG::Client::TrainParty::TrainPartyRecordInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYSIMPLETALKINFOCREATOR_CREATETALKINFOBYRECORDINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainParty::TrainPartySimpleTalkInfo* (*)(::RPG::Client::TrainParty::TrainPartyRecordInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYSIMPLETALKINFOCREATOR_CREATETALKINFOBYRECORDINFO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartySimpleTalkInfoCreator) == 0x10, "TrainPartySimpleTalkInfoCreator size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TrainParty
