#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONFOVADAPTER_CTOR_OFFSET UNITYSDK_OFFSET(0xDFB4180)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONFOVADAPTER_APPLY_OFFSET UNITYSDK_OFFSET(0xDFB3E30)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONFOVADAPTER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xDFB3F70)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONFOVADAPTER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xDFB4090)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONFOVADAPTER_KNLLDIKKLNB_OFFSET UNITYSDK_OFFSET(0xDFB40F0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONFOVADAPTER_CJCACECLNLH_OFFSET UNITYSDK_OFFSET(0xDFB3E90)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct MonoDiceyDungeonFovAdapter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86416u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Vcam = 0x18u;
    static constexpr ::std::size_t kField_m_Fov43 = 0x20u;
    static constexpr ::std::size_t kField_m_Fov169 = 0x24u;
    static constexpr ::std::size_t kField_m_Fov229 = 0x28u;
    static constexpr ::std::size_t kField_EBDAGIOFGBO = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFB4180u;
    static constexpr ::std::uintptr_t kRva_Apply = 0xDFB3E30u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xDFB3F70u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xDFB4090u;
    static constexpr ::std::uintptr_t kRva_KNLLDIKKLNB = 0xDFB40F0u;
    static constexpr ::std::uintptr_t kRva_CJCACECLNLH = 0xDFB3E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDiceyDungeonFovAdapter_TypeDefinitionIndex = 86416u;
#pragma pack(push, 1)
class MonoDiceyDungeonFovAdapter : public ::UnityEngine::MonoBehaviour {
public:
    ::Cinemachine::CinemachineVirtualCamera* m_Vcam; // 0x18
    ::System::Single m_Fov43; // 0x20
    ::System::Single m_Fov169; // 0x24
    ::System::Single m_Fov229; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::Client::NotifyHandler* EBDAGIOFGBO; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFB4180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONFOVADAPTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONFOVADAPTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Apply = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Apply { static constexpr ::std::uintptr_t rva = 0xDFB3E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Apply"; using Fn = Fn_Apply; };
    ::System::Void Apply(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONFOVADAPTER_APPLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONFOVADAPTER_APPLY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xDFB3F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONFOVADAPTER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONFOVADAPTER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xDFB4090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONFOVADAPTER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONFOVADAPTER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KNLLDIKKLNB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KNLLDIKKLNB { static constexpr ::std::uintptr_t rva = 0xDFB40F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNLLDIKKLNB"; using Fn = Fn_KNLLDIKKLNB; };
    ::System::Void KNLLDIKKLNB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONFOVADAPTER_KNLLDIKKLNB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONFOVADAPTER_KNLLDIKKLNB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CJCACECLNLH = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_CJCACECLNLH { static constexpr ::std::uintptr_t rva = 0xDFB3E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJCACECLNLH"; using Fn = Fn_CJCACECLNLH; };
    ::System::Single CJCACECLNLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONFOVADAPTER_CJCACECLNLH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONFOVADAPTER_CJCACECLNLH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDiceyDungeonFovAdapter) == 0x38, "MonoDiceyDungeonFovAdapter size mismatch");
static_assert(offsetof(MonoDiceyDungeonFovAdapter, m_Vcam) == 0x18, "MonoDiceyDungeonFovAdapter.m_Vcam offset mismatch");
static_assert(offsetof(MonoDiceyDungeonFovAdapter, m_Fov43) == 0x20, "MonoDiceyDungeonFovAdapter.m_Fov43 offset mismatch");
static_assert(offsetof(MonoDiceyDungeonFovAdapter, m_Fov169) == 0x24, "MonoDiceyDungeonFovAdapter.m_Fov169 offset mismatch");
static_assert(offsetof(MonoDiceyDungeonFovAdapter, m_Fov229) == 0x28, "MonoDiceyDungeonFovAdapter.m_Fov229 offset mismatch");
static_assert(offsetof(MonoDiceyDungeonFovAdapter, EBDAGIOFGBO) == 0x30, "MonoDiceyDungeonFovAdapter.EBDAGIOFGBO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
