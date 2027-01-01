#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/CharacterRootMotionBakedData.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/np/NPCBodySize.h"

#define RPG_CLIENT_NPCROOTMOTIONBAKEDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xED38420)

namespace RPG::Client {
namespace offsets {
struct NPCRootMotionBakedData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62480u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_body = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED38420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPCRootMotionBakedData_TypeDefinitionIndex = 62480u;
#pragma pack(push, 1)
class NPCRootMotionBakedData : public ::RPG::Client::CharacterRootMotionBakedData {
public:
    ::RPG::GameCore::NPCBodySize body; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED38420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCROOTMOTIONBAKEDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCROOTMOTIONBAKEDDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPCRootMotionBakedData) == 0x38, "NPCRootMotionBakedData size mismatch");
static_assert(offsetof(NPCRootMotionBakedData, body) == 0x30, "NPCRootMotionBakedData.body offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
