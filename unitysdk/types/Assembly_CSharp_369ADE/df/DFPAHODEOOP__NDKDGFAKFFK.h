#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DFPAHODEOOP_NDKDGFAKFFK_CTOR_OFFSET UNITYSDK_OFFSET(0xFE30790)
#define DFPAHODEOOP_NDKDGFAKFFK_NIJPNLHBGBO_OFFSET UNITYSDK_OFFSET(0xFE30D00)
#define DFPAHODEOOP_NDKDGFAKFFK_AOLBPOLCJGJ_OFFSET UNITYSDK_OFFSET(0xFE32440)
#define DFPAHODEOOP_NDKDGFAKFFK_IFOOEPKGGAG_OFFSET UNITYSDK_OFFSET(0xFE318A0)
#define DFPAHODEOOP_NDKDGFAKFFK_AEEDKKDKENB_OFFSET UNITYSDK_OFFSET(0xFE31300)
#define DFPAHODEOOP_NDKDGFAKFFK_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xFE31A00)
#define DFPAHODEOOP_NDKDGFAKFFK_CADDABLAOCH_OFFSET UNITYSDK_OFFSET(0xFE32BE0)
#define DFPAHODEOOP_NDKDGFAKFFK_KLHEAMBGJBI_OFFSET UNITYSDK_OFFSET(0xFE32E00)

