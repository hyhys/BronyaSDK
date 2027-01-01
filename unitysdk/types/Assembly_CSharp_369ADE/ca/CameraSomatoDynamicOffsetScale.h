#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterSomatoType.h"

#define RPG_CLIENT_CAMERASOMATODYNAMICOFFSETSCALE_CTOR_OFFSET UNITYSDK_OFFSET(0xDBD4CD0)

namespace RPG::Client {
namespace offsets {
struct CameraSomatoDynamicOffsetScale_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72895u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SomatoType = 0x10u;
    static constexpr ::std::size_t kField_Scale = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBD4CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CameraSomatoDynamicOffsetScale_TypeDefinitionIndex = 72895u;
#pragma pack(push, 1)
class CameraSomatoDynamicOffsetScale : public ::Il2CppObject {
public:
    ::RPG::GameCore::CharacterSomatoType SomatoType; // 0x10
    ::System::Single Scale; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBD4CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERASOMATODYNAMICOFFSETSCALE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERASOMATODYNAMICOFFSETSCALE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CameraSomatoDynamicOffsetScale) == 0x18, "CameraSomatoDynamicOffsetScale size mismatch");
static_assert(offsetof(CameraSomatoDynamicOffsetScale, SomatoType) == 0x10, "CameraSomatoDynamicOffsetScale.SomatoType offset mismatch");
static_assert(offsetof(CameraSomatoDynamicOffsetScale, Scale) == 0x14, "CameraSomatoDynamicOffsetScale.Scale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
