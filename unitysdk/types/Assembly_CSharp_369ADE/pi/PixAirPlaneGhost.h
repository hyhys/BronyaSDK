#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pi/PixAirGhostBase.h"

#define RPG_CLIENT_PIXAIR_PIXAIRPLANEGHOST_CTOR_OFFSET UNITYSDK_OFFSET(0xEF713D0)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEGHOST_REGISTERONPROPERTYCHANGED_OFFSET UNITYSDK_OFFSET(0xEF71420)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEGHOST_UNREGISTERONPROPERTYCHANGED_OFFSET UNITYSDK_OFFSET(0xEF71530)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEGHOST_CLEARONPROPERTYCHANGEDCALLBACKS_OFFSET UNITYSDK_OFFSET(0xEF715A0)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEGHOST_NOTIFYPROPERTYCHANGED_OFFSET UNITYSDK_OFFSET(0xEF71610)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEGHOST_GET_MAXHP_OFFSET UNITYSDK_OFFSET(0xEF717D0)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEGHOST_SET_MAXHP_OFFSET UNITYSDK_OFFSET(0xEF71810)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEGHOST_GET_CURRENTHP_OFFSET UNITYSDK_OFFSET(0xEF71880)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEGHOST_SET_CURRENTHP_OFFSET UNITYSDK_OFFSET(0xEF718C0)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEGHOST_GET_SHIELD_OFFSET UNITYSDK_OFFSET(0xEF71950)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEGHOST_SET_SHIELD_OFFSET UNITYSDK_OFFSET(0xEF71990)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEGHOST_GET_BURNCOUNT_OFFSET UNITYSDK_OFFSET(0xEF71A20)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEGHOST_SET_BURNCOUNT_OFFSET UNITYSDK_OFFSET(0xEF71A60)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEGHOST_GET_HPPERCENT_OFFSET UNITYSDK_OFFSET(0xEF71AF0)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEGHOST_INITFROMENTITY_OFFSET UNITYSDK_OFFSET(0xEF71B50)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEGHOST_SYNCFROMENTITY_OFFSET UNITYSDK_OFFSET(0xEF71DB0)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirPlaneGhost_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83884u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__onPropertyChangedCallbacks = 0x20u;
    static constexpr ::std::size_t kField_m_CurrentHP = 0x28u;
    static constexpr ::std::size_t kField_m_MaxHP = 0x2Cu;
    static constexpr ::std::size_t kField_m_Shield = 0x30u;
    static constexpr ::std::size_t kField_m_BurnCount = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF713D0u;
    static constexpr ::std::uintptr_t kRva_RegisterOnPropertyChanged = 0xEF71420u;
    static constexpr ::std::uintptr_t kRva_UnregisterOnPropertyChanged = 0xEF71530u;
    static constexpr ::std::uintptr_t kRva_ClearOnPropertyChangedCallbacks = 0xEF715A0u;
    static constexpr ::std::uintptr_t kRva_NotifyPropertyChanged = 0xEF71610u;
    static constexpr ::std::uintptr_t kRva_get_MaxHP = 0xEF717D0u;
    static constexpr ::std::uintptr_t kRva_set_MaxHP = 0xEF71810u;
    static constexpr ::std::uintptr_t kRva_get_CurrentHP = 0xEF71880u;
    static constexpr ::std::uintptr_t kRva_set_CurrentHP = 0xEF718C0u;
    static constexpr ::std::uintptr_t kRva_get_Shield = 0xEF71950u;
    static constexpr ::std::uintptr_t kRva_set_Shield = 0xEF71990u;
    static constexpr ::std::uintptr_t kRva_get_BurnCount = 0xEF71A20u;
    static constexpr ::std::uintptr_t kRva_set_BurnCount = 0xEF71A60u;
    static constexpr ::std::uintptr_t kRva_get_HPPercent = 0xEF71AF0u;
    static constexpr ::std::uintptr_t kRva_InitFromEntity = 0xEF71B50u;
    static constexpr int kSlot_InitFromEntity = 6;
    static constexpr ::std::uintptr_t kRva_SyncFromEntity = 0xEF71DB0u;
    static constexpr int kSlot_SyncFromEntity = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirPlaneGhost_TypeDefinitionIndex = 83884u;
