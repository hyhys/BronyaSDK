#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define RPG_CLIENT_UICOLORUTILS_HPCOLORINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF7ECD70)

namespace RPG::Client {
namespace offsets {
struct UIColorUtils__HPColorInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76516u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HPColor = 0x10u;
    static constexpr ::std::size_t kField_IsDanger = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7ECD70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIColorUtils__HPColorInfo_TypeDefinitionIndex = 76516u;
#pragma pack(push, 1)
class UIColorUtils__HPColorInfo : public ::Il2CppObject {
public:
    ::UnityEngine::Color HPColor; // 0x10
    ::System::Boolean IsDanger; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7ECD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICOLORUTILS_HPCOLORINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICOLORUTILS_HPCOLORINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIColorUtils__HPColorInfo) == 0x28, "UIColorUtils__HPColorInfo size mismatch");
static_assert(offsetof(UIColorUtils__HPColorInfo, HPColor) == 0x10, "UIColorUtils__HPColorInfo.HPColor offset mismatch");
static_assert(offsetof(UIColorUtils__HPColorInfo, IsDanger) == 0x20, "UIColorUtils__HPColorInfo.IsDanger offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
