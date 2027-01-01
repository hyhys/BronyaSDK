#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AGFIJHNPHOJ_CTOR_OFFSET UNITYSDK_OFFSET(0xF55F4B0)
#define AGFIJHNPHOJ_AGAPPJBHCFK_OFFSET UNITYSDK_OFFSET(0xF55F560)
#define AGFIJHNPHOJ_LHDIMNAHKAA_OFFSET UNITYSDK_OFFSET(0xF55FA80)
#define AGFIJHNPHOJ_KACGKGILGDN_OFFSET UNITYSDK_OFFSET(0xF55FC90)
#define AGFIJHNPHOJ_HFDJPGCPJLB_OFFSET UNITYSDK_OFFSET(0xF55FDA0)
#define AGFIJHNPHOJ_MMCJFENMOCL_OFFSET UNITYSDK_OFFSET(0xF55F810)
#define AGFIJHNPHOJ_NBBMINIOAIP_OFFSET UNITYSDK_OFFSET(0xF55FE50)
#define AGFIJHNPHOJ_HBLHDCNEOEA_OFFSET UNITYSDK_OFFSET(0xF560040)
#define AGFIJHNPHOJ_GPOIABJLEPF_OFFSET UNITYSDK_OFFSET(0xF560120)
#define AGFIJHNPHOJ_HGNHEJEBIJH_OFFSET UNITYSDK_OFFSET(0xF560320)
#define AGFIJHNPHOJ_BLGHPDKACIH_OFFSET UNITYSDK_OFFSET(0xF560460)
#define AGFIJHNPHOJ_MDKOJHDADPB_OFFSET UNITYSDK_OFFSET(0xF560510)

