#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EHNJEBMGBEN_CTOR_OFFSET UNITYSDK_OFFSET(0x16EAAF60)
#define EHNJEBMGBEN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16EAB030)
#define EHNJEBMGBEN_HCPFICMDBDL_OFFSET UNITYSDK_OFFSET(0x16EAB070)
#define EHNJEBMGBEN_LJDKBLMIGOK_OFFSET UNITYSDK_OFFSET(0x16EAB120)
#define EHNJEBMGBEN_FCKNMIBHHLJ_OFFSET UNITYSDK_OFFSET(0x16EAB240)
#define EHNJEBMGBEN_KIIABCILKMG_OFFSET UNITYSDK_OFFSET(0x16EAB2D0)
#define EHNJEBMGBEN_HCLBPLABKBO_OFFSET UNITYSDK_OFFSET(0x16EAB4B0)
#define EHNJEBMGBEN_GET_GAMECONFIG_OFFSET UNITYSDK_OFFSET(0x16EAB670)
#define EHNJEBMGBEN_SET_GAMECONFIG_OFFSET UNITYSDK_OFFSET(0x16EAB680)
#define EHNJEBMGBEN_HMJLNOJFOIE_OFFSET UNITYSDK_OFFSET(0x16EAB690)
#define EHNJEBMGBEN_DEPKIMKPCKI_OFFSET UNITYSDK_OFFSET(0x16EAB6A0)
#define EHNJEBMGBEN_NIEJHDJCPHH_OFFSET UNITYSDK_OFFSET(0x16EAB6B0)
#define EHNJEBMGBEN_MAFJMDLEKIB_OFFSET UNITYSDK_OFFSET(0x16EAB6C0)
#define EHNJEBMGBEN_MPLKGAHJCNF_OFFSET UNITYSDK_OFFSET(0x16EAB6D0)
#define EHNJEBMGBEN_OHLLPBAEHJH_OFFSET UNITYSDK_OFFSET(0x16EAB6E0)
#define EHNJEBMGBEN_PMHIAKGODPI_OFFSET UNITYSDK_OFFSET(0x16EAB6F0)

