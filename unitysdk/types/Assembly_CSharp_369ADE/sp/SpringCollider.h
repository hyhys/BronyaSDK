#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sp/SpringColliderType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYCHAN_SPRINGCOLLIDER_CTOR_OFFSET UNITYSDK_OFFSET(0xFED6090)
#define UNITYCHAN_SPRINGCOLLIDER_IMNFJGLHNDJ_OFFSET UNITYSDK_OFFSET(0xFED53A0)
#define UNITYCHAN_SPRINGCOLLIDER_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xFED5DD0)

namespace UnityChan {
namespace offsets {
struct SpringCollider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49562u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_type = 0x18u;
    static constexpr ::std::size_t kField_radius = 0x1Cu;
    static constexpr ::std::size_t kField_height = 0x20u;
    static constexpr ::std::size_t kField_offset = 0x24u;
    static constexpr ::std::size_t kField_rotation = 0x30u;
    static constexpr ::std::size_t kField_OOKBODPIGNF = 0x40u;
    static constexpr ::std::size_t kField_HJOOCFMOHFM = 0x48u;
    static constexpr ::std::size_t kField_IEKBKAMJKCM = 0x4Cu;
    static constexpr ::std::size_t kField_AJMLEFNLDEP = 0x50u;
    static constexpr ::std::size_t kField_GFAHHMNIOHF = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFED6090u;
    static constexpr ::std::uintptr_t kRva_IMNFJGLHNDJ = 0xFED53A0u;
    static constexpr ::std::uintptr_t kRva_OnDrawGizmosSelected = 0xFED5DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpringCollider_TypeDefinitionIndex = 49562u;
#pragma pack(push, 1)
class SpringCollider : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityChan::SpringColliderType type; // 0x18
    ::System::Single radius; // 0x1C
    ::System::Single height; // 0x20
    ::UnityEngine::Vector3 offset; // 0x24
    ::UnityEngine::Vector3 rotation; // 0x30
    ::std::uint8_t _pad_0x3C[0x4];
    ::UnityEngine::Mesh* OOKBODPIGNF; // 0x40
    ::System::Single HJOOCFMOHFM; // 0x48
    ::System::Single IEKBKAMJKCM; // 0x4C
    ::UnityEngine::Vector3 AJMLEFNLDEP; // 0x50
    ::UnityEngine::Vector3 GFAHHMNIOHF; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFED6090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYCHAN_SPRINGCOLLIDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYCHAN_SPRINGCOLLIDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IMNFJGLHNDJ = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_IMNFJGLHNDJ { static constexpr ::std::uintptr_t rva = 0xFED53A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMNFJGLHNDJ"; using Fn = Fn_IMNFJGLHNDJ; };
    ::System::Void IMNFJGLHNDJ(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYCHAN_SPRINGCOLLIDER_IMNFJGLHNDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYCHAN_SPRINGCOLLIDER_IMNFJGLHNDJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnDrawGizmosSelected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDrawGizmosSelected { static constexpr ::std::uintptr_t rva = 0xFED5DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDrawGizmosSelected"; using Fn = Fn_OnDrawGizmosSelected; };
    ::System::Void OnDrawGizmosSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYCHAN_SPRINGCOLLIDER_ONDRAWGIZMOSSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYCHAN_SPRINGCOLLIDER_ONDRAWGIZMOSSELECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpringCollider) == 0x68, "SpringCollider size mismatch");
static_assert(offsetof(SpringCollider, type) == 0x18, "SpringCollider.type offset mismatch");
static_assert(offsetof(SpringCollider, radius) == 0x1C, "SpringCollider.radius offset mismatch");
static_assert(offsetof(SpringCollider, height) == 0x20, "SpringCollider.height offset mismatch");
static_assert(offsetof(SpringCollider, offset) == 0x24, "SpringCollider.offset offset mismatch");
static_assert(offsetof(SpringCollider, rotation) == 0x30, "SpringCollider.rotation offset mismatch");
static_assert(offsetof(SpringCollider, OOKBODPIGNF) == 0x40, "SpringCollider.OOKBODPIGNF offset mismatch");
static_assert(offsetof(SpringCollider, HJOOCFMOHFM) == 0x48, "SpringCollider.HJOOCFMOHFM offset mismatch");
static_assert(offsetof(SpringCollider, IEKBKAMJKCM) == 0x4C, "SpringCollider.IEKBKAMJKCM offset mismatch");
static_assert(offsetof(SpringCollider, AJMLEFNLDEP) == 0x50, "SpringCollider.AJMLEFNLDEP offset mismatch");
static_assert(offsetof(SpringCollider, GFAHHMNIOHF) == 0x5C, "SpringCollider.GFAHHMNIOHF offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityChan
