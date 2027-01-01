#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HDG_RDTDISPATCHER_CTOR_OFFSET UNITYSDK_OFFSET(0xB8C7FB0)
#define HDG_RDTDISPATCHER_CLEAR_OFFSET UNITYSDK_OFFSET(0xB8C6AE0)
#define HDG_RDTDISPATCHER_ENQUEUE_OFFSET UNITYSDK_OFFSET(0xB8C2760)
#define HDG_RDTDISPATCHER_UPDATE_OFFSET UNITYSDK_OFFSET(0xB8C7A10)

namespace Hdg {
namespace offsets {
struct rdtDispatcher_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48825u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_callbacks = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB8C7FB0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xB8C6AE0u;
    static constexpr ::std::uintptr_t kRva_Enqueue = 0xB8C2760u;
    static constexpr ::std::uintptr_t kRva_Update = 0xB8C7A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t rdtDispatcher_TypeDefinitionIndex = 48825u;
#pragma pack(push, 1)
class rdtDispatcher : public ::Il2CppObject {
public:
    ::Il2CppObject* m_callbacks; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB8C7FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTDISPATCHER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTDISPATCHER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xB8C6AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTDISPATCHER_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTDISPATCHER_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Enqueue = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_Enqueue { static constexpr ::std::uintptr_t rva = 0xB8C2760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Enqueue"; using Fn = Fn_Enqueue; };
    ::System::Void Enqueue(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTDISPATCHER_ENQUEUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTDISPATCHER_ENQUEUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xB8C7A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTDISPATCHER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTDISPATCHER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(rdtDispatcher) == 0x18, "rdtDispatcher size mismatch");
static_assert(offsetof(rdtDispatcher, m_callbacks) == 0x10, "rdtDispatcher.m_callbacks offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Hdg
