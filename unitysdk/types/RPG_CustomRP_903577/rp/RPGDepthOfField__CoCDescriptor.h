#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/rt/RTIDHandle.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CUSTOMRP_RPGDEPTHOFFIELD_COCDESCRIPTOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC52DF0)

namespace RPG::CustomRP {
namespace offsets {
struct RPGDepthOfField__CoCDescriptor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39392u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RenderTargetSize = 0x10u;
    static constexpr ::std::size_t kField_rtID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC52DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGDepthOfField__CoCDescriptor_TypeDefinitionIndex = 39392u;
#pragma pack(push, 1)
class RPGDepthOfField__CoCDescriptor : public ::Il2CppObject {
public:
    ::UnityEngine::Vector4 RenderTargetSize; // 0x10
    ::RPG::CustomRP::RTIDHandle rtID; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC52DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGDEPTHOFFIELD_COCDESCRIPTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGDEPTHOFFIELD_COCDESCRIPTOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGDepthOfField__CoCDescriptor) == 0x58, "RPGDepthOfField__CoCDescriptor size mismatch");
static_assert(offsetof(RPGDepthOfField__CoCDescriptor, RenderTargetSize) == 0x10, "RPGDepthOfField__CoCDescriptor.RenderTargetSize offset mismatch");
static_assert(offsetof(RPGDepthOfField__CoCDescriptor, rtID) == 0x20, "RPGDepthOfField__CoCDescriptor.rtID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
