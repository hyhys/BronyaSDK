#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_SHOWMAZEPUZZLECHALLENGEFINISHTOASTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFC176E0)

namespace RPG::GameCore {
namespace offsets {
struct ShowMazePuzzleChallengeFinishToastData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55568u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsPuzzle = 0x10u;
    static constexpr ::std::size_t kField_IsSuccess = 0x11u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFC176E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShowMazePuzzleChallengeFinishToastData_TypeDefinitionIndex = 55568u;
#pragma pack(push, 1)
class ShowMazePuzzleChallengeFinishToastData : public ::Il2CppObject {
public:
    ::System::Boolean IsPuzzle; // 0x10
    ::System::Boolean IsSuccess; // 0x11
    ::std::uint8_t _tail_pad_0x12[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFC176E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWMAZEPUZZLECHALLENGEFINISHTOASTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWMAZEPUZZLECHALLENGEFINISHTOASTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShowMazePuzzleChallengeFinishToastData) == 0x18, "ShowMazePuzzleChallengeFinishToastData size mismatch");
static_assert(offsetof(ShowMazePuzzleChallengeFinishToastData, IsPuzzle) == 0x10, "ShowMazePuzzleChallengeFinishToastData.IsPuzzle offset mismatch");
static_assert(offsetof(ShowMazePuzzleChallengeFinishToastData, IsSuccess) == 0x11, "ShowMazePuzzleChallengeFinishToastData.IsSuccess offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
