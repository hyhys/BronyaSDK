#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_MATCH3_MATCHTHREEIMAGEDIALOGINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA26890)

namespace RPG::Client::LittleGame::Match3 {
namespace offsets {
struct MatchThreeImageDialogInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44654u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ImagePath = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA26890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeImageDialogInfo_TypeDefinitionIndex = 44654u;
#pragma pack(push, 1)
class MatchThreeImageDialogInfo : public ::Il2CppObject {
public:
    ::System::String* ImagePath; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA26890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCH3_MATCHTHREEIMAGEDIALOGINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCH3_MATCHTHREEIMAGEDIALOGINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeImageDialogInfo) == 0x18, "MatchThreeImageDialogInfo size mismatch");
static_assert(offsetof(MatchThreeImageDialogInfo, ImagePath) == 0x10, "MatchThreeImageDialogInfo.ImagePath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::Match3
