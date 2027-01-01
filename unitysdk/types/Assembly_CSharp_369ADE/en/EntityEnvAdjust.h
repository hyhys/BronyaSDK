#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_ENTITYENVADJUST_CTOR_OFFSET UNITYSDK_OFFSET(0xE151520)
#define RPG_CLIENT_ENTITYENVADJUST_CCTOR_OFFSET UNITYSDK_OFFSET(0xE1515C0)
#define RPG_CLIENT_ENTITYENVADJUST_START_OFFSET UNITYSDK_OFFSET(0xE150D50)
#define RPG_CLIENT_ENTITYENVADJUST_UPDATE_OFFSET UNITYSDK_OFFSET(0xE151090)
#define RPG_CLIENT_ENTITYENVADJUST_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xE151240)

namespace RPG::Client {
namespace offsets {
struct EntityEnvAdjust_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73452u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnvColor = 0x18u;
    static constexpr ::std::size_t kField_AddColor = 0x28u;
    static constexpr ::std::size_t kField_Contrast = 0x38u;
    static constexpr ::std::size_t kField_HightLight = 0x3Cu;
    static constexpr ::std::size_t kField_Shadow = 0x4Cu;
    static constexpr ::std::size_t kField_GFEEEGMNGCH = 0x60u;
    static constexpr ::std::size_t kField_HOKOOCAHEAO = 0x68u;
    static constexpr ::std::uint32_t kStatic_HPJJPPKHOKN = 0x11800u;
    static constexpr ::std::uint32_t kStatic_NIAJFKBGIGH = 0x11804u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE151520u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE1515C0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xE150D50u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE151090u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xE151240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EntityEnvAdjust_TypeDefinitionIndex = 73452u;
#pragma pack(push, 1)
class EntityEnvAdjust : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Color EnvColor; // 0x18
    ::UnityEngine::Color AddColor; // 0x28
    ::System::Single Contrast; // 0x38
    ::UnityEngine::Color HightLight; // 0x3C
    ::UnityEngine::Color Shadow; // 0x4C
    ::std::uint8_t _pad_0x5C[0x4];
    ::Il2CppArray<::UnityEngine::Renderer*>* GFEEEGMNGCH; // 0x60
    ::Il2CppDictionary<::UnityEngine::Renderer*, ::Il2CppArray<::UnityEngine::Material*>*>* HOKOOCAHEAO; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_HPJJPPKHOKN() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(EntityEnvAdjust_TypeDefinitionIndex, 0x11800u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_NIAJFKBGIGH() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(EntityEnvAdjust_TypeDefinitionIndex, 0x11804u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE151520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYENVADJUST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYENVADJUST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE1515C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYENVADJUST_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYENVADJUST_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xE150D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYENVADJUST_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYENVADJUST_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE151090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYENVADJUST_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYENVADJUST_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xE151240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYENVADJUST_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYENVADJUST_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EntityEnvAdjust) == 0x70, "EntityEnvAdjust size mismatch");
static_assert(offsetof(EntityEnvAdjust, EnvColor) == 0x18, "EntityEnvAdjust.EnvColor offset mismatch");
static_assert(offsetof(EntityEnvAdjust, AddColor) == 0x28, "EntityEnvAdjust.AddColor offset mismatch");
static_assert(offsetof(EntityEnvAdjust, Contrast) == 0x38, "EntityEnvAdjust.Contrast offset mismatch");
static_assert(offsetof(EntityEnvAdjust, HightLight) == 0x3C, "EntityEnvAdjust.HightLight offset mismatch");
static_assert(offsetof(EntityEnvAdjust, Shadow) == 0x4C, "EntityEnvAdjust.Shadow offset mismatch");
static_assert(offsetof(EntityEnvAdjust, GFEEEGMNGCH) == 0x60, "EntityEnvAdjust.GFEEEGMNGCH offset mismatch");
static_assert(offsetof(EntityEnvAdjust, HOKOOCAHEAO) == 0x68, "EntityEnvAdjust.HOKOOCAHEAO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
