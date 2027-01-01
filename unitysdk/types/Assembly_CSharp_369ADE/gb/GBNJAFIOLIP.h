#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GBNJAFIOLIP_CTOR_OFFSET UNITYSDK_OFFSET(0x173CE360)
#define GBNJAFIOLIP_HAFNCNLJMGN_OFFSET UNITYSDK_OFFSET(0x173CE370)
#define GBNJAFIOLIP_AMJGMAPHOPP_OFFSET UNITYSDK_OFFSET(0x173CE880)
#define GBNJAFIOLIP_NKIJLGEJIFH_OFFSET UNITYSDK_OFFSET(0x173CE5B0)
#define GBNJAFIOLIP_OIAHPHFBFGA_OFFSET UNITYSDK_OFFSET(0x173CEB30)
#define GBNJAFIOLIP_BKKDHJOHICK_OFFSET UNITYSDK_OFFSET(0x173CE9F0)
#define GBNJAFIOLIP_KFJEGIEJPBM_OFFSET UNITYSDK_OFFSET(0x173CE540)
#define GBNJAFIOLIP_ALIDPHJMDNL_OFFSET UNITYSDK_OFFSET(0x173CE760)

namespace offsets {
struct GBNJAFIOLIP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66567u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LIIFJAEMFDP = 0x10u;
    static constexpr ::std::size_t kField_BOMFMBPNFJI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173CE360u;
    static constexpr ::std::uintptr_t kRva_HAFNCNLJMGN = 0x173CE370u;
    static constexpr ::std::uintptr_t kRva_AMJGMAPHOPP = 0x173CE880u;
    static constexpr ::std::uintptr_t kRva_NKIJLGEJIFH = 0x173CE5B0u;
    static constexpr ::std::uintptr_t kRva_OIAHPHFBFGA = 0x173CEB30u;
    static constexpr ::std::uintptr_t kRva_BKKDHJOHICK = 0x173CE9F0u;
    static constexpr ::std::uintptr_t kRva_KFJEGIEJPBM = 0x173CE540u;
    static constexpr ::std::uintptr_t kRva_ALIDPHJMDNL = 0x173CE760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GBNJAFIOLIP_TypeDefinitionIndex = 66567u;
#pragma pack(push, 1)
class GBNJAFIOLIP : public ::Il2CppObject {
public:
    ::ICONDBACCHJ* LIIFJAEMFDP; // 0x10
    ::DJFEFCNBJNO* BOMFMBPNFJI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DJFEFCNBJNO*, ::ICONDBACCHJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173CE360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DJFEFCNBJNO* a1, ::ICONDBACCHJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBNJAFIOLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DJFEFCNBJNO*, ::ICONDBACCHJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBNJAFIOLIP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HAFNCNLJMGN = ::RPG::Client::ExpeditionBattleDisplayAvatar* (*)(void*, ::ONKDAPOKGAC*, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HAFNCNLJMGN { static constexpr ::std::uintptr_t rva = 0x173CE370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAFNCNLJMGN"; using Fn = Fn_HAFNCNLJMGN; };
    ::RPG::Client::ExpeditionBattleDisplayAvatar* HAFNCNLJMGN(::ONKDAPOKGAC* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBNJAFIOLIP_HAFNCNLJMGN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleDisplayAvatar* (*)(void*, ::ONKDAPOKGAC*, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBNJAFIOLIP_HAFNCNLJMGN_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AMJGMAPHOPP = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::Proto::DisplayAvatarDetailInfo*, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_AMJGMAPHOPP { static constexpr ::std::uintptr_t rva = 0x173CE880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMJGMAPHOPP"; using Fn = Fn_AMJGMAPHOPP; };
    ::RPG::AvatarSystem::IAvatar* AMJGMAPHOPP(::Proto::DisplayAvatarDetailInfo* a1, ::System::UInt32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBNJAFIOLIP_AMJGMAPHOPP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::Proto::DisplayAvatarDetailInfo*, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBNJAFIOLIP_AMJGMAPHOPP_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NKIJLGEJIFH = ::RPG::Client::ExpeditionBattleRecommendAvatarState (*)(void*, ::ONKDAPOKGAC*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NKIJLGEJIFH { static constexpr ::std::uintptr_t rva = 0x173CE5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKIJLGEJIFH"; using Fn = Fn_NKIJLGEJIFH; };
    ::RPG::Client::ExpeditionBattleRecommendAvatarState NKIJLGEJIFH(::ONKDAPOKGAC* a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBNJAFIOLIP_NKIJLGEJIFH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleRecommendAvatarState (*)(void*, ::ONKDAPOKGAC*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBNJAFIOLIP_NKIJLGEJIFH_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OIAHPHFBFGA = ::RPG::Client::ExpeditionBattleDisplayAvatar* (*)(void*, ::ONKDAPOKGAC*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OIAHPHFBFGA { static constexpr ::std::uintptr_t rva = 0x173CEB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIAHPHFBFGA"; using Fn = Fn_OIAHPHFBFGA; };
    ::RPG::Client::ExpeditionBattleDisplayAvatar* OIAHPHFBFGA(::ONKDAPOKGAC* a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBNJAFIOLIP_OIAHPHFBFGA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleDisplayAvatar* (*)(void*, ::ONKDAPOKGAC*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBNJAFIOLIP_OIAHPHFBFGA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BKKDHJOHICK = ::System::Boolean (*)(void*, ::ONKDAPOKGAC*, ::System::UInt32*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_BKKDHJOHICK { static constexpr ::std::uintptr_t rva = 0x173CE9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKKDHJOHICK"; using Fn = Fn_BKKDHJOHICK; };
    ::System::Boolean BKKDHJOHICK(::ONKDAPOKGAC* a1, ::System::UInt32* a2, ::System::Boolean* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBNJAFIOLIP_BKKDHJOHICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ONKDAPOKGAC*, ::System::UInt32*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBNJAFIOLIP_BKKDHJOHICK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KFJEGIEJPBM = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KFJEGIEJPBM { static constexpr ::std::uintptr_t rva = 0x173CE540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFJEGIEJPBM"; using Fn = Fn_KFJEGIEJPBM; };
    ::RPG::AvatarSystem::IAvatar* KFJEGIEJPBM(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBNJAFIOLIP_KFJEGIEJPBM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBNJAFIOLIP_KFJEGIEJPBM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ALIDPHJMDNL = ::RPG::Client::ExpeditionBattleDisplayAvatar* (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::RPG::Client::ExpeditionBattleRecommendAvatarState, const ::MethodInfo*);
    struct Hook_ALIDPHJMDNL { static constexpr ::std::uintptr_t rva = 0x173CE760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALIDPHJMDNL"; using Fn = Fn_ALIDPHJMDNL; };
    ::RPG::Client::ExpeditionBattleDisplayAvatar* ALIDPHJMDNL(::RPG::AvatarSystem::IAvatar* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::RPG::Client::ExpeditionBattleRecommendAvatarState a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBNJAFIOLIP_ALIDPHJMDNL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleDisplayAvatar* (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::RPG::Client::ExpeditionBattleRecommendAvatarState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBNJAFIOLIP_ALIDPHJMDNL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GBNJAFIOLIP) == 0x20, "GBNJAFIOLIP size mismatch");
static_assert(offsetof(GBNJAFIOLIP, LIIFJAEMFDP) == 0x10, "GBNJAFIOLIP.LIIFJAEMFDP offset mismatch");
static_assert(offsetof(GBNJAFIOLIP, BOMFMBPNFJI) == 0x18, "GBNJAFIOLIP.BOMFMBPNFJI offset mismatch");
UNITYSDK_DIAG_POP
