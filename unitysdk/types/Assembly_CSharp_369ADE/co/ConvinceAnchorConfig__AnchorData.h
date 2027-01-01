#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_CONVINCEANCHORCONFIG_ANCHORDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDE7BD40)

namespace RPG::Client {
namespace offsets {
struct ConvinceAnchorConfig__AnchorData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63212u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_CamLocalPos = 0x18u;
    static constexpr ::std::size_t kField_CamLocalRot = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE7BD40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConvinceAnchorConfig__AnchorData_TypeDefinitionIndex = 63212u;
#pragma pack(push, 1)
class ConvinceAnchorConfig__AnchorData : public ::Il2CppObject {
public:
    ::System::String* Name; // 0x10
    ::UnityEngine::Vector3 CamLocalPos; // 0x18
    ::UnityEngine::Quaternion CamLocalRot; // 0x24
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE7BD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONVINCEANCHORCONFIG_ANCHORDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONVINCEANCHORCONFIG_ANCHORDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConvinceAnchorConfig__AnchorData) == 0x38, "ConvinceAnchorConfig__AnchorData size mismatch");
static_assert(offsetof(ConvinceAnchorConfig__AnchorData, Name) == 0x10, "ConvinceAnchorConfig__AnchorData.Name offset mismatch");
static_assert(offsetof(ConvinceAnchorConfig__AnchorData, CamLocalPos) == 0x18, "ConvinceAnchorConfig__AnchorData.CamLocalPos offset mismatch");
static_assert(offsetof(ConvinceAnchorConfig__AnchorData, CamLocalRot) == 0x24, "ConvinceAnchorConfig__AnchorData.CamLocalRot offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
