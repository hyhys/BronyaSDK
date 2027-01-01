#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/st/StateValueEntry.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define RPG_CLIENT_COLORSTATEVALUE_CTOR_OFFSET UNITYSDK_OFFSET(0xDE3C5F0)

namespace RPG::Client {
namespace offsets {
struct ColorStateValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74200u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_V = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE3C5F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ColorStateValue_TypeDefinitionIndex = 74200u;
#pragma pack(push, 1)
class ColorStateValue : public ::RPG::Client::StateValueEntry {
public:
    ::UnityEngine::Color V; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE3C5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COLORSTATEVALUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COLORSTATEVALUE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ColorStateValue) == 0x38, "ColorStateValue size mismatch");
static_assert(offsetof(ColorStateValue, V) == 0x28, "ColorStateValue.V offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
