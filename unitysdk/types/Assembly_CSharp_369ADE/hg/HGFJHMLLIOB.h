#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HGFJHMLLIOB_CTOR_OFFSET UNITYSDK_OFFSET(0x17757160)
#define HGFJHMLLIOB_ONPLUGININIT_OFFSET UNITYSDK_OFFSET(0x17756580)
#define HGFJHMLLIOB_ONPLUGINUNINIT_OFFSET UNITYSDK_OFFSET(0x17756670)
#define HGFJHMLLIOB_OADLABMHFHK_OFFSET UNITYSDK_OFFSET(0x17756760)
#define HGFJHMLLIOB_NFNCHOJAFEF_OFFSET UNITYSDK_OFFSET(0x17756880)
#define HGFJHMLLIOB_LPJDDGKPEHK_OFFSET UNITYSDK_OFFSET(0x17756BF0)
#define HGFJHMLLIOB_LAEHGNCPNCI_OFFSET UNITYSDK_OFFSET(0x17756DD0)
#define HGFJHMLLIOB_GCMKLJMJACF_OFFSET UNITYSDK_OFFSET(0x17756A70)
#define HGFJHMLLIOB_HNNAKMDPCIN_OFFSET UNITYSDK_OFFSET(0x17756E70)
#define HGFJHMLLIOB_IFJNKKGMNEL_OFFSET UNITYSDK_OFFSET(0x177570D0)
#define HGFJHMLLIOB_GET_SNAPSHOTPROCESSOR_OFFSET UNITYSDK_OFFSET(0x17757140)
#define HGFJHMLLIOB_SET_SNAPSHOTPROCESSOR_OFFSET UNITYSDK_OFFSET(0x17757150)

