#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PBLNMBHCNLJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD1066C0)
#define PBLNMBHCNLJ_GICAPMJNKGL_OFFSET UNITYSDK_OFFSET(0xD106890)
#define PBLNMBHCNLJ_DLCBMKDODJN_OFFSET UNITYSDK_OFFSET(0xD106E70)
#define PBLNMBHCNLJ_NLOBHMDMEJK_OFFSET UNITYSDK_OFFSET(0xD106F00)
#define PBLNMBHCNLJ_BHAGJFENANJ_OFFSET UNITYSDK_OFFSET(0xD107400)
#define PBLNMBHCNLJ_GPFBCFBMEMO_OFFSET UNITYSDK_OFFSET(0xD107960)
#define PBLNMBHCNLJ_GBEOGGFIBKF_OFFSET UNITYSDK_OFFSET(0xD107BC0)
#define PBLNMBHCNLJ_HDADHIOIIIK_OFFSET UNITYSDK_OFFSET(0xD1084C0)
#define PBLNMBHCNLJ_EHHOGHNHPAP_OFFSET UNITYSDK_OFFSET(0xD106970)
#define PBLNMBHCNLJ_CDACFPAGJHD_OFFSET UNITYSDK_OFFSET(0xD107160)
#define PBLNMBHCNLJ_JHOAPOONELO_OFFSET UNITYSDK_OFFSET(0xD108580)
#define PBLNMBHCNLJ_KJHGNODFKFI_OFFSET UNITYSDK_OFFSET(0xD1085D0)

