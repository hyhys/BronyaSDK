#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOUIAUTOACTIVE_CTOR_OFFSET UNITYSDK_OFFSET(0xEC82190)
#define RPG_CLIENT_MONOUIAUTOACTIVE_AWAKE_OFFSET UNITYSDK_OFFSET(0xEC82060)

namespace RPG::Client {
namespace offsets {
struct MonoUIAutoActive_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75905u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsPCNode = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC82190u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEC82060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoUIAutoActive_TypeDefinitionIndex = 75905u;
#pragma pack(push, 1)
class MonoUIAutoActive : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean IsPCNode; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC82190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUIAUTOACTIVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUIAUTOACTIVE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEC82060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUIAUTOACTIVE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUIAUTOACTIVE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoUIAutoActive) == 0x20, "MonoUIAutoActive size mismatch");
static_assert(offsetof(MonoUIAutoActive, IsPCNode) == 0x18, "MonoUIAutoActive.IsPCNode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
