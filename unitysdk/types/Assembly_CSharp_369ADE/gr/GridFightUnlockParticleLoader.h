#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_GRIDFIGHTUNLOCKPARTICLELOADER_CTOR_OFFSET UNITYSDK_OFFSET(0xE69B6D0)
#define RPG_CLIENT_GRIDFIGHTUNLOCKPARTICLELOADER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xE69B380)
#define RPG_CLIENT_GRIDFIGHTUNLOCKPARTICLELOADER_REFRESH_OFFSET UNITYSDK_OFFSET(0xE69B460)
#define RPG_CLIENT_GRIDFIGHTUNLOCKPARTICLELOADER_STOP_OFFSET UNITYSDK_OFFSET(0xE69B520)
#define RPG_CLIENT_GRIDFIGHTUNLOCKPARTICLELOADER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE69B410)
#define RPG_CLIENT_GRIDFIGHTUNLOCKPARTICLELOADER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xE69B5C0)
#define RPG_CLIENT_GRIDFIGHTUNLOCKPARTICLELOADER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xE69B610)
#define RPG_CLIENT_GRIDFIGHTUNLOCKPARTICLELOADER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xE69B660)

namespace RPG::Client {
namespace offsets {
struct GridFightUnlockParticleLoader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67131u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Controller = 0x18u;
    static constexpr ::std::size_t kField_m_MountPoint = 0x20u;
    static constexpr ::std::size_t kField_m_WasActive = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE69B6D0u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xE69B380u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xE69B460u;
    static constexpr ::std::uintptr_t kRva_Stop = 0xE69B520u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE69B410u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xE69B5C0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xE69B610u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xE69B660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightUnlockParticleLoader_TypeDefinitionIndex = 67131u;
#pragma pack(push, 1)
class GridFightUnlockParticleLoader : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::GridFightEffectController* m_Controller; // 0x18
    ::UnityEngine::Transform* m_MountPoint; // 0x20
    ::System::Boolean m_WasActive; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE69B6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUNLOCKPARTICLELOADER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUNLOCKPARTICLELOADER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::RPG::Client::GridFightEffectController*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xE69B380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(::UnityEngine::Transform* a1, ::RPG::Client::GridFightEffectController* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUNLOCKPARTICLELOADER_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::RPG::Client::GridFightEffectController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUNLOCKPARTICLELOADER_INITIALIZE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xE69B460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUNLOCKPARTICLELOADER_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUNLOCKPARTICLELOADER_REFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0xE69B520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUNLOCKPARTICLELOADER_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUNLOCKPARTICLELOADER_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE69B410u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUNLOCKPARTICLELOADER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUNLOCKPARTICLELOADER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xE69B5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUNLOCKPARTICLELOADER_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUNLOCKPARTICLELOADER_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xE69B610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUNLOCKPARTICLELOADER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUNLOCKPARTICLELOADER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xE69B660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUNLOCKPARTICLELOADER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUNLOCKPARTICLELOADER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightUnlockParticleLoader) == 0x30, "GridFightUnlockParticleLoader size mismatch");
static_assert(offsetof(GridFightUnlockParticleLoader, m_Controller) == 0x18, "GridFightUnlockParticleLoader.m_Controller offset mismatch");
static_assert(offsetof(GridFightUnlockParticleLoader, m_MountPoint) == 0x20, "GridFightUnlockParticleLoader.m_MountPoint offset mismatch");
static_assert(offsetof(GridFightUnlockParticleLoader, m_WasActive) == 0x28, "GridFightUnlockParticleLoader.m_WasActive offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
