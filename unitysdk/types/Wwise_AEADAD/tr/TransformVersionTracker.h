#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TRANSFORMVERSIONTRACKER_CTOR_OFFSET UNITYSDK_OFFSET(0x217DC8E0)
#define TRANSFORMVERSIONTRACKER_GET_VERSION_OFFSET UNITYSDK_OFFSET(0x217DC5F0)
#define TRANSFORMVERSIONTRACKER_GET_LASTCHANGEFRAME_OFFSET UNITYSDK_OFFSET(0x217DC680)
#define TRANSFORMVERSIONTRACKER_GET_RECENTLYCHANGED_OFFSET UNITYSDK_OFFSET(0x217DC710)
#define TRANSFORMVERSIONTRACKER_GET_TRANSFORM_OFFSET UNITYSDK_OFFSET(0x217DC7B0)
#define TRANSFORMVERSIONTRACKER_INIT_OFFSET UNITYSDK_OFFSET(0x217DC7C0)
#define TRANSFORMVERSIONTRACKER_UPDATEVERSION_OFFSET UNITYSDK_OFFSET(0x217DC840)
#define TRANSFORMVERSIONTRACKER_CREATE_OFFSET UNITYSDK_OFFSET(0x217DC8F0)

namespace offsets {
struct TransformVersionTracker_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46876u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Transform = 0x10u;
    static constexpr ::std::size_t kField_m_Version = 0x18u;
    static constexpr ::std::size_t kField_m_LastChangeFrame = 0x1Cu;
    static constexpr ::std::size_t kField_m_RecentChanged = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217DC8E0u;
    static constexpr ::std::uintptr_t kRva_get_Version = 0x217DC5F0u;
    static constexpr ::std::uintptr_t kRva_get_LastChangeFrame = 0x217DC680u;
    static constexpr ::std::uintptr_t kRva_get_RecentlyChanged = 0x217DC710u;
    static constexpr ::std::uintptr_t kRva_get_Transform = 0x217DC7B0u;
    static constexpr ::std::uintptr_t kRva_Init = 0x217DC7C0u;
    static constexpr ::std::uintptr_t kRva_UpdateVersion = 0x217DC840u;
    static constexpr ::std::uintptr_t kRva_Create = 0x217DC8F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TransformVersionTracker_TypeDefinitionIndex = 46876u;
#pragma pack(push, 1)
class TransformVersionTracker : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* m_Transform; // 0x10
    ::System::UInt32 m_Version; // 0x18
    ::System::Int32 m_LastChangeFrame; // 0x1C
    ::System::Boolean m_RecentChanged; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217DC8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TRANSFORMVERSIONTRACKER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TRANSFORMVERSIONTRACKER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Version = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Version { static constexpr ::std::uintptr_t rva = 0x217DC5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Version"; using Fn = Fn_get_Version; };
    ::System::UInt32 get_Version(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TRANSFORMVERSIONTRACKER_GET_VERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TRANSFORMVERSIONTRACKER_GET_VERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LastChangeFrame = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastChangeFrame { static constexpr ::std::uintptr_t rva = 0x217DC680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastChangeFrame"; using Fn = Fn_get_LastChangeFrame; };
    ::System::Int32 get_LastChangeFrame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TRANSFORMVERSIONTRACKER_GET_LASTCHANGEFRAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TRANSFORMVERSIONTRACKER_GET_LASTCHANGEFRAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RecentlyChanged = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecentlyChanged { static constexpr ::std::uintptr_t rva = 0x217DC710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecentlyChanged"; using Fn = Fn_get_RecentlyChanged; };
    ::System::Boolean get_RecentlyChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TRANSFORMVERSIONTRACKER_GET_RECENTLYCHANGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TRANSFORMVERSIONTRACKER_GET_RECENTLYCHANGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Transform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Transform { static constexpr ::std::uintptr_t rva = 0x217DC7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Transform"; using Fn = Fn_get_Transform; };
    ::UnityEngine::Transform* get_Transform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TRANSFORMVERSIONTRACKER_GET_TRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TRANSFORMVERSIONTRACKER_GET_TRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x217DC7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TRANSFORMVERSIONTRACKER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TRANSFORMVERSIONTRACKER_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateVersion = ::System::Boolean (*)(void*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_UpdateVersion { static constexpr ::std::uintptr_t rva = 0x217DC840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateVersion"; using Fn = Fn_UpdateVersion; };
    ::System::Boolean UpdateVersion(::System::UInt32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TRANSFORMVERSIONTRACKER_UPDATEVERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TRANSFORMVERSIONTRACKER_UPDATEVERSION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::TransformVersionTracker* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x217DC8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::TransformVersionTracker* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TRANSFORMVERSIONTRACKER_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TransformVersionTracker* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TRANSFORMVERSIONTRACKER_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TransformVersionTracker) == 0x28, "TransformVersionTracker size mismatch");
static_assert(offsetof(TransformVersionTracker, m_Transform) == 0x10, "TransformVersionTracker.m_Transform offset mismatch");
static_assert(offsetof(TransformVersionTracker, m_Version) == 0x18, "TransformVersionTracker.m_Version offset mismatch");
static_assert(offsetof(TransformVersionTracker, m_LastChangeFrame) == 0x1C, "TransformVersionTracker.m_LastChangeFrame offset mismatch");
static_assert(offsetof(TransformVersionTracker, m_RecentChanged) == 0x20, "TransformVersionTracker.m_RecentChanged offset mismatch");
UNITYSDK_DIAG_POP
