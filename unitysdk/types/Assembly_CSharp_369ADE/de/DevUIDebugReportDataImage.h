#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/im/Image__Type.h"

#define RPG_CLIENT_DEVUIDEBUGREPORTDATAIMAGE_CTOR_OFFSET UNITYSDK_OFFSET(0xDEABC10)

namespace RPG::Client {
namespace offsets {
struct DevUIDebugReportDataImage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71499u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_target = 0x10u;
    static constexpr ::std::size_t kField_type = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEABC10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DevUIDebugReportDataImage_TypeDefinitionIndex = 71499u;
#pragma pack(push, 1)
class DevUIDebugReportDataImage : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* target; // 0x10
    ::UnityEngine::UI::Image__Type type; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::UI::Image__Type, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEABC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::GameObject* a1, ::UnityEngine::UI::Image__Type a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEVUIDEBUGREPORTDATAIMAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::UI::Image__Type, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEVUIDEBUGREPORTDATAIMAGE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DevUIDebugReportDataImage) == 0x20, "DevUIDebugReportDataImage size mismatch");
static_assert(offsetof(DevUIDebugReportDataImage, target) == 0x10, "DevUIDebugReportDataImage.target offset mismatch");
static_assert(offsetof(DevUIDebugReportDataImage, type) == 0x18, "DevUIDebugReportDataImage.type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
