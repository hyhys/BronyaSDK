#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MOGEAODEJOD_CTOR_OFFSET UNITYSDK_OFFSET(0x1E715940)
#define MOGEAODEJOD_GETLITTLEGAMECONFIGMATCHER_OFFSET UNITYSDK_OFFSET(0x1E715620)
#define MOGEAODEJOD_GETPHYSICS2DMOVEMATCHER_OFFSET UNITYSDK_OFFSET(0x1E7156C0)
#define MOGEAODEJOD_GETPHYSICS2DRIGIDBODYMATCHER_OFFSET UNITYSDK_OFFSET(0x1E715760)
#define MOGEAODEJOD_GETREPLICATEDMATCHER_OFFSET UNITYSDK_OFFSET(0x1E715800)
#define MOGEAODEJOD_GETTRANSFORMMATCHER_OFFSET UNITYSDK_OFFSET(0x1E7158A0)

namespace offsets {
struct MOGEAODEJOD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38626u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E715940u;
    static constexpr ::std::uintptr_t kRva_GetLittleGameConfigMatcher = 0x1E715620u;
    static constexpr int kSlot_GetLittleGameConfigMatcher = 32;
    static constexpr ::std::uintptr_t kRva_GetPhysics2DMoveMatcher = 0x1E7156C0u;
    static constexpr int kSlot_GetPhysics2DMoveMatcher = 33;
    static constexpr ::std::uintptr_t kRva_GetPhysics2DRigidBodyMatcher = 0x1E715760u;
    static constexpr int kSlot_GetPhysics2DRigidBodyMatcher = 34;
    static constexpr ::std::uintptr_t kRva_GetReplicatedMatcher = 0x1E715800u;
    static constexpr int kSlot_GetReplicatedMatcher = 35;
    static constexpr ::std::uintptr_t kRva_GetTransformMatcher = 0x1E7158A0u;
    static constexpr int kSlot_GetTransformMatcher = 36;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MOGEAODEJOD_TypeDefinitionIndex = 38626u;
#pragma pack(push, 1)
class MOGEAODEJOD : public ::Il2CppObject {
public:
    using u_u_c = ::MOGEAODEJOD__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E715940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOGEAODEJOD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOGEAODEJOD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLittleGameConfigMatcher = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLittleGameConfigMatcher { static constexpr ::std::uintptr_t rva = 0x1E715620u; static constexpr int slot = 32; static constexpr ::std::string_view name = "GetLittleGameConfigMatcher"; using Fn = Fn_GetLittleGameConfigMatcher; };
    ::Il2CppObject* GetLittleGameConfigMatcher(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOGEAODEJOD_GETLITTLEGAMECONFIGMATCHER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOGEAODEJOD_GETLITTLEGAMECONFIGMATCHER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetLittleGameConfigMatcher() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_GetPhysics2DMoveMatcher = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPhysics2DMoveMatcher { static constexpr ::std::uintptr_t rva = 0x1E7156C0u; static constexpr int slot = 33; static constexpr ::std::string_view name = "GetPhysics2DMoveMatcher"; using Fn = Fn_GetPhysics2DMoveMatcher; };
    ::Il2CppObject* GetPhysics2DMoveMatcher(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOGEAODEJOD_GETPHYSICS2DMOVEMATCHER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOGEAODEJOD_GETPHYSICS2DMOVEMATCHER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetPhysics2DMoveMatcher() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_GetPhysics2DRigidBodyMatcher = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPhysics2DRigidBodyMatcher { static constexpr ::std::uintptr_t rva = 0x1E715760u; static constexpr int slot = 34; static constexpr ::std::string_view name = "GetPhysics2DRigidBodyMatcher"; using Fn = Fn_GetPhysics2DRigidBodyMatcher; };
    ::Il2CppObject* GetPhysics2DRigidBodyMatcher(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOGEAODEJOD_GETPHYSICS2DRIGIDBODYMATCHER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOGEAODEJOD_GETPHYSICS2DRIGIDBODYMATCHER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetPhysics2DRigidBodyMatcher() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_GetReplicatedMatcher = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetReplicatedMatcher { static constexpr ::std::uintptr_t rva = 0x1E715800u; static constexpr int slot = 35; static constexpr ::std::string_view name = "GetReplicatedMatcher"; using Fn = Fn_GetReplicatedMatcher; };
    ::Il2CppObject* GetReplicatedMatcher(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOGEAODEJOD_GETREPLICATEDMATCHER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOGEAODEJOD_GETREPLICATEDMATCHER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetReplicatedMatcher() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_GetTransformMatcher = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTransformMatcher { static constexpr ::std::uintptr_t rva = 0x1E7158A0u; static constexpr int slot = 36; static constexpr ::std::string_view name = "GetTransformMatcher"; using Fn = Fn_GetTransformMatcher; };
    ::Il2CppObject* GetTransformMatcher(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOGEAODEJOD_GETTRANSFORMMATCHER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOGEAODEJOD_GETTRANSFORMMATCHER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetTransformMatcher() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
