#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/oa/OAJOCEIKAGK.h"

#define RPG_CLIENT_ADVENTURECHARACTERHPREFRESHPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xD8209E0)

namespace RPG::Client {
namespace offsets {
struct AdventureCharacterHPRefreshParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71273u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChangeList = 0x10u;
    static constexpr ::std::size_t kField_Overflow = 0x18u;
    static constexpr ::std::size_t kField_TriggerCommonEffect = 0x19u;
    static constexpr ::std::size_t kField_ChangeRatio = 0x1Cu;
    static constexpr ::std::size_t kField_Reason = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8209E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureCharacterHPRefreshParam_TypeDefinitionIndex = 71273u;
#pragma pack(push, 1)
class AdventureCharacterHPRefreshParam : public ::Il2CppObject {
public:
    ::Il2CppList<::Il2CppObject*>* ChangeList; // 0x10
    ::System::Boolean Overflow; // 0x18
    ::System::Boolean TriggerCommonEffect; // 0x19
    ::std::uint8_t _pad_0x1A[0x2];
    ::System::Single ChangeRatio; // 0x1C
    ::OAJOCEIKAGK Reason; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8209E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTURECHARACTERHPREFRESHPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTURECHARACTERHPREFRESHPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureCharacterHPRefreshParam) == 0x28, "AdventureCharacterHPRefreshParam size mismatch");
static_assert(offsetof(AdventureCharacterHPRefreshParam, ChangeList) == 0x10, "AdventureCharacterHPRefreshParam.ChangeList offset mismatch");
static_assert(offsetof(AdventureCharacterHPRefreshParam, Overflow) == 0x18, "AdventureCharacterHPRefreshParam.Overflow offset mismatch");
static_assert(offsetof(AdventureCharacterHPRefreshParam, TriggerCommonEffect) == 0x19, "AdventureCharacterHPRefreshParam.TriggerCommonEffect offset mismatch");
static_assert(offsetof(AdventureCharacterHPRefreshParam, ChangeRatio) == 0x1C, "AdventureCharacterHPRefreshParam.ChangeRatio offset mismatch");
static_assert(offsetof(AdventureCharacterHPRefreshParam, Reason) == 0x20, "AdventureCharacterHPRefreshParam.Reason offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
