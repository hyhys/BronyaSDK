#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOSWITCHHANDCOLLIDERITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xEC6ED90)
#define RPG_CLIENT_MONOSWITCHHANDCOLLIDERITEM_AWAKE_OFFSET UNITYSDK_OFFSET(0xEC6E510)
#define RPG_CLIENT_MONOSWITCHHANDCOLLIDERITEM_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEC6E5B0)
#define RPG_CLIENT_MONOSWITCHHANDCOLLIDERITEM_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xEC6E8C0)
#define RPG_CLIENT_MONOSWITCHHANDCOLLIDERITEM_BHHEINOJOHE_OFFSET UNITYSDK_OFFSET(0xEC6E710)
#define RPG_CLIENT_MONOSWITCHHANDCOLLIDERITEM_DGBGOIHKJOL_OFFSET UNITYSDK_OFFSET(0xEC6EA10)
#define RPG_CLIENT_MONOSWITCHHANDCOLLIDERITEM_POGIMJPKOGJ_OFFSET UNITYSDK_OFFSET(0xEC6EBD0)

namespace RPG::Client {
namespace offsets {
struct MonoSwitchHandColliderItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71934u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Colliders = 0x18u;
    static constexpr ::std::size_t kField_ControlGroupName = 0x20u;
    static constexpr ::std::size_t kField_GLNKCKPLBEN = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC6ED90u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEC6E510u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEC6E5B0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xEC6E8C0u;
    static constexpr ::std::uintptr_t kRva_BHHEINOJOHE = 0xEC6E710u;
    static constexpr ::std::uintptr_t kRva_DGBGOIHKJOL = 0xEC6EA10u;
    static constexpr ::std::uintptr_t kRva_POGIMJPKOGJ = 0xEC6EBD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoSwitchHandColliderItem_TypeDefinitionIndex = 71934u;
#pragma pack(push, 1)
class MonoSwitchHandColliderItem : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppArray<::UnityEngine::Collider*>* Colliders; // 0x18
    ::System::String* ControlGroupName; // 0x20
    ::System::String* GLNKCKPLBEN; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC6ED90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSWITCHHANDCOLLIDERITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSWITCHHANDCOLLIDERITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEC6E510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSWITCHHANDCOLLIDERITEM_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSWITCHHANDCOLLIDERITEM_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEC6E5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSWITCHHANDCOLLIDERITEM_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSWITCHHANDCOLLIDERITEM_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xEC6E8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSWITCHHANDCOLLIDERITEM_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSWITCHHANDCOLLIDERITEM_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BHHEINOJOHE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BHHEINOJOHE { static constexpr ::std::uintptr_t rva = 0xEC6E710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHHEINOJOHE"; using Fn = Fn_BHHEINOJOHE; };
    ::System::Void BHHEINOJOHE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSWITCHHANDCOLLIDERITEM_BHHEINOJOHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSWITCHHANDCOLLIDERITEM_BHHEINOJOHE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DGBGOIHKJOL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DGBGOIHKJOL { static constexpr ::std::uintptr_t rva = 0xEC6EA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGBGOIHKJOL"; using Fn = Fn_DGBGOIHKJOL; };
    ::System::Void DGBGOIHKJOL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSWITCHHANDCOLLIDERITEM_DGBGOIHKJOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSWITCHHANDCOLLIDERITEM_DGBGOIHKJOL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_POGIMJPKOGJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_POGIMJPKOGJ { static constexpr ::std::uintptr_t rva = 0xEC6EBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POGIMJPKOGJ"; using Fn = Fn_POGIMJPKOGJ; };
    ::System::Void POGIMJPKOGJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSWITCHHANDCOLLIDERITEM_POGIMJPKOGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSWITCHHANDCOLLIDERITEM_POGIMJPKOGJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoSwitchHandColliderItem) == 0x30, "MonoSwitchHandColliderItem size mismatch");
static_assert(offsetof(MonoSwitchHandColliderItem, Colliders) == 0x18, "MonoSwitchHandColliderItem.Colliders offset mismatch");
static_assert(offsetof(MonoSwitchHandColliderItem, ControlGroupName) == 0x20, "MonoSwitchHandColliderItem.ControlGroupName offset mismatch");
static_assert(offsetof(MonoSwitchHandColliderItem, GLNKCKPLBEN) == 0x28, "MonoSwitchHandColliderItem.GLNKCKPLBEN offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
