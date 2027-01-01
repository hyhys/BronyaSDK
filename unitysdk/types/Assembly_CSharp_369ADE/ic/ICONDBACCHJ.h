#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ICONDBACCHJ_CTOR_OFFSET UNITYSDK_OFFSET(0x17997350)
#define ICONDBACCHJ_AHBEFELLFJI_OFFSET UNITYSDK_OFFSET(0x179974D0)
#define ICONDBACCHJ_NICPOPJIFKC_OFFSET UNITYSDK_OFFSET(0x17997710)
#define ICONDBACCHJ_KKKKEKGDNBB_OFFSET UNITYSDK_OFFSET(0x179975C0)

namespace offsets {
struct ICONDBACCHJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65446u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IJPANNPNBFG = 0x10u;
    static constexpr ::std::size_t kField_MOHKEEEHFOB = 0x18u;
    static constexpr ::std::size_t kField_IIGOMJPLLBD = 0x20u;
    static constexpr ::std::size_t kField_HPNDAEDOHNN = 0x28u;
    static constexpr ::std::size_t kField_AAMACNCICKH = 0x30u;
    static constexpr ::std::size_t kField_HELPPBKGMLD = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17997350u;
    static constexpr ::std::uintptr_t kRva_AHBEFELLFJI = 0x179974D0u;
    static constexpr ::std::uintptr_t kRva_NICPOPJIFKC = 0x17997710u;
    static constexpr ::std::uintptr_t kRva_KKKKEKGDNBB = 0x179975C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICONDBACCHJ_TypeDefinitionIndex = 65446u;
#pragma pack(push, 1)
class ICONDBACCHJ : public ::Il2CppObject {
public:
    ::ENJKEDGCLJF* IJPANNPNBFG; // 0x10
    ::AJHEFPNNKKC* MOHKEEEHFOB; // 0x18
    ::ICHBMEFJIHP* IIGOMJPLLBD; // 0x20
    ::EPAAAILJEKE* HPNDAEDOHNN; // 0x28
    ::OADLCEKKGBC* AAMACNCICKH; // 0x30
    ::KADMNKEGHGH* HELPPBKGMLD; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OADLCEKKGBC*, ::ICHBMEFJIHP*, ::AJHEFPNNKKC*, ::KADMNKEGHGH*, ::EPAAAILJEKE*, ::ENJKEDGCLJF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17997350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OADLCEKKGBC* a1, ::ICHBMEFJIHP* a2, ::AJHEFPNNKKC* a3, ::KADMNKEGHGH* a4, ::EPAAAILJEKE* a5, ::ENJKEDGCLJF* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICONDBACCHJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OADLCEKKGBC*, ::ICHBMEFJIHP*, ::AJHEFPNNKKC*, ::KADMNKEGHGH*, ::EPAAAILJEKE*, ::ENJKEDGCLJF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICONDBACCHJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_AHBEFELLFJI = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AHBEFELLFJI { static constexpr ::std::uintptr_t rva = 0x179974D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHBEFELLFJI"; using Fn = Fn_AHBEFELLFJI; };
    ::System::Boolean AHBEFELLFJI(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICONDBACCHJ_AHBEFELLFJI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICONDBACCHJ_AHBEFELLFJI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NICPOPJIFKC = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NICPOPJIFKC { static constexpr ::std::uintptr_t rva = 0x17997710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NICPOPJIFKC"; using Fn = Fn_NICPOPJIFKC; };
    ::RPG::AvatarSystem::IAvatar* NICPOPJIFKC(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICONDBACCHJ_NICPOPJIFKC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICONDBACCHJ_NICPOPJIFKC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KKKKEKGDNBB = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::AHHNGJGLOKA*, const ::MethodInfo*);
    struct Hook_KKKKEKGDNBB { static constexpr ::std::uintptr_t rva = 0x179975C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKKKEKGDNBB"; using Fn = Fn_KKKKEKGDNBB; };
    ::System::Boolean KKKKEKGDNBB(::System::UInt32 a1, ::System::UInt32 a2, ::AHHNGJGLOKA* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICONDBACCHJ_KKKKEKGDNBB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::AHHNGJGLOKA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICONDBACCHJ_KKKKEKGDNBB_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICONDBACCHJ) == 0x40, "ICONDBACCHJ size mismatch");
static_assert(offsetof(ICONDBACCHJ, IJPANNPNBFG) == 0x10, "ICONDBACCHJ.IJPANNPNBFG offset mismatch");
static_assert(offsetof(ICONDBACCHJ, MOHKEEEHFOB) == 0x18, "ICONDBACCHJ.MOHKEEEHFOB offset mismatch");
static_assert(offsetof(ICONDBACCHJ, IIGOMJPLLBD) == 0x20, "ICONDBACCHJ.IIGOMJPLLBD offset mismatch");
static_assert(offsetof(ICONDBACCHJ, HPNDAEDOHNN) == 0x28, "ICONDBACCHJ.HPNDAEDOHNN offset mismatch");
static_assert(offsetof(ICONDBACCHJ, AAMACNCICKH) == 0x30, "ICONDBACCHJ.AAMACNCICKH offset mismatch");
static_assert(offsetof(ICONDBACCHJ, HELPPBKGMLD) == 0x38, "ICONDBACCHJ.HELPPBKGMLD offset mismatch");
UNITYSDK_DIAG_POP
