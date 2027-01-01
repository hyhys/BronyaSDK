#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTROLEPOSSERVICE_CTOR_OFFSET UNITYSDK_OFFSET(0xE5F3420)
#define RPG_CLIENT_GRIDFIGHTROLEPOSSERVICE_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xE5F3270)
#define RPG_CLIENT_GRIDFIGHTROLEPOSSERVICE_SETTRANSFORMBYUID_OFFSET UNITYSDK_OFFSET(0xE5F3520)
#define RPG_CLIENT_GRIDFIGHTROLEPOSSERVICE_REMOVEUID_OFFSET UNITYSDK_OFFSET(0xE5F36B0)
#define RPG_CLIENT_GRIDFIGHTROLEPOSSERVICE_GETTRANSFORMBYUID_OFFSET UNITYSDK_OFFSET(0xE5F3750)
#define RPG_CLIENT_GRIDFIGHTROLEPOSSERVICE_SETLINKPOINTBYUID_OFFSET UNITYSDK_OFFSET(0xE5F3820)
#define RPG_CLIENT_GRIDFIGHTROLEPOSSERVICE_GETLINKPOINTBYUID_OFFSET UNITYSDK_OFFSET(0xE5F3A20)

namespace RPG::Client {
namespace offsets {
struct GridFightRolePosService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67594u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TransByUID = 0x10u;
    static constexpr ::std::size_t kField_m_LinkPointByUID = 0x18u;
    static constexpr ::std::uint32_t kStatic_m_Instance = 0x1A240u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5F3420u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xE5F3270u;
    static constexpr ::std::uintptr_t kRva_SetTransformByUID = 0xE5F3520u;
    static constexpr ::std::uintptr_t kRva_RemoveUID = 0xE5F36B0u;
    static constexpr ::std::uintptr_t kRva_GetTransformByUID = 0xE5F3750u;
    static constexpr ::std::uintptr_t kRva_SetLinkPointByUID = 0xE5F3820u;
    static constexpr ::std::uintptr_t kRva_GetLinkPointByUID = 0xE5F3A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightRolePosService_TypeDefinitionIndex = 67594u;
#pragma pack(push, 1)
class GridFightRolePosService : public ::Il2CppObject {
public:
    using RoleRemoveSummerizer = ::RPG::Client::GridFightRolePosService__RoleRemoveSummerizer;
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::GridFightMemberTransformInfo*>* m_TransByUID; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::UnityEngine::Transform*>* m_LinkPointByUID; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::GridFightRolePosService** StaticGet_m_Instance() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightRolePosService**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightRolePosService_TypeDefinitionIndex, 0x1A240u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5F3420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLEPOSSERVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLEPOSSERVICE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::RPG::Client::GridFightRolePosService* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xE5F3270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::RPG::Client::GridFightRolePosService* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLEPOSSERVICE_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRolePosService* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLEPOSSERVICE_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetTransformByUID = ::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetTransformByUID { static constexpr ::std::uintptr_t rva = 0xE5F3520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTransformByUID"; using Fn = Fn_SetTransformByUID; };
    ::System::Void SetTransformByUID(::System::UInt32 a1, ::UnityEngine::Transform* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLEPOSSERVICE_SETTRANSFORMBYUID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLEPOSSERVICE_SETTRANSFORMBYUID_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RemoveUID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RemoveUID { static constexpr ::std::uintptr_t rva = 0xE5F36B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveUID"; using Fn = Fn_RemoveUID; };
    ::System::Void RemoveUID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLEPOSSERVICE_REMOVEUID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLEPOSSERVICE_REMOVEUID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTransformByUID = ::RPG::Client::GridFightMemberTransformInfo* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTransformByUID { static constexpr ::std::uintptr_t rva = 0xE5F3750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTransformByUID"; using Fn = Fn_GetTransformByUID; };
    ::RPG::Client::GridFightMemberTransformInfo* GetTransformByUID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLEPOSSERVICE_GETTRANSFORMBYUID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightMemberTransformInfo* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLEPOSSERVICE_GETTRANSFORMBYUID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetLinkPointByUID = ::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_SetLinkPointByUID { static constexpr ::std::uintptr_t rva = 0xE5F3820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLinkPointByUID"; using Fn = Fn_SetLinkPointByUID; };
    ::System::Void SetLinkPointByUID(::System::UInt32 a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLEPOSSERVICE_SETLINKPOINTBYUID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLEPOSSERVICE_SETLINKPOINTBYUID_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetLinkPointByUID = ::UnityEngine::Transform* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetLinkPointByUID { static constexpr ::std::uintptr_t rva = 0xE5F3A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLinkPointByUID"; using Fn = Fn_GetLinkPointByUID; };
    ::UnityEngine::Transform* GetLinkPointByUID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLEPOSSERVICE_GETLINKPOINTBYUID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLEPOSSERVICE_GETLINKPOINTBYUID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightRolePosService) == 0x20, "GridFightRolePosService size mismatch");
static_assert(offsetof(GridFightRolePosService, m_TransByUID) == 0x10, "GridFightRolePosService.m_TransByUID offset mismatch");
static_assert(offsetof(GridFightRolePosService, m_LinkPointByUID) == 0x18, "GridFightRolePosService.m_LinkPointByUID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
