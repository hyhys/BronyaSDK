#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_PORTERTARGETGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0xF193190)
#define RPG_CLIENT_PROP_PORTERTARGETGROUP_CHIHJAGDKNM_OFFSET UNITYSDK_OFFSET(0xF192DD0)
#define RPG_CLIENT_PROP_PORTERTARGETGROUP_HNJKMDKBLKC_OFFSET UNITYSDK_OFFSET(0xF193100)
#define RPG_CLIENT_PROP_PORTERTARGETGROUP_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xF1925B0)
#define RPG_CLIENT_PROP_PORTERTARGETGROUP_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xF192950)
#define RPG_CLIENT_PROP_PORTERTARGETGROUP_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xF191CB0)

namespace RPG::Client::Prop {
namespace offsets {
struct PorterTargetGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83416u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Targets = 0x10u;
    static constexpr ::std::size_t kField_m_OwnerRef = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF193190u;
    static constexpr ::std::uintptr_t kRva_CHIHJAGDKNM = 0xF192DD0u;
    static constexpr ::std::uintptr_t kRva_HNJKMDKBLKC = 0xF193100u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xF1925B0u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xF192950u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xF191CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PorterTargetGroup_TypeDefinitionIndex = 83416u;
#pragma pack(push, 1)
class PorterTargetGroup : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::Client::Prop::PorterTarget*>* Targets; // 0x10
    ::RPG::Client::Prop::PorterPuzzle* m_OwnerRef; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF193190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PORTERTARGETGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PORTERTARGETGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CHIHJAGDKNM = ::System::Boolean (*)(void*, ::RPG::Client::Prop::PorterTargetGroup*, const ::MethodInfo*);
    struct Hook_CHIHJAGDKNM { static constexpr ::std::uintptr_t rva = 0xF192DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHIHJAGDKNM"; using Fn = Fn_CHIHJAGDKNM; };
    ::System::Boolean CHIHJAGDKNM(::RPG::Client::Prop::PorterTargetGroup* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PORTERTARGETGROUP_CHIHJAGDKNM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Prop::PorterTargetGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PORTERTARGETGROUP_CHIHJAGDKNM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HNJKMDKBLKC = ::RPG::Client::Prop::PorterTarget* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HNJKMDKBLKC { static constexpr ::std::uintptr_t rva = 0xF193100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNJKMDKBLKC"; using Fn = Fn_HNJKMDKBLKC; };
    ::RPG::Client::Prop::PorterTarget* HNJKMDKBLKC(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PORTERTARGETGROUP_HNJKMDKBLKC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::PorterTarget* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PORTERTARGETGROUP_HNJKMDKBLKC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::Client::Prop::PorterPuzzle*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xF1925B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::Client::Prop::PorterPuzzle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PORTERTARGETGROUP_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::PorterPuzzle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PORTERTARGETGROUP_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xF192950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PORTERTARGETGROUP_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PORTERTARGETGROUP_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xF191CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PORTERTARGETGROUP_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PORTERTARGETGROUP_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PorterTargetGroup) == 0x20, "PorterTargetGroup size mismatch");
static_assert(offsetof(PorterTargetGroup, Targets) == 0x10, "PorterTargetGroup.Targets offset mismatch");
static_assert(offsetof(PorterTargetGroup, m_OwnerRef) == 0x18, "PorterTargetGroup.m_OwnerRef offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