namespace offsets {
struct EHNJEBMGBEN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80230u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OKOEHJDMLFM = 0x10u;
    static constexpr ::std::size_t kField_OLEEIPHBJKB = 0x18u;
    static constexpr ::std::size_t kField_m_GameConfig_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_NHIKLMODJJB = 0x28u;
    static constexpr ::std::size_t kField_MDMNDKJIPDH = 0x30u;
    static constexpr ::std::size_t kField_AGMPPDAOBLG = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16EAAF60u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x16EAB030u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_HCPFICMDBDL = 0x16EAB070u;
    static constexpr ::std::uintptr_t kRva_LJDKBLMIGOK = 0x16EAB120u;
    static constexpr ::std::uintptr_t kRva_FCKNMIBHHLJ = 0x16EAB240u;
    static constexpr ::std::uintptr_t kRva_KIIABCILKMG = 0x16EAB2D0u;
    static constexpr ::std::uintptr_t kRva_HCLBPLABKBO = 0x16EAB4B0u;
    static constexpr ::std::uintptr_t kRva_get_GameConfig = 0x16EAB670u;
    static constexpr ::std::uintptr_t kRva_set_GameConfig = 0x16EAB680u;
    static constexpr ::std::uintptr_t kRva_HMJLNOJFOIE = 0x16EAB690u;
    static constexpr ::std::uintptr_t kRva_DEPKIMKPCKI = 0x16EAB6A0u;
    static constexpr ::std::uintptr_t kRva_NIEJHDJCPHH = 0x16EAB6B0u;
    static constexpr ::std::uintptr_t kRva_MAFJMDLEKIB = 0x16EAB6C0u;
    static constexpr ::std::uintptr_t kRva_MPLKGAHJCNF = 0x16EAB6D0u;
    static constexpr ::std::uintptr_t kRva_OHLLPBAEHJH = 0x16EAB6E0u;
    static constexpr ::std::uintptr_t kRva_PMHIAKGODPI = 0x16EAB6F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EHNJEBMGBEN_TypeDefinitionIndex = 80230u;
#pragma pack(push, 1)
class EHNJEBMGBEN : public ::Il2CppObject {
public:
    ::OMPCEECHGJK* OKOEHJDMLFM; // 0x10
    ::System::Random* OLEEIPHBJKB; // 0x18
    ::RPG::GameCore::PingPongGameConfig* m_GameConfig_k_u_BackingField; // 0x20
    ::EHOFEPBAHNK* NHIKLMODJJB; // 0x28
    ::Il2CppList<::Il2CppObject*>* MDMNDKJIPDH; // 0x30
    ::System::Int32 AGMPPDAOBLG; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OMPCEECHGJK*, ::EHOFEPBAHNK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16EAAF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OMPCEECHGJK* a1, ::EHOFEPBAHNK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHNJEBMGBEN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OMPCEECHGJK*, ::EHOFEPBAHNK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHNJEBMGBEN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x16EAB030u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHNJEBMGBEN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHNJEBMGBEN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HCPFICMDBDL = ::System::String* (*)(void*, ::RPG::GameCore::PingPongSPSkillType, const ::MethodInfo*);
    struct Hook_HCPFICMDBDL { static constexpr ::std::uintptr_t rva = 0x16EAB070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCPFICMDBDL"; using Fn = Fn_HCPFICMDBDL; };
    ::System::String* HCPFICMDBDL(::RPG::GameCore::PingPongSPSkillType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHNJEBMGBEN_HCPFICMDBDL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::PingPongSPSkillType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHNJEBMGBEN_HCPFICMDBDL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LJDKBLMIGOK = ::RPG::GameCore::PingPongProjectileGroup* (*)(void*, ::RPG::GameCore::PingPongSPSkillType, const ::MethodInfo*);
    struct Hook_LJDKBLMIGOK { static constexpr ::std::uintptr_t rva = 0x16EAB120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJDKBLMIGOK"; using Fn = Fn_LJDKBLMIGOK; };
    ::RPG::GameCore::PingPongProjectileGroup* LJDKBLMIGOK(::RPG::GameCore::PingPongSPSkillType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHNJEBMGBEN_LJDKBLMIGOK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PingPongProjectileGroup* (*)(void*, ::RPG::GameCore::PingPongSPSkillType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHNJEBMGBEN_LJDKBLMIGOK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FCKNMIBHHLJ = ::RPG::GameCore::PingPongProjectileGroup* (*)(void*, ::RPG::GameCore::PingPongProjectileType, const ::MethodInfo*);
    struct Hook_FCKNMIBHHLJ { static constexpr ::std::uintptr_t rva = 0x16EAB240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCKNMIBHHLJ"; using Fn = Fn_FCKNMIBHHLJ; };
    ::RPG::GameCore::PingPongProjectileGroup* FCKNMIBHHLJ(::RPG::GameCore::PingPongProjectileType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHNJEBMGBEN_FCKNMIBHHLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PingPongProjectileGroup* (*)(void*, ::RPG::GameCore::PingPongProjectileType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHNJEBMGBEN_FCKNMIBHHLJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KIIABCILKMG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KIIABCILKMG { static constexpr ::std::uintptr_t rva = 0x16EAB2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIIABCILKMG"; using Fn = Fn_KIIABCILKMG; };
    ::System::Void KIIABCILKMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHNJEBMGBEN_KIIABCILKMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHNJEBMGBEN_KIIABCILKMG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HCLBPLABKBO = ::System::Boolean (*)(void*, ::System::Int32, ::RPG::GameCore::PingPongDropItemInfo**, const ::MethodInfo*);
    struct Hook_HCLBPLABKBO { static constexpr ::std::uintptr_t rva = 0x16EAB4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCLBPLABKBO"; using Fn = Fn_HCLBPLABKBO; };
    ::System::Boolean HCLBPLABKBO(::System::Int32 a1, ::RPG::GameCore::PingPongDropItemInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHNJEBMGBEN_HCLBPLABKBO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::RPG::GameCore::PingPongDropItemInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHNJEBMGBEN_HCLBPLABKBO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_GameConfig = ::RPG::GameCore::PingPongGameConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameConfig { static constexpr ::std::uintptr_t rva = 0x16EAB670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameConfig"; using Fn = Fn_get_GameConfig; };
    ::RPG::GameCore::PingPongGameConfig* get_GameConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHNJEBMGBEN_GET_GAMECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PingPongGameConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHNJEBMGBEN_GET_GAMECONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GameConfig = ::System::Void (*)(void*, ::RPG::GameCore::PingPongGameConfig*, const ::MethodInfo*);
    struct Hook_set_GameConfig { static constexpr ::std::uintptr_t rva = 0x16EAB680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GameConfig"; using Fn = Fn_set_GameConfig; };
    ::System::Void set_GameConfig(::RPG::GameCore::PingPongGameConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHNJEBMGBEN_SET_GAMECONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PingPongGameConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHNJEBMGBEN_SET_GAMECONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HMJLNOJFOIE = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_HMJLNOJFOIE { static constexpr ::std::uintptr_t rva = 0x16EAB690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMJLNOJFOIE"; using Fn = Fn_HMJLNOJFOIE; };
    ::System::Int32 HMJLNOJFOIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHNJEBMGBEN_HMJLNOJFOIE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHNJEBMGBEN_HMJLNOJFOIE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DEPKIMKPCKI = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_DEPKIMKPCKI { static constexpr ::std::uintptr_t rva = 0x16EAB6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEPKIMKPCKI"; using Fn = Fn_DEPKIMKPCKI; };
    ::System::Int32 DEPKIMKPCKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHNJEBMGBEN_DEPKIMKPCKI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHNJEBMGBEN_DEPKIMKPCKI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NIEJHDJCPHH = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_NIEJHDJCPHH { static constexpr ::std::uintptr_t rva = 0x16EAB6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIEJHDJCPHH"; using Fn = Fn_NIEJHDJCPHH; };
    ::System::Int32 NIEJHDJCPHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHNJEBMGBEN_NIEJHDJCPHH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHNJEBMGBEN_NIEJHDJCPHH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MAFJMDLEKIB = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_MAFJMDLEKIB { static constexpr ::std::uintptr_t rva = 0x16EAB6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAFJMDLEKIB"; using Fn = Fn_MAFJMDLEKIB; };
    ::System::Int32 MAFJMDLEKIB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHNJEBMGBEN_MAFJMDLEKIB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHNJEBMGBEN_MAFJMDLEKIB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MPLKGAHJCNF = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_MPLKGAHJCNF { static constexpr ::std::uintptr_t rva = 0x16EAB6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPLKGAHJCNF"; using Fn = Fn_MPLKGAHJCNF; };
    ::System::Int32 MPLKGAHJCNF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHNJEBMGBEN_MPLKGAHJCNF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHNJEBMGBEN_MPLKGAHJCNF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OHLLPBAEHJH = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_OHLLPBAEHJH { static constexpr ::std::uintptr_t rva = 0x16EAB6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHLLPBAEHJH"; using Fn = Fn_OHLLPBAEHJH; };
    ::System::Single OHLLPBAEHJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHNJEBMGBEN_OHLLPBAEHJH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHNJEBMGBEN_OHLLPBAEHJH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PMHIAKGODPI = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_PMHIAKGODPI { static constexpr ::std::uintptr_t rva = 0x16EAB6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMHIAKGODPI"; using Fn = Fn_PMHIAKGODPI; };
    ::System::Single PMHIAKGODPI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHNJEBMGBEN_PMHIAKGODPI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHNJEBMGBEN_PMHIAKGODPI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EHNJEBMGBEN) == 0x40, "EHNJEBMGBEN size mismatch");
static_assert(offsetof(EHNJEBMGBEN, OKOEHJDMLFM) == 0x10, "EHNJEBMGBEN.OKOEHJDMLFM offset mismatch");
static_assert(offsetof(EHNJEBMGBEN, OLEEIPHBJKB) == 0x18, "EHNJEBMGBEN.OLEEIPHBJKB offset mismatch");
static_assert(offsetof(EHNJEBMGBEN, m_GameConfig_k_u_BackingField) == 0x20, "EHNJEBMGBEN.m_GameConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(EHNJEBMGBEN, NHIKLMODJJB) == 0x28, "EHNJEBMGBEN.NHIKLMODJJB offset mismatch");
static_assert(offsetof(EHNJEBMGBEN, MDMNDKJIPDH) == 0x30, "EHNJEBMGBEN.MDMNDKJIPDH offset mismatch");
static_assert(offsetof(EHNJEBMGBEN, AGMPPDAOBLG) == 0x38, "EHNJEBMGBEN.AGMPPDAOBLG offset mismatch");
UNITYSDK_DIAG_POP
