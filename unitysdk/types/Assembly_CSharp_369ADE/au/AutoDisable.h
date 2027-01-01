#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_AUTODISABLE_CTOR_OFFSET UNITYSDK_OFFSET(0xD912D20)
#define RPG_CLIENT_AUTODISABLE_START_OFFSET UNITYSDK_OFFSET(0xD912BD0)
#define RPG_CLIENT_AUTODISABLE_UPDATE_OFFSET UNITYSDK_OFFSET(0xD912C80)
#define RPG_CLIENT_AUTODISABLE_RESETTIMER_OFFSET UNITYSDK_OFFSET(0xD912C30)

namespace RPG::Client {
namespace offsets {
struct AutoDisable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71467u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LifeTime = 0x18u;
    static constexpr ::std::size_t kField_GJKFLKDBCCC = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD912D20u;
    static constexpr ::std::uintptr_t kRva_Start = 0xD912BD0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xD912C80u;
    static constexpr ::std::uintptr_t kRva_ResetTimer = 0xD912C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AutoDisable_TypeDefinitionIndex = 71467u;
#pragma pack(push, 1)
class AutoDisable : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single LifeTime; // 0x18
    ::System::Single GJKFLKDBCCC; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD912D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUTODISABLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUTODISABLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xD912BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUTODISABLE_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUTODISABLE_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xD912C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUTODISABLE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUTODISABLE_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetTimer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetTimer { static constexpr ::std::uintptr_t rva = 0xD912C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetTimer"; using Fn = Fn_ResetTimer; };
    ::System::Void ResetTimer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUTODISABLE_RESETTIMER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUTODISABLE_RESETTIMER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AutoDisable) == 0x20, "AutoDisable size mismatch");
static_assert(offsetof(AutoDisable, LifeTime) == 0x18, "AutoDisable.LifeTime offset mismatch");
static_assert(offsetof(AutoDisable, GJKFLKDBCCC) == 0x1C, "AutoDisable.GJKFLKDBCCC offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
