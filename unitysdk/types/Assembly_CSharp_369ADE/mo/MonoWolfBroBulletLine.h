#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MONOWOLFBROBULLETLINE_CTOR_OFFSET UNITYSDK_OFFSET(0xEC87720)
#define RPG_CLIENT_MONOWOLFBROBULLETLINE_GET_FORWARD_OFFSET UNITYSDK_OFFSET(0xEC87520)
#define RPG_CLIENT_MONOWOLFBROBULLETLINE_SET_FORWARD_OFFSET UNITYSDK_OFFSET(0xEC87540)
#define RPG_CLIENT_MONOWOLFBROBULLETLINE_SETDISTANCE_OFFSET UNITYSDK_OFFSET(0xEC87550)

namespace RPG::Client {
namespace offsets {
struct MonoWolfBroBulletLine_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71873u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_virtualLineDist = 0x18u;
    static constexpr ::std::size_t kField_solidLineDist = 0x1Cu;
    static constexpr ::std::size_t kField_rotationRoot = 0x20u;
    static constexpr ::std::size_t kField_scaleRoot = 0x28u;
    static constexpr ::std::size_t kField_upHeight = 0x30u;
    static constexpr ::std::size_t kField_m_Forward_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC87720u;
    static constexpr ::std::uintptr_t kRva_get_Forward = 0xEC87520u;
    static constexpr ::std::uintptr_t kRva_set_Forward = 0xEC87540u;
    static constexpr ::std::uintptr_t kRva_SetDistance = 0xEC87550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoWolfBroBulletLine_TypeDefinitionIndex = 71873u;
#pragma pack(push, 1)
class MonoWolfBroBulletLine : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single virtualLineDist; // 0x18
    ::System::Single solidLineDist; // 0x1C
    ::UnityEngine::Transform* rotationRoot; // 0x20
    ::UnityEngine::Transform* scaleRoot; // 0x28
    ::System::Single upHeight; // 0x30
    ::UnityEngine::Vector3 m_Forward_k_u_BackingField; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC87720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOWOLFBROBULLETLINE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOWOLFBROBULLETLINE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Forward = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Forward { static constexpr ::std::uintptr_t rva = 0xEC87520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Forward"; using Fn = Fn_get_Forward; };
    ::UnityEngine::Vector3 get_Forward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOWOLFBROBULLETLINE_GET_FORWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOWOLFBROBULLETLINE_GET_FORWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Forward = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_Forward { static constexpr ::std::uintptr_t rva = 0xEC87540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Forward"; using Fn = Fn_set_Forward; };
    ::System::Void set_Forward(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOWOLFBROBULLETLINE_SET_FORWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOWOLFBROBULLETLINE_SET_FORWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDistance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetDistance { static constexpr ::std::uintptr_t rva = 0xEC87550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDistance"; using Fn = Fn_SetDistance; };
    ::System::Void SetDistance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOWOLFBROBULLETLINE_SETDISTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOWOLFBROBULLETLINE_SETDISTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoWolfBroBulletLine) == 0x40, "MonoWolfBroBulletLine size mismatch");
static_assert(offsetof(MonoWolfBroBulletLine, virtualLineDist) == 0x18, "MonoWolfBroBulletLine.virtualLineDist offset mismatch");
static_assert(offsetof(MonoWolfBroBulletLine, solidLineDist) == 0x1C, "MonoWolfBroBulletLine.solidLineDist offset mismatch");
static_assert(offsetof(MonoWolfBroBulletLine, rotationRoot) == 0x20, "MonoWolfBroBulletLine.rotationRoot offset mismatch");
static_assert(offsetof(MonoWolfBroBulletLine, scaleRoot) == 0x28, "MonoWolfBroBulletLine.scaleRoot offset mismatch");
static_assert(offsetof(MonoWolfBroBulletLine, upHeight) == 0x30, "MonoWolfBroBulletLine.upHeight offset mismatch");
static_assert(offsetof(MonoWolfBroBulletLine, m_Forward_k_u_BackingField) == 0x34, "MonoWolfBroBulletLine.m_Forward_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
