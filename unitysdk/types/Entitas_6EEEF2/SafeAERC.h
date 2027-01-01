#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ENTITAS_SAFEAERC_CTOR_OFFSET UNITYSDK_OFFSET(0x17E98830)
#define ENTITAS_SAFEAERC_GET_RETAINCOUNT_OFFSET UNITYSDK_OFFSET(0x17E9B120)
#define ENTITAS_SAFEAERC_GET_OWNERS_OFFSET UNITYSDK_OFFSET(0x17E9B140)
#define ENTITAS_SAFEAERC_RETAIN_OFFSET UNITYSDK_OFFSET(0x17E9B150)
#define ENTITAS_SAFEAERC_RELEASE_OFFSET UNITYSDK_OFFSET(0x17E9B1E0)

namespace Entitas {
namespace offsets {
struct SafeAERC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10153u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__owners = 0x10u;
    static constexpr ::std::size_t kField__entity = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E98830u;
    static constexpr ::std::uintptr_t kRva_get_retainCount = 0x17E9B120u;
    static constexpr int kSlot_get_retainCount = 4;
    static constexpr ::std::uintptr_t kRva_get_owners = 0x17E9B140u;
    static constexpr ::std::uintptr_t kRva_Retain = 0x17E9B150u;
    static constexpr int kSlot_Retain = 5;
    static constexpr ::std::uintptr_t kRva_Release = 0x17E9B1E0u;
    static constexpr int kSlot_Release = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SafeAERC_TypeDefinitionIndex = 10153u;
#pragma pack(push, 1)
class SafeAERC : public ::Il2CppObject {
public:
    ::Il2CppObject* _owners; // 0x10
    ::Entitas::IEntity* _entity; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Entitas::IEntity*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E98830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Entitas::IEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_SAFEAERC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_SAFEAERC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_retainCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_retainCount { static constexpr ::std::uintptr_t rva = 0x17E9B120u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_retainCount"; using Fn = Fn_get_retainCount; };
    ::System::Int32 get_retainCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_SAFEAERC_GET_RETAINCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_SAFEAERC_GET_RETAINCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_retainCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_owners = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_owners { static constexpr ::std::uintptr_t rva = 0x17E9B140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_owners"; using Fn = Fn_get_owners; };
    ::Il2CppObject* get_owners(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_SAFEAERC_GET_OWNERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_SAFEAERC_GET_OWNERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Retain = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Retain { static constexpr ::std::uintptr_t rva = 0x17E9B150u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Retain"; using Fn = Fn_Retain; };
    ::System::Void Retain(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_SAFEAERC_RETAIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_SAFEAERC_RETAIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Retain(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Release = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Release { static constexpr ::std::uintptr_t rva = 0x17E9B1E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Release"; using Fn = Fn_Release; };
    ::System::Void Release(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_SAFEAERC_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_SAFEAERC_RELEASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Release(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SafeAERC) == 0x20, "SafeAERC size mismatch");
static_assert(offsetof(SafeAERC, _owners) == 0x10, "SafeAERC._owners offset mismatch");
static_assert(offsetof(SafeAERC, _entity) == 0x18, "SafeAERC._entity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Entitas
