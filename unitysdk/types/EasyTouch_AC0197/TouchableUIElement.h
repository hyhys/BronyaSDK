#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define HEDGEHOGTEAM_EASYTOUCH_TOUCHABLEUIELEMENT_CTOR_OFFSET UNITYSDK_OFFSET(0x17E95620)

namespace HedgehogTeam::EasyTouch {
namespace offsets {
struct TouchableUIElement_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41975u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E95620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TouchableUIElement_TypeDefinitionIndex = 41975u;
#pragma pack(push, 1)
class TouchableUIElement : public ::UnityEngine::MonoBehaviour {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E95620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_TOUCHABLEUIELEMENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_TOUCHABLEUIELEMENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TouchableUIElement) == 0x18, "TouchableUIElement size mismatch");
UNITYSDK_DIAG_POP
} // namespace HedgehogTeam::EasyTouch
