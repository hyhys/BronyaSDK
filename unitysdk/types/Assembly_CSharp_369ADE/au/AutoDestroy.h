#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_AUTODESTROY_CTOR_OFFSET UNITYSDK_OFFSET(0xD912BC0)
#define RPG_CLIENT_AUTODESTROY_START_OFFSET UNITYSDK_OFFSET(0xD912AE0)
#define RPG_CLIENT_AUTODESTROY_UPDATE_OFFSET UNITYSDK_OFFSET(0xD912B30)

namespace RPG::Client {
namespace offsets {
struct AutoDestroy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71466u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LifeTime = 0x18u;
    static constexpr ::std::size_t kField_GJKFLKDBCCC = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD912BC0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xD912AE0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xD912B30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AutoDestroy_TypeDefinitionIndex = 71466u;
#pragma pack(push, 1)
class AutoDestroy : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single m_LifeTime; // 0x18
    ::System::Single GJKFLKDBCCC; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD912BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUTODESTROY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUTODESTROY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xD912AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUTODESTROY_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUTODESTROY_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xD912B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUTODESTROY_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUTODESTROY_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AutoDestroy) == 0x20, "AutoDestroy size mismatch");
static_assert(offsetof(AutoDestroy, m_LifeTime) == 0x18, "AutoDestroy.m_LifeTime offset mismatch");
static_assert(offsetof(AutoDestroy, GJKFLKDBCCC) == 0x1C, "AutoDestroy.GJKFLKDBCCC offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
