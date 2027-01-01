#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseCustomCollider.h"

#define RPG_CLIENT_FANCYLINDERCOLLIDER_CTOR_OFFSET UNITYSDK_OFFSET(0xE1C4BA0)
#define RPG_CLIENT_FANCYLINDERCOLLIDER_AWAKE_OFFSET UNITYSDK_OFFSET(0xE1C37B0)
#define RPG_CLIENT_FANCYLINDERCOLLIDER_RECREATE_OFFSET UNITYSDK_OFFSET(0xE1C3810)
#define RPG_CLIENT_FANCYLINDERCOLLIDER_IDIHOCHBCEK_OFFSET UNITYSDK_OFFSET(0xE1C3990)

namespace RPG::Client {
namespace offsets {
struct FanCylinderCollider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72058u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_radius = 0x28u;
    static constexpr ::std::size_t kField_m_height = 0x2Cu;
    static constexpr ::std::size_t kField_m_fanAngle = 0x30u;
    static constexpr ::std::size_t kField_m_numVertices = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1C4BA0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xE1C37B0u;
    static constexpr ::std::uintptr_t kRva_ReCreate = 0xE1C3810u;
    static constexpr ::std::uintptr_t kRva_IDIHOCHBCEK = 0xE1C3990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FanCylinderCollider_TypeDefinitionIndex = 72058u;
#pragma pack(push, 1)
class FanCylinderCollider : public ::RPG::Client::BaseCustomCollider {
public:
    ::System::Single m_radius; // 0x28
    ::System::Single m_height; // 0x2C
    ::System::Int32 m_fanAngle; // 0x30
    ::System::Int32 m_numVertices; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1C4BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANCYLINDERCOLLIDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANCYLINDERCOLLIDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xE1C37B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANCYLINDERCOLLIDER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANCYLINDERCOLLIDER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReCreate = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ReCreate { static constexpr ::std::uintptr_t rva = 0xE1C3810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReCreate"; using Fn = Fn_ReCreate; };
    ::System::Void ReCreate(::System::Single a1, ::System::Single a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANCYLINDERCOLLIDER_RECREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANCYLINDERCOLLIDER_RECREATE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IDIHOCHBCEK = ::UnityEngine::Mesh* (*)(void*, ::System::Single, ::System::Single, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_IDIHOCHBCEK { static constexpr ::std::uintptr_t rva = 0xE1C3990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDIHOCHBCEK"; using Fn = Fn_IDIHOCHBCEK; };
    ::UnityEngine::Mesh* IDIHOCHBCEK(::System::Single a1, ::System::Single a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANCYLINDERCOLLIDER_IDIHOCHBCEK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(void*, ::System::Single, ::System::Single, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANCYLINDERCOLLIDER_IDIHOCHBCEK_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FanCylinderCollider) == 0x38, "FanCylinderCollider size mismatch");
static_assert(offsetof(FanCylinderCollider, m_radius) == 0x28, "FanCylinderCollider.m_radius offset mismatch");
static_assert(offsetof(FanCylinderCollider, m_height) == 0x2C, "FanCylinderCollider.m_height offset mismatch");
static_assert(offsetof(FanCylinderCollider, m_fanAngle) == 0x30, "FanCylinderCollider.m_fanAngle offset mismatch");
static_assert(offsetof(FanCylinderCollider, m_numVertices) == 0x34, "FanCylinderCollider.m_numVertices offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
