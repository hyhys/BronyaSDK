#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/EFollowFreezeSpace.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_FOLLOWPOINT_CTOR_OFFSET UNITYSDK_OFFSET(0xE35C540)
#define RPG_CLIENT_FOLLOWPOINT_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xE35BB20)
#define RPG_CLIENT_FOLLOWPOINT_ACFFDGMJAEC_OFFSET UNITYSDK_OFFSET(0xE35BC30)
#define RPG_CLIENT_FOLLOWPOINT_FBNFJPEMADH_OFFSET UNITYSDK_OFFSET(0xE35BD90)
#define RPG_CLIENT_FOLLOWPOINT_LJBCDJNNBJH_OFFSET UNITYSDK_OFFSET(0xE35BEB0)
#define RPG_CLIENT_FOLLOWPOINT_GFLDENPCEFF_OFFSET UNITYSDK_OFFSET(0xE35C2D0)
#define RPG_CLIENT_FOLLOWPOINT_GET_ISPOINTDYNAMIC_OFFSET UNITYSDK_OFFSET(0xE35C3A0)
#define RPG_CLIENT_FOLLOWPOINT_SET_ISPOINTDYNAMIC_OFFSET UNITYSDK_OFFSET(0xE35C400)
#define RPG_CLIENT_FOLLOWPOINT_GET_ISFOLLOWDYNAMIC_OFFSET UNITYSDK_OFFSET(0xE35C470)
#define RPG_CLIENT_FOLLOWPOINT_SET_ISFOLLOWDYNAMIC_OFFSET UNITYSDK_OFFSET(0xE35C4D0)

