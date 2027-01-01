#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_LITTLEGAME_MATCH3_MATCHTHREETEXTDIALOGINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA268B0)

namespace RPG::Client::LittleGame::Match3 {
namespace offsets {
struct MatchThreeTextDialogInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44655u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TextID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA268B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeTextDialogInfo_TypeDefinitionIndex = 44655u;
#pragma pack(push, 1)
class MatchThreeTextDialogInfo : public ::Il2CppObject {
public:
    ::RPG::Client::TextID TextID; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA268B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCH3_MATCHTHREETEXTDIALOGINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCH3_MATCHTHREETEXTDIALOGINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeTextDialogInfo) == 0x20, "MatchThreeTextDialogInfo size mismatch");
static_assert(offsetof(MatchThreeTextDialogInfo, TextID) == 0x10, "MatchThreeTextDialogInfo.TextID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::Match3