namespace offsets {
struct HGFJHMLLIOB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56413u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CNMPKHNBCFE = 0x10u;
    static constexpr ::std::size_t kField_IMMBMILPPFB = 0x18u;
    static constexpr ::std::size_t kField_m_SnapshotProcessor_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17757160u;
    static constexpr ::std::uintptr_t kRva_OnPluginInit = 0x17756580u;
    static constexpr int kSlot_OnPluginInit = 4;
    static constexpr ::std::uintptr_t kRva_OnPluginUninit = 0x17756670u;
    static constexpr int kSlot_OnPluginUninit = 5;
    static constexpr ::std::uintptr_t kRva_OADLABMHFHK = 0x17756760u;
    static constexpr ::std::uintptr_t kRva_NFNCHOJAFEF = 0x17756880u;
    static constexpr ::std::uintptr_t kRva_LPJDDGKPEHK = 0x17756BF0u;
    static constexpr ::std::uintptr_t kRva_LAEHGNCPNCI = 0x17756DD0u;
    static constexpr ::std::uintptr_t kRva_GCMKLJMJACF = 0x17756A70u;
    static constexpr ::std::uintptr_t kRva_HNNAKMDPCIN = 0x17756E70u;
    static constexpr ::std::uintptr_t kRva_IFJNKKGMNEL = 0x177570D0u;
    static constexpr ::std::uintptr_t kRva_get_SnapshotProcessor = 0x17757140u;
    static constexpr ::std::uintptr_t kRva_set_SnapshotProcessor = 0x17757150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HGFJHMLLIOB_TypeDefinitionIndex = 56413u;
#pragma pack(push, 1)
class HGFJHMLLIOB : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::GameCore::GameEntity*, ::JHOLJJOHPDN*>* CNMPKHNBCFE; // 0x10
    ::RPG::GameCore::GameWorld* IMMBMILPPFB; // 0x18
    ::FJKALHFIOHD* m_SnapshotProcessor_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17757160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGFJHMLLIOB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGFJHMLLIOB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPluginInit = ::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*);
    struct Hook_OnPluginInit { static constexpr ::std::uintptr_t rva = 0x17756580u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnPluginInit"; using Fn = Fn_OnPluginInit; };
    ::System::Void OnPluginInit(::RPG::GameCore::GameWorld* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGFJHMLLIOB_ONPLUGININIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGFJHMLLIOB_ONPLUGININIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPluginInit(::RPG::GameCore::GameWorld* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnPluginUninit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPluginUninit { static constexpr ::std::uintptr_t rva = 0x17756670u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnPluginUninit"; using Fn = Fn_OnPluginUninit; };
    ::System::Void OnPluginUninit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGFJHMLLIOB_ONPLUGINUNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGFJHMLLIOB_ONPLUGINUNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPluginUninit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OADLABMHFHK = ::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OADLABMHFHK { static constexpr ::std::uintptr_t rva = 0x17756760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OADLABMHFHK"; using Fn = Fn_OADLABMHFHK; };
    ::RPG::GameCore::GameEntity* OADLABMHFHK(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGFJHMLLIOB_OADLABMHFHK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGFJHMLLIOB_OADLABMHFHK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NFNCHOJAFEF = ::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::GameEntity*, ::IAPDBOKPNGL*, const ::MethodInfo*);
    struct Hook_NFNCHOJAFEF { static constexpr ::std::uintptr_t rva = 0x17756880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFNCHOJAFEF"; using Fn = Fn_NFNCHOJAFEF; };
    ::RPG::GameCore::GameEntity* NFNCHOJAFEF(::RPG::GameCore::GameEntity* a1, ::IAPDBOKPNGL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGFJHMLLIOB_NFNCHOJAFEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::GameEntity*, ::IAPDBOKPNGL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGFJHMLLIOB_NFNCHOJAFEF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LPJDDGKPEHK = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::IAPDBOKPNGL*, const ::MethodInfo*);
    struct Hook_LPJDDGKPEHK { static constexpr ::std::uintptr_t rva = 0x17756BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPJDDGKPEHK"; using Fn = Fn_LPJDDGKPEHK; };
    ::System::Void LPJDDGKPEHK(::RPG::GameCore::GameEntity* a1, ::IAPDBOKPNGL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGFJHMLLIOB_LPJDDGKPEHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::IAPDBOKPNGL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGFJHMLLIOB_LPJDDGKPEHK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LAEHGNCPNCI = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_LAEHGNCPNCI { static constexpr ::std::uintptr_t rva = 0x17756DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAEHGNCPNCI"; using Fn = Fn_LAEHGNCPNCI; };
    ::System::Void LAEHGNCPNCI(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGFJHMLLIOB_LAEHGNCPNCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGFJHMLLIOB_LAEHGNCPNCI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GCMKLJMJACF = ::JHOLJJOHPDN* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GCMKLJMJACF { static constexpr ::std::uintptr_t rva = 0x17756A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCMKLJMJACF"; using Fn = Fn_GCMKLJMJACF; };
    ::JHOLJJOHPDN* GCMKLJMJACF(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGFJHMLLIOB_GCMKLJMJACF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JHOLJJOHPDN* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGFJHMLLIOB_GCMKLJMJACF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HNNAKMDPCIN = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AliveState, const ::MethodInfo*);
    struct Hook_HNNAKMDPCIN { static constexpr ::std::uintptr_t rva = 0x17756E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNNAKMDPCIN"; using Fn = Fn_HNNAKMDPCIN; };
    ::System::Void HNNAKMDPCIN(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::AliveState a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGFJHMLLIOB_HNNAKMDPCIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AliveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGFJHMLLIOB_HNNAKMDPCIN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IFJNKKGMNEL = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IFJNKKGMNEL { static constexpr ::std::uintptr_t rva = 0x177570D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFJNKKGMNEL"; using Fn = Fn_IFJNKKGMNEL; };
    static ::RPG::GameCore::GameEntity* IFJNKKGMNEL(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGFJHMLLIOB_IFJNKKGMNEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGFJHMLLIOB_IFJNKKGMNEL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_SnapshotProcessor = ::FJKALHFIOHD* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SnapshotProcessor { static constexpr ::std::uintptr_t rva = 0x17757140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SnapshotProcessor"; using Fn = Fn_get_SnapshotProcessor; };
    ::FJKALHFIOHD* get_SnapshotProcessor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGFJHMLLIOB_GET_SNAPSHOTPROCESSOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FJKALHFIOHD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGFJHMLLIOB_GET_SNAPSHOTPROCESSOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SnapshotProcessor = ::System::Void (*)(void*, ::FJKALHFIOHD*, const ::MethodInfo*);
    struct Hook_set_SnapshotProcessor { static constexpr ::std::uintptr_t rva = 0x17757150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SnapshotProcessor"; using Fn = Fn_set_SnapshotProcessor; };
    ::System::Void set_SnapshotProcessor(::FJKALHFIOHD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGFJHMLLIOB_SET_SNAPSHOTPROCESSOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FJKALHFIOHD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGFJHMLLIOB_SET_SNAPSHOTPROCESSOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HGFJHMLLIOB) == 0x28, "HGFJHMLLIOB size mismatch");
static_assert(offsetof(HGFJHMLLIOB, CNMPKHNBCFE) == 0x10, "HGFJHMLLIOB.CNMPKHNBCFE offset mismatch");
static_assert(offsetof(HGFJHMLLIOB, IMMBMILPPFB) == 0x18, "HGFJHMLLIOB.IMMBMILPPFB offset mismatch");
static_assert(offsetof(HGFJHMLLIOB, m_SnapshotProcessor_k_u_BackingField) == 0x20, "HGFJHMLLIOB.m_SnapshotProcessor_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