namespace offsets {
struct DFPAHODEOOP__NDKDGFAKFFK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86203u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KBELPMJNDMB = 0x10u;
    static constexpr ::std::size_t kField_JMFEAGMLOEA = 0x18u;
    static constexpr ::std::size_t kField_CAJEKMNODIK = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE30790u;
    static constexpr ::std::uintptr_t kRva_NIJPNLHBGBO = 0xFE30D00u;
    static constexpr ::std::uintptr_t kRva_AOLBPOLCJGJ = 0xFE32440u;
    static constexpr ::std::uintptr_t kRva_IFOOEPKGGAG = 0xFE318A0u;
    static constexpr ::std::uintptr_t kRva_AEEDKKDKENB = 0xFE31300u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xFE31A00u;
    static constexpr ::std::uintptr_t kRva_CADDABLAOCH = 0xFE32BE0u;
    static constexpr ::std::uintptr_t kRva_KLHEAMBGJBI = 0xFE32E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DFPAHODEOOP__NDKDGFAKFFK_TypeDefinitionIndex = 86203u;
#pragma pack(push, 1)
class DFPAHODEOOP__NDKDGFAKFFK : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonDamageType, ::System::Int32>* KBELPMJNDMB; // 0x10
    ::Il2CppDictionary<::RPG::Client::DiceyDungeon::DiceyDungeonBuffJumpTextKind, ::System::Int32>* JMFEAGMLOEA; // 0x18
    ::System::Int32 CAJEKMNODIK; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE30790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFPAHODEOOP_NDKDGFAKFFK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFPAHODEOOP_NDKDGFAKFFK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NIJPNLHBGBO = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_NIJPNLHBGBO { static constexpr ::std::uintptr_t rva = 0xFE30D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIJPNLHBGBO"; using Fn = Fn_NIJPNLHBGBO; };
    ::System::Int32 NIJPNLHBGBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFPAHODEOOP_NDKDGFAKFFK_NIJPNLHBGBO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFPAHODEOOP_NDKDGFAKFFK_NIJPNLHBGBO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AOLBPOLCJGJ = ::System::Void (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonDamageType, ::System::Int32, const ::MethodInfo*);
    struct Hook_AOLBPOLCJGJ { static constexpr ::std::uintptr_t rva = 0xFE32440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOLBPOLCJGJ"; using Fn = Fn_AOLBPOLCJGJ; };
    ::System::Void AOLBPOLCJGJ(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonDamageType a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFPAHODEOOP_NDKDGFAKFFK_AOLBPOLCJGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonDamageType, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFPAHODEOOP_NDKDGFAKFFK_AOLBPOLCJGJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IFOOEPKGGAG = ::System::Void (*)(void*, ::RPG::Client::DiceyDungeon::DiceyDungeonBuffJumpTextKind, ::System::Int32, const ::MethodInfo*);
    struct Hook_IFOOEPKGGAG { static constexpr ::std::uintptr_t rva = 0xFE318A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFOOEPKGGAG"; using Fn = Fn_IFOOEPKGGAG; };
    ::System::Void IFOOEPKGGAG(::RPG::Client::DiceyDungeon::DiceyDungeonBuffJumpTextKind a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFPAHODEOOP_NDKDGFAKFFK_IFOOEPKGGAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceyDungeon::DiceyDungeonBuffJumpTextKind, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFPAHODEOOP_NDKDGFAKFFK_IFOOEPKGGAG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AEEDKKDKENB = ::OIGNBOFHIMM* (*)(void*, ::RPG::Client::DiceyDungeon::DiceyDungeonHitImpactKind, const ::MethodInfo*);
    struct Hook_AEEDKKDKENB { static constexpr ::std::uintptr_t rva = 0xFE31300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEEDKKDKENB"; using Fn = Fn_AEEDKKDKENB; };
    ::OIGNBOFHIMM* AEEDKKDKENB(::RPG::Client::DiceyDungeon::DiceyDungeonHitImpactKind a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFPAHODEOOP_NDKDGFAKFFK_AEEDKKDKENB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OIGNBOFHIMM* (*)(void*, ::RPG::Client::DiceyDungeon::DiceyDungeonHitImpactKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFPAHODEOOP_NDKDGFAKFFK_AEEDKKDKENB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xFE31A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFPAHODEOOP_NDKDGFAKFFK_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFPAHODEOOP_NDKDGFAKFFK_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CADDABLAOCH = ::Il2CppList<::FDAANFBJJCB>* (*)(void*, const ::MethodInfo*);
    struct Hook_CADDABLAOCH { static constexpr ::std::uintptr_t rva = 0xFE32BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CADDABLAOCH"; using Fn = Fn_CADDABLAOCH; };
    ::Il2CppList<::FDAANFBJJCB>* CADDABLAOCH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFPAHODEOOP_NDKDGFAKFFK_CADDABLAOCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::FDAANFBJJCB>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFPAHODEOOP_NDKDGFAKFFK_CADDABLAOCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KLHEAMBGJBI = ::Il2CppList<::MFPBFJAMJGE>* (*)(void*, const ::MethodInfo*);
    struct Hook_KLHEAMBGJBI { static constexpr ::std::uintptr_t rva = 0xFE32E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLHEAMBGJBI"; using Fn = Fn_KLHEAMBGJBI; };
    ::Il2CppList<::MFPBFJAMJGE>* KLHEAMBGJBI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFPAHODEOOP_NDKDGFAKFFK_KLHEAMBGJBI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::MFPBFJAMJGE>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFPAHODEOOP_NDKDGFAKFFK_KLHEAMBGJBI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DFPAHODEOOP__NDKDGFAKFFK) == 0x28, "DFPAHODEOOP__NDKDGFAKFFK size mismatch");
static_assert(offsetof(DFPAHODEOOP__NDKDGFAKFFK, KBELPMJNDMB) == 0x10, "DFPAHODEOOP__NDKDGFAKFFK.KBELPMJNDMB offset mismatch");
static_assert(offsetof(DFPAHODEOOP__NDKDGFAKFFK, JMFEAGMLOEA) == 0x18, "DFPAHODEOOP__NDKDGFAKFFK.JMFEAGMLOEA offset mismatch");
static_assert(offsetof(DFPAHODEOOP__NDKDGFAKFFK, CAJEKMNODIK) == 0x20, "DFPAHODEOOP__NDKDGFAKFFK.CAJEKMNODIK offset mismatch");
UNITYSDK_DIAG_POP
