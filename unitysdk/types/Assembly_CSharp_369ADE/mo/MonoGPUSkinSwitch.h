#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOGPUSKINSWITCH_CTOR_OFFSET UNITYSDK_OFFSET(0xEC3A230)
#define RPG_CLIENT_MONOGPUSKINSWITCH_AWAKE_OFFSET UNITYSDK_OFFSET(0xEC39E60)

namespace RPG::Client {
namespace offsets {
struct MonoGPUSkinSwitch_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71755u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DisableGPUSkin = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC3A230u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEC39E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoGPUSkinSwitch_TypeDefinitionIndex = 71755u;
#pragma pack(push, 1)
class MonoGPUSkinSwitch : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean DisableGPUSkin; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC3A230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOGPUSKINSWITCH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOGPUSKINSWITCH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEC39E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOGPUSKINSWITCH_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOGPUSKINSWITCH_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoGPUSkinSwitch) == 0x20, "MonoGPUSkinSwitch size mismatch");
static_assert(offsetof(MonoGPUSkinSwitch, DisableGPUSkin) == 0x18, "MonoGPUSkinSwitch.DisableGPUSkin offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
