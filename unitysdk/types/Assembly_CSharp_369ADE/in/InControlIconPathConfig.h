#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_INCONTROLICONPATHCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xE726880)

namespace RPG::Client {
namespace offsets {
struct InControlIconPathConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63892u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_InputControlType = 0x10u;
    static constexpr ::std::size_t kField_XBoxIconPath = 0x18u;
    static constexpr ::std::size_t kField_PSIconPath = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE726880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InControlIconPathConfig_TypeDefinitionIndex = 63892u;
#pragma pack(push, 1)
class InControlIconPathConfig : public ::Il2CppObject {
public:
    ::System::String* InputControlType; // 0x10
    ::System::String* XBoxIconPath; // 0x18
    ::System::String* PSIconPath; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE726880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLICONPATHCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLICONPATHCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InControlIconPathConfig) == 0x28, "InControlIconPathConfig size mismatch");
static_assert(offsetof(InControlIconPathConfig, InputControlType) == 0x10, "InControlIconPathConfig.InputControlType offset mismatch");
static_assert(offsetof(InControlIconPathConfig, XBoxIconPath) == 0x18, "InControlIconPathConfig.XBoxIconPath offset mismatch");
static_assert(offsetof(InControlIconPathConfig, PSIconPath) == 0x20, "InControlIconPathConfig.PSIconPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
