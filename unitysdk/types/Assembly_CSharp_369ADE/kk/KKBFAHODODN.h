#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KKBFAHODODN_CTOR_OFFSET UNITYSDK_OFFSET(0xC3F7660)
#define KKBFAHODODN_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC3F76A0)
#define KKBFAHODODN_IGNHHIJBHGB_OFFSET UNITYSDK_OFFSET(0xC3F7870)
#define KKBFAHODODN_NCOKAEDOAIK_OFFSET UNITYSDK_OFFSET(0xC3F7CF0)
#define KKBFAHODODN_CNACAGNKNFG_OFFSET UNITYSDK_OFFSET(0xC3F8620)
#define KKBFAHODODN_GKJBEEIIMEB_OFFSET UNITYSDK_OFFSET(0xC3F7D60)
#define KKBFAHODODN_GEIHCFDNMEH_OFFSET UNITYSDK_OFFSET(0xC3F8900)
#define KKBFAHODODN_BLFHFNMIEIP_OFFSET UNITYSDK_OFFSET(0xC3F78E0)
#define KKBFAHODODN_OLLNABJNLDK_OFFSET UNITYSDK_OFFSET(0xC3F84C0)
#define KKBFAHODODN_AFHEEKHLJHL_OFFSET UNITYSDK_OFFSET(0xC3F76F0)
#define KKBFAHODODN_FIIIDGBIHNB_OFFSET UNITYSDK_OFFSET(0xC3F8980)

