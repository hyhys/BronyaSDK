#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TEMPLATEMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xF6ACD80)

namespace RPG::Client {
namespace offsets {
struct TemplateMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73973u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ExampleProperty = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6ACD80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TemplateMonoPlugin_TypeDefinitionIndex = 73973u;
#pragma pack(push, 1)
class TemplateMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::System::Int32 ExampleProperty; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6ACD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEMPLATEMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEMPLATEMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TemplateMonoPlugin) == 0x38, "TemplateMonoPlugin size mismatch");
static_assert(offsetof(TemplateMonoPlugin, ExampleProperty) == 0x30, "TemplateMonoPlugin.ExampleProperty offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
