#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineBlendDefinition__Style.h"

#define RPG_CLIENT_BLENDDEFINITIONINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDB20A50)

namespace RPG::Client {
namespace offsets {
struct BlendDefinitionInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72693u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::size_t kField_Style = 0x14u;
    static constexpr ::std::size_t kField_Time = 0x18u;
    static constexpr ::std::size_t kField_CurveObject = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB20A50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlendDefinitionInfo_TypeDefinitionIndex = 72693u;
#pragma pack(push, 1)
class BlendDefinitionInfo : public ::Il2CppObject {
public:
    ::System::Int32 ID; // 0x10
    ::Cinemachine::CinemachineBlendDefinition__Style Style; // 0x14
    ::System::Single Time; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::CameraBlendCurve* CurveObject; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB20A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLENDDEFINITIONINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLENDDEFINITIONINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlendDefinitionInfo) == 0x28, "BlendDefinitionInfo size mismatch");
static_assert(offsetof(BlendDefinitionInfo, ID) == 0x10, "BlendDefinitionInfo.ID offset mismatch");
static_assert(offsetof(BlendDefinitionInfo, Style) == 0x14, "BlendDefinitionInfo.Style offset mismatch");
static_assert(offsetof(BlendDefinitionInfo, Time) == 0x18, "BlendDefinitionInfo.Time offset mismatch");
static_assert(offsetof(BlendDefinitionInfo, CurveObject) == 0x20, "BlendDefinitionInfo.CurveObject offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