namespace offsets {
struct AGFIJHNPHOJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57331u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HPGMBOKOGAA = 0x10u;
    static constexpr ::std::size_t kField_BHJDJDPLCLP = 0x18u;
    static constexpr ::std::size_t kField_IFIOACKDCIF = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF55F4B0u;
    static constexpr ::std::uintptr_t kRva_AGAPPJBHCFK = 0xF55F560u;
    static constexpr ::std::uintptr_t kRva_LHDIMNAHKAA = 0xF55FA80u;
    static constexpr ::std::uintptr_t kRva_KACGKGILGDN = 0xF55FC90u;
    static constexpr ::std::uintptr_t kRva_HFDJPGCPJLB = 0xF55FDA0u;
    static constexpr ::std::uintptr_t kRva_MMCJFENMOCL = 0xF55F810u;
    static constexpr ::std::uintptr_t kRva_NBBMINIOAIP = 0xF55FE50u;
    static constexpr ::std::uintptr_t kRva_HBLHDCNEOEA = 0xF560040u;
    static constexpr ::std::uintptr_t kRva_GPOIABJLEPF = 0xF560120u;
    static constexpr ::std::uintptr_t kRva_HGNHEJEBIJH = 0xF560320u;
    static constexpr ::std::uintptr_t kRva_BLGHPDKACIH = 0xF560460u;
    static constexpr ::std::uintptr_t kRva_MDKOJHDADPB = 0xF560510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AGFIJHNPHOJ_TypeDefinitionIndex = 57331u;
#pragma pack(push, 1)
class AGFIJHNPHOJ : public ::Il2CppObject {
public:
    ::Il2CppList<::AHHPBAJCGNL*>* HPGMBOKOGAA; // 0x10
    ::RPG::GameCore::TurnBasedGameMode* BHJDJDPLCLP; // 0x18
    ::Il2CppDictionary<::RPG::GameCore::GameEntity*, ::Il2CppObject*>* IFIOACKDCIF; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedGameMode*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF55F4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TurnBasedGameMode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGFIJHNPHOJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedGameMode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGFIJHNPHOJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AGAPPJBHCFK = ::System::Boolean (*)(void*, ::RPG::GameCore::EntityRelationMemberType, ::RPG::GameCore::GameEntity*, ::AHHPBAJCGNL*, const ::MethodInfo*);
    struct Hook_AGAPPJBHCFK { static constexpr ::std::uintptr_t rva = 0xF55F560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGAPPJBHCFK"; using Fn = Fn_AGAPPJBHCFK; };
    ::System::Boolean AGAPPJBHCFK(::RPG::GameCore::EntityRelationMemberType a1, ::RPG::GameCore::GameEntity* a2, ::AHHPBAJCGNL* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGFIJHNPHOJ_AGAPPJBHCFK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::EntityRelationMemberType, ::RPG::GameCore::GameEntity*, ::AHHPBAJCGNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGFIJHNPHOJ_AGAPPJBHCFK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LHDIMNAHKAA = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::AHHPBAJCGNL*, const ::MethodInfo*);
    struct Hook_LHDIMNAHKAA { static constexpr ::std::uintptr_t rva = 0xF55FA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHDIMNAHKAA"; using Fn = Fn_LHDIMNAHKAA; };
    ::System::Boolean LHDIMNAHKAA(::RPG::GameCore::GameEntity* a1, ::AHHPBAJCGNL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGFIJHNPHOJ_LHDIMNAHKAA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::AHHPBAJCGNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGFIJHNPHOJ_LHDIMNAHKAA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KACGKGILGDN = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_KACGKGILGDN { static constexpr ::std::uintptr_t rva = 0xF55FC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KACGKGILGDN"; using Fn = Fn_KACGKGILGDN; };
    ::System::Void KACGKGILGDN(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGFIJHNPHOJ_KACGKGILGDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGFIJHNPHOJ_KACGKGILGDN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HFDJPGCPJLB = ::System::Void (*)(void*, ::AHHPBAJCGNL*, const ::MethodInfo*);
    struct Hook_HFDJPGCPJLB { static constexpr ::std::uintptr_t rva = 0xF55FDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFDJPGCPJLB"; using Fn = Fn_HFDJPGCPJLB; };
    ::System::Void HFDJPGCPJLB(::AHHPBAJCGNL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGFIJHNPHOJ_HFDJPGCPJLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AHHPBAJCGNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGFIJHNPHOJ_HFDJPGCPJLB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MMCJFENMOCL = ::System::Void (*)(void*, ::AHHPBAJCGNL*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_MMCJFENMOCL { static constexpr ::std::uintptr_t rva = 0xF55F810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMCJFENMOCL"; using Fn = Fn_MMCJFENMOCL; };
    ::System::Void MMCJFENMOCL(::AHHPBAJCGNL* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGFIJHNPHOJ_MMCJFENMOCL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AHHPBAJCGNL*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGFIJHNPHOJ_MMCJFENMOCL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NBBMINIOAIP = ::AHHPBAJCGNL* (*)(void*, ::RPG::GameCore::EntityRelationType, const ::MethodInfo*);
    struct Hook_NBBMINIOAIP { static constexpr ::std::uintptr_t rva = 0xF55FE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBBMINIOAIP"; using Fn = Fn_NBBMINIOAIP; };
    ::AHHPBAJCGNL* NBBMINIOAIP(::RPG::GameCore::EntityRelationType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGFIJHNPHOJ_NBBMINIOAIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AHHPBAJCGNL* (*)(void*, ::RPG::GameCore::EntityRelationType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGFIJHNPHOJ_NBBMINIOAIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HBLHDCNEOEA = ::System::Void (*)(void*, ::AHHPBAJCGNL*, const ::MethodInfo*);
    struct Hook_HBLHDCNEOEA { static constexpr ::std::uintptr_t rva = 0xF560040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBLHDCNEOEA"; using Fn = Fn_HBLHDCNEOEA; };
    ::System::Void HBLHDCNEOEA(::AHHPBAJCGNL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGFIJHNPHOJ_HBLHDCNEOEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AHHPBAJCGNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGFIJHNPHOJ_HBLHDCNEOEA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GPOIABJLEPF = ::AHHPBAJCGNL* (*)(void*, ::RPG::GameCore::EntityRelationType, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GPOIABJLEPF { static constexpr ::std::uintptr_t rva = 0xF560120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPOIABJLEPF"; using Fn = Fn_GPOIABJLEPF; };
    ::AHHPBAJCGNL* GPOIABJLEPF(::RPG::GameCore::EntityRelationType a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGFIJHNPHOJ_GPOIABJLEPF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AHHPBAJCGNL* (*)(void*, ::RPG::GameCore::EntityRelationType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGFIJHNPHOJ_GPOIABJLEPF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HGNHEJEBIJH = ::AHHPBAJCGNL* (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::EntityRelationType, const ::MethodInfo*);
    struct Hook_HGNHEJEBIJH { static constexpr ::std::uintptr_t rva = 0xF560320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGNHEJEBIJH"; using Fn = Fn_HGNHEJEBIJH; };
    ::AHHPBAJCGNL* HGNHEJEBIJH(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::EntityRelationType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGFIJHNPHOJ_HGNHEJEBIJH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AHHPBAJCGNL* (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::EntityRelationType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGFIJHNPHOJ_HGNHEJEBIJH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BLGHPDKACIH = ::Il2CppList<::AHHPBAJCGNL*>* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_BLGHPDKACIH { static constexpr ::std::uintptr_t rva = 0xF560460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLGHPDKACIH"; using Fn = Fn_BLGHPDKACIH; };
    ::Il2CppList<::AHHPBAJCGNL*>* BLGHPDKACIH(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGFIJHNPHOJ_BLGHPDKACIH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::AHHPBAJCGNL*>* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGFIJHNPHOJ_BLGHPDKACIH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MDKOJHDADPB = ::System::Void (*)(void*, ::RPG::GameCore::EntityRelationType, ::Il2CppList<::AHHPBAJCGNL*>*, const ::MethodInfo*);
    struct Hook_MDKOJHDADPB { static constexpr ::std::uintptr_t rva = 0xF560510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDKOJHDADPB"; using Fn = Fn_MDKOJHDADPB; };
    ::System::Void MDKOJHDADPB(::RPG::GameCore::EntityRelationType a1, ::Il2CppList<::AHHPBAJCGNL*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGFIJHNPHOJ_MDKOJHDADPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EntityRelationType, ::Il2CppList<::AHHPBAJCGNL*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGFIJHNPHOJ_MDKOJHDADPB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AGFIJHNPHOJ) == 0x28, "AGFIJHNPHOJ size mismatch");
static_assert(offsetof(AGFIJHNPHOJ, HPGMBOKOGAA) == 0x10, "AGFIJHNPHOJ.HPGMBOKOGAA offset mismatch");
static_assert(offsetof(AGFIJHNPHOJ, BHJDJDPLCLP) == 0x18, "AGFIJHNPHOJ.BHJDJDPLCLP offset mismatch");
static_assert(offsetof(AGFIJHNPHOJ, IFIOACKDCIF) == 0x20, "AGFIJHNPHOJ.IFIOACKDCIF offset mismatch");
UNITYSDK_DIAG_POP
