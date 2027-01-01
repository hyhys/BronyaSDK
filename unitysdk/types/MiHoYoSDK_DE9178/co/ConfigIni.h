#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CONFIGINI_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBF5930)

namespace MiHoYo::SDK {
namespace offsets {
struct ConfigIni_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8027u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_keyVal = 0x10u;
    static constexpr ::std::size_t kField_path = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBF5930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConfigIni_TypeDefinitionIndex = 8027u;
#pragma pack(push, 1)
class ConfigIni : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::String*, ::System::String*>* keyVal; // 0x10
    ::System::String* path; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBF5930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGINI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGINI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConfigIni) == 0x20, "ConfigIni size mismatch");
static_assert(offsetof(ConfigIni, keyVal) == 0x10, "ConfigIni.keyVal offset mismatch");
static_assert(offsetof(ConfigIni, path) == 0x18, "ConfigIni.path offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
