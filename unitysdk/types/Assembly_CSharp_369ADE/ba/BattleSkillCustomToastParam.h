#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_BATTLESKILLCUSTOMTOASTPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xDA66E90)

namespace RPG::Client {
namespace offsets {
struct BattleSkillCustomToastParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75184u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PrefabPath = 0x10u;
    static constexpr ::std::size_t kField_CustomTextID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA66E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleSkillCustomToastParam_TypeDefinitionIndex = 75184u;
#pragma pack(push, 1)
class BattleSkillCustomToastParam : public ::Il2CppObject {
public:
    ::System::String* PrefabPath; // 0x10
    ::RPG::Client::TextID CustomTextID; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA66E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLESKILLCUSTOMTOASTPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLESKILLCUSTOMTOASTPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleSkillCustomToastParam) == 0x28, "BattleSkillCustomToastParam size mismatch");
static_assert(offsetof(BattleSkillCustomToastParam, PrefabPath) == 0x10, "BattleSkillCustomToastParam.PrefabPath offset mismatch");
static_assert(offsetof(BattleSkillCustomToastParam, CustomTextID) == 0x18, "BattleSkillCustomToastParam.CustomTextID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
