#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_CHALLENGEEVENTFINISHTOASTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFA4E410)

namespace RPG::GameCore {
namespace offsets {
struct ChallengeEventFinishToastData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55611u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsSuccess = 0x10u;
    static constexpr ::std::size_t kField_IsPuzzle = 0x11u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFA4E410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeEventFinishToastData_TypeDefinitionIndex = 55611u;
#pragma pack(push, 1)
class ChallengeEventFinishToastData : public ::Il2CppObject {
public:
    ::System::Boolean IsSuccess; // 0x10
    ::System::Boolean IsPuzzle; // 0x11
    ::std::uint8_t _tail_pad_0x12[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFA4E410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHALLENGEEVENTFINISHTOASTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHALLENGEEVENTFINISHTOASTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeEventFinishToastData) == 0x18, "ChallengeEventFinishToastData size mismatch");
static_assert(offsetof(ChallengeEventFinishToastData, IsSuccess) == 0x10, "ChallengeEventFinishToastData.IsSuccess offset mismatch");
static_assert(offsetof(ChallengeEventFinishToastData, IsPuzzle) == 0x11, "ChallengeEventFinishToastData.IsPuzzle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
