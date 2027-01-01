#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKROOMMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x21762130)
#define AKROOMMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0x21762030)
#define AKROOMMANAGER_TERMINATE_OFFSET UNITYSDK_OFFSET(0x217621D0)
#define AKROOMMANAGER_REGISTERPORTAL_OFFSET UNITYSDK_OFFSET(0x21762220)
#define AKROOMMANAGER_UNREGISTERPORTAL_OFFSET UNITYSDK_OFFSET(0x21762440)
#define AKROOMMANAGER_REGISTERREFLECTOR_OFFSET UNITYSDK_OFFSET(0x21762510)
#define AKROOMMANAGER_UNREGISTERREFLECTOR_OFFSET UNITYSDK_OFFSET(0x21762730)
#define AKROOMMANAGER_REGISTERPORTALUPDATE_OFFSET UNITYSDK_OFFSET(0x21762800)
#define AKROOMMANAGER_REGISTERROOMUPDATE_OFFSET UNITYSDK_OFFSET(0x2175F620)
#define AKROOMMANAGER_UPDATE_OFFSET UNITYSDK_OFFSET(0x21762AF0)

namespace offsets {
struct AkRoomManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46753u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ReflectorsToUpdate = 0x10u;
    static constexpr ::std::size_t kField_m_PortalsToUpdate = 0x18u;
    static constexpr ::std::size_t kField_m_Portals = 0x20u;
    static constexpr ::std::size_t kField_m_Reflectors = 0x28u;
    static constexpr ::std::uint32_t kStatic_m_Instance = 0x561C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21762130u;
    static constexpr ::std::uintptr_t kRva_Init = 0x21762030u;
    static constexpr ::std::uintptr_t kRva_Terminate = 0x217621D0u;
    static constexpr ::std::uintptr_t kRva_RegisterPortal = 0x21762220u;
    static constexpr ::std::uintptr_t kRva_UnregisterPortal = 0x21762440u;
    static constexpr ::std::uintptr_t kRva_RegisterReflector = 0x21762510u;
    static constexpr ::std::uintptr_t kRva_UnregisterReflector = 0x21762730u;
    static constexpr ::std::uintptr_t kRva_RegisterPortalUpdate = 0x21762800u;
    static constexpr ::std::uintptr_t kRva_RegisterRoomUpdate = 0x2175F620u;
    static constexpr ::std::uintptr_t kRva_Update = 0x21762AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkRoomManager_TypeDefinitionIndex = 46753u;
#pragma pack(push, 1)
class AkRoomManager : public ::Il2CppObject {
public:
    ::Il2CppList<::AkSurfaceReflector*>* m_ReflectorsToUpdate; // 0x10
    ::Il2CppList<::AkRoomPortal*>* m_PortalsToUpdate; // 0x18
    ::Il2CppList<::AkRoomPortal*>* m_Portals; // 0x20
    ::Il2CppList<::AkSurfaceReflector*>* m_Reflectors; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::AkRoomManager** StaticGet_m_Instance() noexcept {
        return reinterpret_cast<::AkRoomManager**>(::Il2CppClass::GetStaticFieldFromIndex(AkRoomManager_TypeDefinitionIndex, 0x561C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21762130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x21762030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    static ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMMANAGER_INIT_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Terminate = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Terminate { static constexpr ::std::uintptr_t rva = 0x217621D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Terminate"; using Fn = Fn_Terminate; };
    static ::System::Void Terminate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMMANAGER_TERMINATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMMANAGER_TERMINATE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RegisterPortal = ::System::Void (*)(::AkRoomPortal*, const ::MethodInfo*);
    struct Hook_RegisterPortal { static constexpr ::std::uintptr_t rva = 0x21762220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterPortal"; using Fn = Fn_RegisterPortal; };
    static ::System::Void RegisterPortal(::AkRoomPortal* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMMANAGER_REGISTERPORTAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::AkRoomPortal*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMMANAGER_REGISTERPORTAL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_UnregisterPortal = ::System::Void (*)(::AkRoomPortal*, const ::MethodInfo*);
    struct Hook_UnregisterPortal { static constexpr ::std::uintptr_t rva = 0x21762440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterPortal"; using Fn = Fn_UnregisterPortal; };
    static ::System::Void UnregisterPortal(::AkRoomPortal* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMMANAGER_UNREGISTERPORTAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::AkRoomPortal*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMMANAGER_UNREGISTERPORTAL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_RegisterReflector = ::System::Void (*)(::AkSurfaceReflector*, const ::MethodInfo*);
    struct Hook_RegisterReflector { static constexpr ::std::uintptr_t rva = 0x21762510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterReflector"; using Fn = Fn_RegisterReflector; };
    static ::System::Void RegisterReflector(::AkSurfaceReflector* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMMANAGER_REGISTERREFLECTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::AkSurfaceReflector*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMMANAGER_REGISTERREFLECTOR_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_UnregisterReflector = ::System::Void (*)(::AkSurfaceReflector*, const ::MethodInfo*);
    struct Hook_UnregisterReflector { static constexpr ::std::uintptr_t rva = 0x21762730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterReflector"; using Fn = Fn_UnregisterReflector; };
    static ::System::Void UnregisterReflector(::AkSurfaceReflector* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMMANAGER_UNREGISTERREFLECTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::AkSurfaceReflector*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMMANAGER_UNREGISTERREFLECTOR_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_RegisterPortalUpdate = ::System::Void (*)(::AkRoomPortal*, const ::MethodInfo*);
    struct Hook_RegisterPortalUpdate { static constexpr ::std::uintptr_t rva = 0x21762800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterPortalUpdate"; using Fn = Fn_RegisterPortalUpdate; };
    static ::System::Void RegisterPortalUpdate(::AkRoomPortal* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMMANAGER_REGISTERPORTALUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::AkRoomPortal*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMMANAGER_REGISTERPORTALUPDATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_RegisterRoomUpdate = ::System::Void (*)(::AkRoom*, const ::MethodInfo*);
    struct Hook_RegisterRoomUpdate { static constexpr ::std::uintptr_t rva = 0x2175F620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterRoomUpdate"; using Fn = Fn_RegisterRoomUpdate; };
    static ::System::Void RegisterRoomUpdate(::AkRoom* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMMANAGER_REGISTERROOMUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::AkRoom*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMMANAGER_REGISTERROOMUPDATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x21762AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    static ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMMANAGER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMMANAGER_UPDATE_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkRoomManager) == 0x30, "AkRoomManager size mismatch");
static_assert(offsetof(AkRoomManager, m_ReflectorsToUpdate) == 0x10, "AkRoomManager.m_ReflectorsToUpdate offset mismatch");
static_assert(offsetof(AkRoomManager, m_PortalsToUpdate) == 0x18, "AkRoomManager.m_PortalsToUpdate offset mismatch");
static_assert(offsetof(AkRoomManager, m_Portals) == 0x20, "AkRoomManager.m_Portals offset mismatch");
static_assert(offsetof(AkRoomManager, m_Reflectors) == 0x28, "AkRoomManager.m_Reflectors offset mismatch");
UNITYSDK_DIAG_POP