#pragma pack(push, 1)
class PixAirPlaneGhost : public ::RPG::Client::PixAir::PixAirGhostBase {
public:
    ::Il2CppList<::System::Action*>* _onPropertyChangedCallbacks; // 0x20
    ::System::Int32 m_CurrentHP; // 0x28
    ::System::Int32 m_MaxHP; // 0x2C
    ::System::Int32 m_Shield; // 0x30
    ::System::Int32 m_BurnCount; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF713D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEGHOST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEGHOST_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterOnPropertyChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_RegisterOnPropertyChanged { static constexpr ::std::uintptr_t rva = 0xEF71420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterOnPropertyChanged"; using Fn = Fn_RegisterOnPropertyChanged; };
    ::System::Void RegisterOnPropertyChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEGHOST_REGISTERONPROPERTYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEGHOST_REGISTERONPROPERTYCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnregisterOnPropertyChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_UnregisterOnPropertyChanged { static constexpr ::std::uintptr_t rva = 0xEF71530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterOnPropertyChanged"; using Fn = Fn_UnregisterOnPropertyChanged; };
    ::System::Void UnregisterOnPropertyChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEGHOST_UNREGISTERONPROPERTYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEGHOST_UNREGISTERONPROPERTYCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearOnPropertyChangedCallbacks = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearOnPropertyChangedCallbacks { static constexpr ::std::uintptr_t rva = 0xEF715A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearOnPropertyChangedCallbacks"; using Fn = Fn_ClearOnPropertyChangedCallbacks; };
    ::System::Void ClearOnPropertyChangedCallbacks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEGHOST_CLEARONPROPERTYCHANGEDCALLBACKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEGHOST_CLEARONPROPERTYCHANGEDCALLBACKS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NotifyPropertyChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NotifyPropertyChanged { static constexpr ::std::uintptr_t rva = 0xEF71610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyPropertyChanged"; using Fn = Fn_NotifyPropertyChanged; };
    ::System::Void NotifyPropertyChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEGHOST_NOTIFYPROPERTYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEGHOST_NOTIFYPROPERTYCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxHP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxHP { static constexpr ::std::uintptr_t rva = 0xEF717D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxHP"; using Fn = Fn_get_MaxHP; };
    ::System::Int32 get_MaxHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEGHOST_GET_MAXHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEGHOST_GET_MAXHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxHP = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_MaxHP { static constexpr ::std::uintptr_t rva = 0xEF71810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxHP"; using Fn = Fn_set_MaxHP; };
    ::System::Void set_MaxHP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEGHOST_SET_MAXHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEGHOST_SET_MAXHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentHP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentHP { static constexpr ::std::uintptr_t rva = 0xEF71880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentHP"; using Fn = Fn_get_CurrentHP; };
    ::System::Int32 get_CurrentHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEGHOST_GET_CURRENTHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEGHOST_GET_CURRENTHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentHP = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CurrentHP { static constexpr ::std::uintptr_t rva = 0xEF718C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentHP"; using Fn = Fn_set_CurrentHP; };
    ::System::Void set_CurrentHP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEGHOST_SET_CURRENTHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEGHOST_SET_CURRENTHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Shield = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Shield { static constexpr ::std::uintptr_t rva = 0xEF71950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Shield"; using Fn = Fn_get_Shield; };
    ::System::Int32 get_Shield(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEGHOST_GET_SHIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEGHOST_GET_SHIELD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Shield = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Shield { static constexpr ::std::uintptr_t rva = 0xEF71990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Shield"; using Fn = Fn_set_Shield; };
    ::System::Void set_Shield(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEGHOST_SET_SHIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEGHOST_SET_SHIELD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BurnCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BurnCount { static constexpr ::std::uintptr_t rva = 0xEF71A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BurnCount"; using Fn = Fn_get_BurnCount; };
    ::System::Int32 get_BurnCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEGHOST_GET_BURNCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEGHOST_GET_BURNCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BurnCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_BurnCount { static constexpr ::std::uintptr_t rva = 0xEF71A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BurnCount"; using Fn = Fn_set_BurnCount; };
    ::System::Void set_BurnCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEGHOST_SET_BURNCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEGHOST_SET_BURNCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HPPercent = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_HPPercent { static constexpr ::std::uintptr_t rva = 0xEF71AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HPPercent"; using Fn = Fn_get_HPPercent; };
    ::System::Single get_HPPercent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEGHOST_GET_HPPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEGHOST_GET_HPPERCENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InitFromEntity = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_InitFromEntity { static constexpr ::std::uintptr_t rva = 0xEF71B50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "InitFromEntity"; using Fn = Fn_InitFromEntity; };
    ::System::Void InitFromEntity(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEGHOST_INITFROMENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEGHOST_INITFROMENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_InitFromEntity(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_SyncFromEntity = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncFromEntity { static constexpr ::std::uintptr_t rva = 0xEF71DB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "SyncFromEntity"; using Fn = Fn_SyncFromEntity; };
    ::System::Void SyncFromEntity(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEGHOST_SYNCFROMENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEGHOST_SYNCFROMENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SyncFromEntity(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirPlaneGhost) == 0x38, "PixAirPlaneGhost size mismatch");
static_assert(offsetof(PixAirPlaneGhost, _onPropertyChangedCallbacks) == 0x20, "PixAirPlaneGhost._onPropertyChangedCallbacks offset mismatch");
static_assert(offsetof(PixAirPlaneGhost, m_CurrentHP) == 0x28, "PixAirPlaneGhost.m_CurrentHP offset mismatch");
static_assert(offsetof(PixAirPlaneGhost, m_MaxHP) == 0x2C, "PixAirPlaneGhost.m_MaxHP offset mismatch");
static_assert(offsetof(PixAirPlaneGhost, m_Shield) == 0x30, "PixAirPlaneGhost.m_Shield offset mismatch");
static_assert(offsetof(PixAirPlaneGhost, m_BurnCount) == 0x34, "PixAirPlaneGhost.m_BurnCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
