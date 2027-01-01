#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMSKILLINFOCUSTOMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE8891D0)

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct MonoFiveDimSkillInfoCustomData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80819u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SkillID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8891D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoFiveDimSkillInfoCustomData_TypeDefinitionIndex = 80819u;
#pragma pack(push, 1)
class MonoFiveDimSkillInfoCustomData : public ::UnityEngine::MonoBehaviour {
public:
    ::System::UInt32 SkillID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8891D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMSKILLINFOCUSTOMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMSKILLINFOCUSTOMDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoFiveDimSkillInfoCustomData) == 0x20, "MonoFiveDimSkillInfoCustomData size mismatch");
static_assert(offsetof(MonoFiveDimSkillInfoCustomData, SkillID) == 0x18, "MonoFiveDimSkillInfoCustomData.SkillID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FiveDim
