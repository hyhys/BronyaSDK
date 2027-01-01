#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_PORTERTARGET_CTOR_OFFSET UNITYSDK_OFFSET(0xF1930F0)
#define RPG_CLIENT_PROP_PORTERTARGET_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xF192360)
#define RPG_CLIENT_PROP_PORTERTARGET_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xF1928C0)
#define RPG_CLIENT_PROP_PORTERTARGET_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xF191BE0)
#define RPG_CLIENT_PROP_PORTERTARGET_CAPHJABFHNC_OFFSET UNITYSDK_OFFSET(0xF191B20)
#define RPG_CLIENT_PROP_PORTERTARGET_FNPJEJGCGCF_OFFSET UNITYSDK_OFFSET(0xF193000)
#define RPG_CLIENT_PROP_PORTERTARGET_ANEGFEDNJJI_OFFSET UNITYSDK_OFFSET(0xF193050)

namespace RPG::Client::Prop {
namespace offsets {
struct PorterTarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83415u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::size_t kField_Item = 0x18u;
    static constexpr ::std::size_t kField_InteractText = 0x20u;
    static constexpr ::std::size_t kField_InitPorterItemIndex = 0x28u;
    static constexpr ::std::size_t kField_ItemInteractIndex = 0x2Cu;
    static constexpr ::std::size_t kField_IsNeedGroupMatch = 0x30u;
    static constexpr ::std::size_t kField_CurPorterItem = 0x38u;
    static constexpr ::std::size_t kField_m_OwnerRef = 0x40u;
    static constexpr ::std::size_t kField_m_UITriggerProxy = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1930F0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xF192360u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xF1928C0u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xF191BE0u;
    static constexpr ::std::uintptr_t kRva_CAPHJABFHNC = 0xF191B20u;
    static constexpr ::std::uintptr_t kRva_FNPJEJGCGCF = 0xF193000u;
    static constexpr ::std::uintptr_t kRva_ANEGFEDNJJI = 0xF193050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PorterTarget_TypeDefinitionIndex = 83415u;
#pragma pack(push, 1)
class PorterTarget : public ::Il2CppObject {
public:
    ::System::Int32 ID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::UnityEngine::GameObject* Item; // 0x18
    ::System::String* InteractText; // 0x20
    ::System::Int32 InitPorterItemIndex; // 0x28
    ::System::Int32 ItemInteractIndex; // 0x2C
    ::System::Boolean IsNeedGroupMatch; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::RPG::Client::Prop::PorterItem* CurPorterItem; // 0x38
    ::RPG::Client::Prop::PorterPuzzle* m_OwnerRef; // 0x40
    ::KFCMGNCLHMD* m_UITriggerProxy; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1930F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PORTERTARGET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PORTERTARGET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::Client::Prop::PorterPuzzle*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xF192360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::Client::Prop::PorterPuzzle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PORTERTARGET_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::PorterPuzzle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PORTERTARGET_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xF1928C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PORTERTARGET_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PORTERTARGET_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xF191BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PORTERTARGET_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PORTERTARGET_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CAPHJABFHNC = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CAPHJABFHNC { static constexpr ::std::uintptr_t rva = 0xF191B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAPHJABFHNC"; using Fn = Fn_CAPHJABFHNC; };
    ::System::Void CAPHJABFHNC(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PORTERTARGET_CAPHJABFHNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PORTERTARGET_CAPHJABFHNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FNPJEJGCGCF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FNPJEJGCGCF { static constexpr ::std::uintptr_t rva = 0xF193000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNPJEJGCGCF"; using Fn = Fn_FNPJEJGCGCF; };
    ::System::Boolean FNPJEJGCGCF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PORTERTARGET_FNPJEJGCGCF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PORTERTARGET_FNPJEJGCGCF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ANEGFEDNJJI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ANEGFEDNJJI { static constexpr ::std::uintptr_t rva = 0xF193050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANEGFEDNJJI"; using Fn = Fn_ANEGFEDNJJI; };
    ::System::Void ANEGFEDNJJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PORTERTARGET_ANEGFEDNJJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PORTERTARGET_ANEGFEDNJJI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PorterTarget) == 0x50, "PorterTarget size mismatch");
static_assert(offsetof(PorterTarget, ID) == 0x10, "PorterTarget.ID offset mismatch");
static_assert(offsetof(PorterTarget, Item) == 0x18, "PorterTarget.Item offset mismatch");
static_assert(offsetof(PorterTarget, InteractText) == 0x20, "PorterTarget.InteractText offset mismatch");
static_assert(offsetof(PorterTarget, InitPorterItemIndex) == 0x28, "PorterTarget.InitPorterItemIndex offset mismatch");
static_assert(offsetof(PorterTarget, ItemInteractIndex) == 0x2C, "PorterTarget.ItemInteractIndex offset mismatch");
static_assert(offsetof(PorterTarget, IsNeedGroupMatch) == 0x30, "PorterTarget.IsNeedGroupMatch offset mismatch");
static_assert(offsetof(PorterTarget, CurPorterItem) == 0x38, "PorterTarget.CurPorterItem offset mismatch");
static_assert(offsetof(PorterTarget, m_OwnerRef) == 0x40, "PorterTarget.m_OwnerRef offset mismatch");
static_assert(offsetof(PorterTarget, m_UITriggerProxy) == 0x48, "PorterTarget.m_UITriggerProxy offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