namespace offsets {
struct KKBFAHODODN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59234u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KPFHDLMEFHN = 0x10u;
    static constexpr ::std::size_t kField_OOMDGPLMNOH = 0x18u;
    static constexpr ::std::size_t kField_ACDJAKOGPPD = 0x20u;
    static constexpr ::std::size_t kField_MNIPJEALGNJ = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3F7660u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC3F76A0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_IGNHHIJBHGB = 0xC3F7870u;
    static constexpr ::std::uintptr_t kRva_NCOKAEDOAIK = 0xC3F7CF0u;
    static constexpr ::std::uintptr_t kRva_CNACAGNKNFG = 0xC3F8620u;
    static constexpr ::std::uintptr_t kRva_GKJBEEIIMEB = 0xC3F7D60u;
    static constexpr ::std::uintptr_t kRva_GEIHCFDNMEH = 0xC3F8900u;
    static constexpr ::std::uintptr_t kRva_BLFHFNMIEIP = 0xC3F78E0u;
    static constexpr ::std::uintptr_t kRva_OLLNABJNLDK = 0xC3F84C0u;
    static constexpr ::std::uintptr_t kRva_AFHEEKHLJHL = 0xC3F76F0u;
    static constexpr ::std::uintptr_t kRva_FIIIDGBIHNB = 0xC3F8980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KKBFAHODODN_TypeDefinitionIndex = 59234u;
#pragma pack(push, 1)
class KKBFAHODODN : public ::Il2CppObject {
public:
    using IBEBBCODMKB = ::KKBFAHODODN__IBEBBCODMKB;
    ::Il2CppObject* KPFHDLMEFHN; // 0x10
    ::Il2CppList<::KKBFAHODODN__IBEBBCODMKB*>* OOMDGPLMNOH; // 0x18
    ::RPG::GameCore::AvatarDataComponent* ACDJAKOGPPD; // 0x20
    ::System::UInt32 MNIPJEALGNJ; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::AvatarDataComponent*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3F7660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::AvatarDataComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKBFAHODODN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarDataComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKBFAHODODN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC3F76A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKBFAHODODN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKBFAHODODN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_IGNHHIJBHGB = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IGNHHIJBHGB { static constexpr ::std::uintptr_t rva = 0xC3F7870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGNHHIJBHGB"; using Fn = Fn_IGNHHIJBHGB; };
    ::System::Void IGNHHIJBHGB(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKBFAHODODN_IGNHHIJBHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKBFAHODODN_IGNHHIJBHGB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NCOKAEDOAIK = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_NCOKAEDOAIK { static constexpr ::std::uintptr_t rva = 0xC3F7CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCOKAEDOAIK"; using Fn = Fn_NCOKAEDOAIK; };
    ::System::Void NCOKAEDOAIK(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKBFAHODODN_NCOKAEDOAIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKBFAHODODN_NCOKAEDOAIK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CNACAGNKNFG = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CNACAGNKNFG { static constexpr ::std::uintptr_t rva = 0xC3F8620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNACAGNKNFG"; using Fn = Fn_CNACAGNKNFG; };
    ::System::Void CNACAGNKNFG(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKBFAHODODN_CNACAGNKNFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKBFAHODODN_CNACAGNKNFG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GKJBEEIIMEB = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GKJBEEIIMEB { static constexpr ::std::uintptr_t rva = 0xC3F7D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKJBEEIIMEB"; using Fn = Fn_GKJBEEIIMEB; };
    ::System::Void GKJBEEIIMEB(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKBFAHODODN_GKJBEEIIMEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKBFAHODODN_GKJBEEIIMEB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GEIHCFDNMEH = ::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_GEIHCFDNMEH { static constexpr ::std::uintptr_t rva = 0xC3F8900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEIHCFDNMEH"; using Fn = Fn_GEIHCFDNMEH; };
    ::System::Boolean GEIHCFDNMEH(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKBFAHODODN_GEIHCFDNMEH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKBFAHODODN_GEIHCFDNMEH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BLFHFNMIEIP = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_BLFHFNMIEIP { static constexpr ::std::uintptr_t rva = 0xC3F78E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLFHFNMIEIP"; using Fn = Fn_BLFHFNMIEIP; };
    ::System::Void BLFHFNMIEIP(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKBFAHODODN_BLFHFNMIEIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKBFAHODODN_BLFHFNMIEIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OLLNABJNLDK = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OLLNABJNLDK { static constexpr ::std::uintptr_t rva = 0xC3F84C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLLNABJNLDK"; using Fn = Fn_OLLNABJNLDK; };
    ::System::Void OLLNABJNLDK(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKBFAHODODN_OLLNABJNLDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKBFAHODODN_OLLNABJNLDK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AFHEEKHLJHL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AFHEEKHLJHL { static constexpr ::std::uintptr_t rva = 0xC3F76F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFHEEKHLJHL"; using Fn = Fn_AFHEEKHLJHL; };
    ::System::Void AFHEEKHLJHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKBFAHODODN_AFHEEKHLJHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKBFAHODODN_AFHEEKHLJHL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FIIIDGBIHNB = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_FIIIDGBIHNB { static constexpr ::std::uintptr_t rva = 0xC3F8980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIIIDGBIHNB"; using Fn = Fn_FIIIDGBIHNB; };
    ::RPG::GameCore::GameEntity* FIIIDGBIHNB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKBFAHODODN_FIIIDGBIHNB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKBFAHODODN_FIIIDGBIHNB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KKBFAHODODN) == 0x30, "KKBFAHODODN size mismatch");
static_assert(offsetof(KKBFAHODODN, KPFHDLMEFHN) == 0x10, "KKBFAHODODN.KPFHDLMEFHN offset mismatch");
static_assert(offsetof(KKBFAHODODN, OOMDGPLMNOH) == 0x18, "KKBFAHODODN.OOMDGPLMNOH offset mismatch");
static_assert(offsetof(KKBFAHODODN, ACDJAKOGPPD) == 0x20, "KKBFAHODODN.ACDJAKOGPPD offset mismatch");
static_assert(offsetof(KKBFAHODODN, MNIPJEALGNJ) == 0x28, "KKBFAHODODN.MNIPJEALGNJ offset mismatch");
UNITYSDK_DIAG_POP
