#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DYNAMICFLOATINGOBJECT_DYNAMICFLOATINGMANAGERMONO_CTOR_OFFSET UNITYSDK_OFFSET(0xE052180)

namespace RPG::Client::DynamicFloatingObject {
namespace offsets {
struct DynamicFloatingManagerMono_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76925u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_obj = 0x30u;
    static constexpr ::std::size_t kField_enableIt = 0x38u;
    static constexpr ::std::size_t kField_disableIt = 0x39u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE052180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DynamicFloatingManagerMono_TypeDefinitionIndex = 76925u;
#pragma pack(push, 1)
class DynamicFloatingManagerMono : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::Il2CppList<::UnityEngine::Transform*>* obj; // 0x30
    ::System::Boolean enableIt; // 0x38
    ::System::Boolean disableIt; // 0x39
    ::std::uint8_t _tail_pad_0x3A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE052180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICFLOATINGOBJECT_DYNAMICFLOATINGMANAGERMONO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICFLOATINGOBJECT_DYNAMICFLOATINGMANAGERMONO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DynamicFloatingManagerMono) == 0x40, "DynamicFloatingManagerMono size mismatch");
static_assert(offsetof(DynamicFloatingManagerMono, obj) == 0x30, "DynamicFloatingManagerMono.obj offset mismatch");
static_assert(offsetof(DynamicFloatingManagerMono, enableIt) == 0x38, "DynamicFloatingManagerMono.enableIt offset mismatch");
static_assert(offsetof(DynamicFloatingManagerMono, disableIt) == 0x39, "DynamicFloatingManagerMono.disableIt offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DynamicFloatingObject
