#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/CharacterRootMotionBakedData.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bo/BodySize.h"

#define RPG_CLIENT_AVATARROOTMOTIONBAKEDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD962920)

namespace RPG::Client {
namespace offsets {
struct AvatarRootMotionBakedData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62479u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_body = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD962920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarRootMotionBakedData_TypeDefinitionIndex = 62479u;
#pragma pack(push, 1)
class AvatarRootMotionBakedData : public ::RPG::Client::CharacterRootMotionBakedData {
public:
    ::RPG::GameCore::BodySize body; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD962920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARROOTMOTIONBAKEDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARROOTMOTIONBAKEDDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarRootMotionBakedData) == 0x38, "AvatarRootMotionBakedData size mismatch");
static_assert(offsetof(AvatarRootMotionBakedData, body) == 0x30, "AvatarRootMotionBakedData.body offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