namespace RPG::Client {
namespace offsets {
struct FollowPoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71573u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PointTransformPosition = 0x10u;
    static constexpr ::std::size_t kField_Name = 0x20u;
    static constexpr ::std::size_t kField_PointTransform = 0x28u;
    static constexpr ::std::size_t kField_PointPath = 0x30u;
    static constexpr ::std::size_t kField_FollowTransform = 0x38u;
    static constexpr ::std::size_t kField_FollowingPath = 0x40u;
    static constexpr ::std::size_t kField_Offset = 0x48u;
    static constexpr ::std::size_t kField_WorldOffset = 0x54u;
    static constexpr ::std::size_t kField_EntityOffset = 0x60u;
    static constexpr ::std::size_t kField_followFreezeFreezeSpace = 0x6Cu;
    static constexpr ::std::size_t kField_X = 0x70u;
    static constexpr ::std::size_t kField_Y = 0x71u;
    static constexpr ::std::size_t kField_Z = 0x72u;
    static constexpr ::std::size_t kField_FollowRotation = 0x73u;
    static constexpr ::std::size_t kField_OriginPos = 0x74u;
    static constexpr ::std::size_t kField_EntityRootTransform = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE35C540u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xE35BB20u;
    static constexpr ::std::uintptr_t kRva_ACFFDGMJAEC = 0xE35BC30u;
    static constexpr ::std::uintptr_t kRva_FBNFJPEMADH = 0xE35BD90u;
    static constexpr ::std::uintptr_t kRva_LJBCDJNNBJH = 0xE35BEB0u;
    static constexpr ::std::uintptr_t kRva_GFLDENPCEFF = 0xE35C2D0u;
    static constexpr ::std::uintptr_t kRva_get_IsPointDynamic = 0xE35C3A0u;
    static constexpr ::std::uintptr_t kRva_set_IsPointDynamic = 0xE35C400u;
    static constexpr ::std::uintptr_t kRva_get_IsFollowDynamic = 0xE35C470u;
    static constexpr ::std::uintptr_t kRva_set_IsFollowDynamic = 0xE35C4D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FollowPoint_TypeDefinitionIndex = 71573u;
#pragma pack(push, 1)
class FollowPoint : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 m_PointTransformPosition; // 0x10
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* Name; // 0x20
    ::UnityEngine::Transform* PointTransform; // 0x28
    ::System::String* PointPath; // 0x30
    ::UnityEngine::Transform* FollowTransform; // 0x38
    ::System::String* FollowingPath; // 0x40
    ::UnityEngine::Vector3 Offset; // 0x48
    ::UnityEngine::Vector3 WorldOffset; // 0x54
    ::UnityEngine::Vector3 EntityOffset; // 0x60
    ::RPG::Client::EFollowFreezeSpace followFreezeFreezeSpace; // 0x6C
    ::System::Boolean X; // 0x70
    ::System::Boolean Y; // 0x71
    ::System::Boolean Z; // 0x72
    ::System::Boolean FollowRotation; // 0x73
    ::UnityEngine::Vector3 OriginPos; // 0x74
    ::UnityEngine::Transform* EntityRootTransform; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE35C540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FOLLOWPOINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FOLLOWPOINT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::RPG::Client::FollowPointMapping*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xE35BB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::Transform* a1, ::RPG::Client::FollowPointMapping* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FOLLOWPOINT_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::RPG::Client::FollowPointMapping*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FOLLOWPOINT_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ACFFDGMJAEC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ACFFDGMJAEC { static constexpr ::std::uintptr_t rva = 0xE35BC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACFFDGMJAEC"; using Fn = Fn_ACFFDGMJAEC; };
    ::System::Void ACFFDGMJAEC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FOLLOWPOINT_ACFFDGMJAEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FOLLOWPOINT_ACFFDGMJAEC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FBNFJPEMADH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_FBNFJPEMADH { static constexpr ::std::uintptr_t rva = 0xE35BD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBNFJPEMADH"; using Fn = Fn_FBNFJPEMADH; };
    ::System::Void FBNFJPEMADH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FOLLOWPOINT_FBNFJPEMADH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FOLLOWPOINT_FBNFJPEMADH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LJBCDJNNBJH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LJBCDJNNBJH { static constexpr ::std::uintptr_t rva = 0xE35BEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJBCDJNNBJH"; using Fn = Fn_LJBCDJNNBJH; };
    ::System::Void LJBCDJNNBJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FOLLOWPOINT_LJBCDJNNBJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FOLLOWPOINT_LJBCDJNNBJH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GFLDENPCEFF = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GFLDENPCEFF { static constexpr ::std::uintptr_t rva = 0xE35C2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFLDENPCEFF"; using Fn = Fn_GFLDENPCEFF; };
    ::UnityEngine::Vector3 GFLDENPCEFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FOLLOWPOINT_GFLDENPCEFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FOLLOWPOINT_GFLDENPCEFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPointDynamic = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPointDynamic { static constexpr ::std::uintptr_t rva = 0xE35C3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPointDynamic"; using Fn = Fn_get_IsPointDynamic; };
    ::System::Boolean get_IsPointDynamic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FOLLOWPOINT_GET_ISPOINTDYNAMIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FOLLOWPOINT_GET_ISPOINTDYNAMIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsPointDynamic = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPointDynamic { static constexpr ::std::uintptr_t rva = 0xE35C400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPointDynamic"; using Fn = Fn_set_IsPointDynamic; };
    ::System::Void set_IsPointDynamic(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FOLLOWPOINT_SET_ISPOINTDYNAMIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FOLLOWPOINT_SET_ISPOINTDYNAMIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFollowDynamic = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFollowDynamic { static constexpr ::std::uintptr_t rva = 0xE35C470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFollowDynamic"; using Fn = Fn_get_IsFollowDynamic; };
    ::System::Boolean get_IsFollowDynamic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FOLLOWPOINT_GET_ISFOLLOWDYNAMIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FOLLOWPOINT_GET_ISFOLLOWDYNAMIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFollowDynamic = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFollowDynamic { static constexpr ::std::uintptr_t rva = 0xE35C4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFollowDynamic"; using Fn = Fn_set_IsFollowDynamic; };
    ::System::Void set_IsFollowDynamic(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FOLLOWPOINT_SET_ISFOLLOWDYNAMIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FOLLOWPOINT_SET_ISFOLLOWDYNAMIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FollowPoint) == 0x88, "FollowPoint size mismatch");
static_assert(offsetof(FollowPoint, m_PointTransformPosition) == 0x10, "FollowPoint.m_PointTransformPosition offset mismatch");
static_assert(offsetof(FollowPoint, Name) == 0x20, "FollowPoint.Name offset mismatch");
static_assert(offsetof(FollowPoint, PointTransform) == 0x28, "FollowPoint.PointTransform offset mismatch");
static_assert(offsetof(FollowPoint, PointPath) == 0x30, "FollowPoint.PointPath offset mismatch");
static_assert(offsetof(FollowPoint, FollowTransform) == 0x38, "FollowPoint.FollowTransform offset mismatch");
static_assert(offsetof(FollowPoint, FollowingPath) == 0x40, "FollowPoint.FollowingPath offset mismatch");
static_assert(offsetof(FollowPoint, Offset) == 0x48, "FollowPoint.Offset offset mismatch");
static_assert(offsetof(FollowPoint, WorldOffset) == 0x54, "FollowPoint.WorldOffset offset mismatch");
static_assert(offsetof(FollowPoint, EntityOffset) == 0x60, "FollowPoint.EntityOffset offset mismatch");
static_assert(offsetof(FollowPoint, followFreezeFreezeSpace) == 0x6C, "FollowPoint.followFreezeFreezeSpace offset mismatch");
static_assert(offsetof(FollowPoint, X) == 0x70, "FollowPoint.X offset mismatch");
static_assert(offsetof(FollowPoint, Y) == 0x71, "FollowPoint.Y offset mismatch");
static_assert(offsetof(FollowPoint, Z) == 0x72, "FollowPoint.Z offset mismatch");
static_assert(offsetof(FollowPoint, FollowRotation) == 0x73, "FollowPoint.FollowRotation offset mismatch");
static_assert(offsetof(FollowPoint, OriginPos) == 0x74, "FollowPoint.OriginPos offset mismatch");
static_assert(offsetof(FollowPoint, EntityRootTransform) == 0x80, "FollowPoint.EntityRootTransform offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