namespace offsets {
struct PBLNMBHCNLJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58378u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GIJDAPAPDHF = 0x10u;
    static constexpr ::std::size_t kField_FFALOJLNCHJ = 0x18u;
    static constexpr ::std::size_t kField_MLBFDIILODJ = 0x20u;
    static constexpr ::std::size_t kField_JADHLODNADK = 0x28u;
    static constexpr ::std::size_t kField_PFGEKJCDKNL = 0x30u;
    static constexpr ::std::size_t kField_MLNJJDKMEMF = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD1066C0u;
    static constexpr ::std::uintptr_t kRva_GICAPMJNKGL = 0xD106890u;
    static constexpr ::std::uintptr_t kRva_DLCBMKDODJN = 0xD106E70u;
    static constexpr ::std::uintptr_t kRva_NLOBHMDMEJK = 0xD106F00u;
    static constexpr ::std::uintptr_t kRva_BHAGJFENANJ = 0xD107400u;
    static constexpr ::std::uintptr_t kRva_GPFBCFBMEMO = 0xD107960u;
    static constexpr ::std::uintptr_t kRva_GBEOGGFIBKF = 0xD107BC0u;
    static constexpr ::std::uintptr_t kRva_HDADHIOIIIK = 0xD1084C0u;
    static constexpr ::std::uintptr_t kRva_EHHOGHNHPAP = 0xD106970u;
    static constexpr ::std::uintptr_t kRva_CDACFPAGJHD = 0xD107160u;
    static constexpr ::std::uintptr_t kRva_JHOAPOONELO = 0xD108580u;
    static constexpr ::std::uintptr_t kRva_KJHGNODFKFI = 0xD1085D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PBLNMBHCNLJ_TypeDefinitionIndex = 58378u;
#pragma pack(push, 1)
class PBLNMBHCNLJ : public ::Il2CppObject {
public:
    ::KFEEHFMJOKD* GIJDAPAPDHF; // 0x10
    ::Il2CppList<::KFEEHFMJOKD*>* FFALOJLNCHJ; // 0x18
    ::RPG::GameCore::GameEntity* MLBFDIILODJ; // 0x20
    ::RPG::GameCore::TurnBasedGameMode* JADHLODNADK; // 0x28
    ::System::Int32 PFGEKJCDKNL; // 0x30
    ::System::Int32 MLNJJDKMEMF; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedGameMode*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD1066C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TurnBasedGameMode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBLNMBHCNLJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedGameMode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBLNMBHCNLJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GICAPMJNKGL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GICAPMJNKGL { static constexpr ::std::uintptr_t rva = 0xD106890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GICAPMJNKGL"; using Fn = Fn_GICAPMJNKGL; };
    ::System::Void GICAPMJNKGL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBLNMBHCNLJ_GICAPMJNKGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBLNMBHCNLJ_GICAPMJNKGL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DLCBMKDODJN = ::KFEEHFMJOKD* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DLCBMKDODJN { static constexpr ::std::uintptr_t rva = 0xD106E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLCBMKDODJN"; using Fn = Fn_DLCBMKDODJN; };
    ::KFEEHFMJOKD* DLCBMKDODJN(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBLNMBHCNLJ_DLCBMKDODJN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KFEEHFMJOKD* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBLNMBHCNLJ_DLCBMKDODJN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NLOBHMDMEJK = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NLOBHMDMEJK { static constexpr ::std::uintptr_t rva = 0xD106F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLOBHMDMEJK"; using Fn = Fn_NLOBHMDMEJK; };
    ::System::Void NLOBHMDMEJK(::RPG::GameCore::GameEntity* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBLNMBHCNLJ_NLOBHMDMEJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBLNMBHCNLJ_NLOBHMDMEJK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BHAGJFENANJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BHAGJFENANJ { static constexpr ::std::uintptr_t rva = 0xD107400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHAGJFENANJ"; using Fn = Fn_BHAGJFENANJ; };
    ::System::Void BHAGJFENANJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBLNMBHCNLJ_BHAGJFENANJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBLNMBHCNLJ_BHAGJFENANJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GPFBCFBMEMO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GPFBCFBMEMO { static constexpr ::std::uintptr_t rva = 0xD107960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPFBCFBMEMO"; using Fn = Fn_GPFBCFBMEMO; };
    ::System::Void GPFBCFBMEMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBLNMBHCNLJ_GPFBCFBMEMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBLNMBHCNLJ_GPFBCFBMEMO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GBEOGGFIBKF = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_GBEOGGFIBKF { static constexpr ::std::uintptr_t rva = 0xD107BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBEOGGFIBKF"; using Fn = Fn_GBEOGGFIBKF; };
    ::RPG::GameCore::GameEntity* GBEOGGFIBKF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBLNMBHCNLJ_GBEOGGFIBKF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBLNMBHCNLJ_GBEOGGFIBKF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HDADHIOIIIK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HDADHIOIIIK { static constexpr ::std::uintptr_t rva = 0xD1084C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDADHIOIIIK"; using Fn = Fn_HDADHIOIIIK; };
    ::System::Void HDADHIOIIIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBLNMBHCNLJ_HDADHIOIIIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBLNMBHCNLJ_HDADHIOIIIK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EHHOGHNHPAP = ::RPG::GameCore::GameEntity* (*)(void*, ::KFEEHFMJOKD*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EHHOGHNHPAP { static constexpr ::std::uintptr_t rva = 0xD106970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHHOGHNHPAP"; using Fn = Fn_EHHOGHNHPAP; };
    ::RPG::GameCore::GameEntity* EHHOGHNHPAP(::KFEEHFMJOKD* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBLNMBHCNLJ_EHHOGHNHPAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::KFEEHFMJOKD*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBLNMBHCNLJ_EHHOGHNHPAP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CDACFPAGJHD = ::KFEEHFMJOKD* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CDACFPAGJHD { static constexpr ::std::uintptr_t rva = 0xD107160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDACFPAGJHD"; using Fn = Fn_CDACFPAGJHD; };
    ::KFEEHFMJOKD* CDACFPAGJHD(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBLNMBHCNLJ_CDACFPAGJHD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KFEEHFMJOKD* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBLNMBHCNLJ_CDACFPAGJHD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JHOAPOONELO = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_JHOAPOONELO { static constexpr ::std::uintptr_t rva = 0xD108580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHOAPOONELO"; using Fn = Fn_JHOAPOONELO; };
    ::System::Int32 JHOAPOONELO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBLNMBHCNLJ_JHOAPOONELO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBLNMBHCNLJ_JHOAPOONELO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KJHGNODFKFI = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_KJHGNODFKFI { static constexpr ::std::uintptr_t rva = 0xD1085D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJHGNODFKFI"; using Fn = Fn_KJHGNODFKFI; };
    ::RPG::GameCore::GameEntity* KJHGNODFKFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBLNMBHCNLJ_KJHGNODFKFI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBLNMBHCNLJ_KJHGNODFKFI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PBLNMBHCNLJ) == 0x38, "PBLNMBHCNLJ size mismatch");
static_assert(offsetof(PBLNMBHCNLJ, GIJDAPAPDHF) == 0x10, "PBLNMBHCNLJ.GIJDAPAPDHF offset mismatch");
static_assert(offsetof(PBLNMBHCNLJ, FFALOJLNCHJ) == 0x18, "PBLNMBHCNLJ.FFALOJLNCHJ offset mismatch");
static_assert(offsetof(PBLNMBHCNLJ, MLBFDIILODJ) == 0x20, "PBLNMBHCNLJ.MLBFDIILODJ offset mismatch");
static_assert(offsetof(PBLNMBHCNLJ, JADHLODNADK) == 0x28, "PBLNMBHCNLJ.JADHLODNADK offset mismatch");
static_assert(offsetof(PBLNMBHCNLJ, PFGEKJCDKNL) == 0x30, "PBLNMBHCNLJ.PFGEKJCDKNL offset mismatch");
static_assert(offsetof(PBLNMBHCNLJ, MLNJJDKMEMF) == 0x34, "PBLNMBHCNLJ.MLNJJDKMEMF offset mismatch");
UNITYSDK_DIAG_POP
