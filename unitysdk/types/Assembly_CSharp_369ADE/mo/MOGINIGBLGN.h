#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/nb/NBFFMCLBFEF.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define MOGINIGBLGN_CTOR_OFFSET UNITYSDK_OFFSET(0xCA81ED0)
#define MOGINIGBLGN_FBLMNPOHEDO_OFFSET UNITYSDK_OFFSET(0xCA81EF0)
#define MOGINIGBLGN_ILCJILKAEPE_OFFSET UNITYSDK_OFFSET(0xCA82490)
#define MOGINIGBLGN_IDPPFHONGDF_OFFSET UNITYSDK_OFFSET(0xCA83340)
#define MOGINIGBLGN_FOJKNCJACJM_OFFSET UNITYSDK_OFFSET(0xCA838B0)
#define MOGINIGBLGN_HJNAEBANHOO_OFFSET UNITYSDK_OFFSET(0xCA83C90)
#define MOGINIGBLGN_DAMLDNBPGEB_OFFSET UNITYSDK_OFFSET(0xCA83DB0)
#define MOGINIGBLGN_HCJHDPGCFBN_OFFSET UNITYSDK_OFFSET(0xCA83EA0)
#define MOGINIGBLGN_GBFMEEJDNIL_OFFSET UNITYSDK_OFFSET(0xCA83F90)
#define MOGINIGBLGN_MKDDHCKNEJK_OFFSET UNITYSDK_OFFSET(0xCA840A0)
#define MOGINIGBLGN_EAMPKOCPLLP_OFFSET UNITYSDK_OFFSET(0xCA826A0)
#define MOGINIGBLGN_GJKPPHJOIBL_OFFSET UNITYSDK_OFFSET(0xCA82D10)
#define MOGINIGBLGN_GOPCDAHHICP_OFFSET UNITYSDK_OFFSET(0xCA82220)
#define MOGINIGBLGN_EMFIKOJBHJG_OFFSET UNITYSDK_OFFSET(0xCA84360)
#define MOGINIGBLGN_CMNCMJHGKLL_OFFSET UNITYSDK_OFFSET(0xCA841D0)

namespace offsets {
struct MOGINIGBLGN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86102u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AMLLKHJKPOD = 0x10u;
    static constexpr ::std::size_t kField_FPNMIGDJBIE = 0x18u;
    static constexpr ::std::size_t kField_MJHHLOPFDNK = 0x20u;
    static constexpr ::std::size_t kField_MPFFGNPIDOA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA81ED0u;
    static constexpr ::std::uintptr_t kRva_FBLMNPOHEDO = 0xCA81EF0u;
    static constexpr int kSlot_FBLMNPOHEDO = 4;
    static constexpr ::std::uintptr_t kRva_ILCJILKAEPE = 0xCA82490u;
    static constexpr int kSlot_ILCJILKAEPE = 5;
    static constexpr ::std::uintptr_t kRva_IDPPFHONGDF = 0xCA83340u;
    static constexpr int kSlot_IDPPFHONGDF = 6;
    static constexpr ::std::uintptr_t kRva_FOJKNCJACJM = 0xCA838B0u;
    static constexpr int kSlot_FOJKNCJACJM = 7;
    static constexpr ::std::uintptr_t kRva_HJNAEBANHOO = 0xCA83C90u;
    static constexpr int kSlot_HJNAEBANHOO = 8;
    static constexpr ::std::uintptr_t kRva_DAMLDNBPGEB = 0xCA83DB0u;
    static constexpr int kSlot_DAMLDNBPGEB = 9;
    static constexpr ::std::uintptr_t kRva_HCJHDPGCFBN = 0xCA83EA0u;
    static constexpr int kSlot_HCJHDPGCFBN = 10;
    static constexpr ::std::uintptr_t kRva_GBFMEEJDNIL = 0xCA83F90u;
    static constexpr ::std::uintptr_t kRva_MKDDHCKNEJK = 0xCA840A0u;
    static constexpr ::std::uintptr_t kRva_EAMPKOCPLLP = 0xCA826A0u;
    static constexpr ::std::uintptr_t kRva_GJKPPHJOIBL = 0xCA82D10u;
    static constexpr ::std::uintptr_t kRva_GOPCDAHHICP = 0xCA82220u;
    static constexpr ::std::uintptr_t kRva_EMFIKOJBHJG = 0xCA84360u;
    static constexpr ::std::uintptr_t kRva_CMNCMJHGKLL = 0xCA841D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MOGINIGBLGN_TypeDefinitionIndex = 86102u;
#pragma pack(push, 1)
class MOGINIGBLGN : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass10_0 = ::MOGINIGBLGN__u_u_c_u_DisplayClass10_0;
    using m_ConfirmRewardAsync_d_u_5 = ::MOGINIGBLGN__m_ConfirmRewardAsync_d_u_5;
    using m_GiveUpRewardAsync_d_u_7 = ::MOGINIGBLGN__m_GiveUpRewardAsync_d_u_7;
    using m_RerollRewardAsync_d_u_6 = ::MOGINIGBLGN__m_RerollRewardAsync_d_u_6;
    using u_u_ReplaceSkillAsync_d_u_8 = ::MOGINIGBLGN__u_u_ReplaceSkillAsync_d_u_8;
    using u_u_SubmitRewardSelectionAsync_d_u_9 = ::MOGINIGBLGN__u_u_SubmitRewardSelectionAsync_d_u_9;
    ::CCKNKBNHJCA* AMLLKHJKPOD; // 0x10
    ::BGIOALBOEEE* FPNMIGDJBIE; // 0x18
    ::PHJEDBBDAJP* MJHHLOPFDNK; // 0x20
    ::ABOFEACHGAL* MPFFGNPIDOA; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PHJEDBBDAJP*, ::CCKNKBNHJCA*, ::ABOFEACHGAL*, ::BGIOALBOEEE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA81ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PHJEDBBDAJP* a1, ::CCKNKBNHJCA* a2, ::ABOFEACHGAL* a3, ::BGIOALBOEEE* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOGINIGBLGN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PHJEDBBDAJP*, ::CCKNKBNHJCA*, ::ABOFEACHGAL*, ::BGIOALBOEEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOGINIGBLGN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FBLMNPOHEDO = ::System::Boolean (*)(void*, ::RPG::Client::DiceyDungeon::DiceyDungeonRewardType, ::System::Int32, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_FBLMNPOHEDO { static constexpr ::std::uintptr_t rva = 0xCA81EF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FBLMNPOHEDO"; using Fn = Fn_FBLMNPOHEDO; };
    ::System::Boolean FBLMNPOHEDO(::RPG::Client::DiceyDungeon::DiceyDungeonRewardType a1, ::System::Int32 a2, ::System::UInt32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOGINIGBLGN_FBLMNPOHEDO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::DiceyDungeon::DiceyDungeonRewardType, ::System::Int32, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOGINIGBLGN_FBLMNPOHEDO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_FBLMNPOHEDO(::RPG::Client::DiceyDungeon::DiceyDungeonRewardType a1, ::System::Int32 a2, ::System::UInt32* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_ILCJILKAEPE = ::System::Boolean (*)(void*, ::RPG::Client::DiceyDungeon::DiceyDungeonRewardType, const ::MethodInfo*);
    struct Hook_ILCJILKAEPE { static constexpr ::std::uintptr_t rva = 0xCA82490u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ILCJILKAEPE"; using Fn = Fn_ILCJILKAEPE; };
    ::System::Boolean ILCJILKAEPE(::RPG::Client::DiceyDungeon::DiceyDungeonRewardType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOGINIGBLGN_ILCJILKAEPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::DiceyDungeon::DiceyDungeonRewardType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOGINIGBLGN_ILCJILKAEPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ILCJILKAEPE(::RPG::Client::DiceyDungeon::DiceyDungeonRewardType a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_IDPPFHONGDF = ::System::UInt32 (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IDPPFHONGDF { static constexpr ::std::uintptr_t rva = 0xCA83340u; static constexpr int slot = 6; static constexpr ::std::string_view name = "IDPPFHONGDF"; using Fn = Fn_IDPPFHONGDF; };
    ::System::UInt32 IDPPFHONGDF(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOGINIGBLGN_IDPPFHONGDF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOGINIGBLGN_IDPPFHONGDF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_IDPPFHONGDF(::System::UInt32 a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_FOJKNCJACJM = ::NBFFMCLBFEF (*)(void*, ::NONNLPDBNAL*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FOJKNCJACJM { static constexpr ::std::uintptr_t rva = 0xCA838B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "FOJKNCJACJM"; using Fn = Fn_FOJKNCJACJM; };
    ::NBFFMCLBFEF FOJKNCJACJM(::NONNLPDBNAL* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOGINIGBLGN_FOJKNCJACJM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::NBFFMCLBFEF (*)(void*, ::NONNLPDBNAL*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOGINIGBLGN_FOJKNCJACJM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::NBFFMCLBFEF CallVirtual_FOJKNCJACJM(::NONNLPDBNAL* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::NBFFMCLBFEF>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_HJNAEBANHOO = ::Il2CppObject* (*)(void*, ::RPG::Client::DiceyDungeon::DiceyDungeonRewardType, ::System::UInt32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_HJNAEBANHOO { static constexpr ::std::uintptr_t rva = 0xCA83C90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "HJNAEBANHOO"; using Fn = Fn_HJNAEBANHOO; };
    ::Il2CppObject* HJNAEBANHOO(::RPG::Client::DiceyDungeon::DiceyDungeonRewardType a1, ::System::UInt32 a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOGINIGBLGN_HJNAEBANHOO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::DiceyDungeon::DiceyDungeonRewardType, ::System::UInt32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOGINIGBLGN_HJNAEBANHOO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_HJNAEBANHOO(::RPG::Client::DiceyDungeon::DiceyDungeonRewardType a1, ::System::UInt32 a2, ::System::Threading::CancellationToken a3) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3);
    }
    using Fn_DAMLDNBPGEB = ::Il2CppObject* (*)(void*, ::RPG::Client::DiceyDungeon::DiceyDungeonRewardType, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_DAMLDNBPGEB { static constexpr ::std::uintptr_t rva = 0xCA83DB0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "DAMLDNBPGEB"; using Fn = Fn_DAMLDNBPGEB; };
    ::Il2CppObject* DAMLDNBPGEB(::RPG::Client::DiceyDungeon::DiceyDungeonRewardType a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOGINIGBLGN_DAMLDNBPGEB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::DiceyDungeon::DiceyDungeonRewardType, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOGINIGBLGN_DAMLDNBPGEB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_DAMLDNBPGEB(::RPG::Client::DiceyDungeon::DiceyDungeonRewardType a1, ::System::Threading::CancellationToken a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_HCJHDPGCFBN = ::Il2CppObject* (*)(void*, ::RPG::Client::DiceyDungeon::DiceyDungeonRewardType, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_HCJHDPGCFBN { static constexpr ::std::uintptr_t rva = 0xCA83EA0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "HCJHDPGCFBN"; using Fn = Fn_HCJHDPGCFBN; };
    ::Il2CppObject* HCJHDPGCFBN(::RPG::Client::DiceyDungeon::DiceyDungeonRewardType a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOGINIGBLGN_HCJHDPGCFBN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::DiceyDungeon::DiceyDungeonRewardType, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOGINIGBLGN_HCJHDPGCFBN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_HCJHDPGCFBN(::RPG::Client::DiceyDungeon::DiceyDungeonRewardType a1, ::System::Threading::CancellationToken a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_GBFMEEJDNIL = ::Il2CppObject* (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GBFMEEJDNIL { static constexpr ::std::uintptr_t rva = 0xCA83F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBFMEEJDNIL"; using Fn = Fn_GBFMEEJDNIL; };
    ::Il2CppObject* GBFMEEJDNIL(::System::UInt32 a1, ::System::UInt32 a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOGINIGBLGN_GBFMEEJDNIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOGINIGBLGN_GBFMEEJDNIL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MKDDHCKNEJK = ::Il2CppObject* (*)(void*, ::RPG::Client::DiceyDungeon::DiceyDungeonRewardType, ::System::UInt32, ::System::UInt32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_MKDDHCKNEJK { static constexpr ::std::uintptr_t rva = 0xCA840A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKDDHCKNEJK"; using Fn = Fn_MKDDHCKNEJK; };
    ::Il2CppObject* MKDDHCKNEJK(::RPG::Client::DiceyDungeon::DiceyDungeonRewardType a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::Threading::CancellationToken a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOGINIGBLGN_MKDDHCKNEJK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::DiceyDungeon::DiceyDungeonRewardType, ::System::UInt32, ::System::UInt32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOGINIGBLGN_MKDDHCKNEJK_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EAMPKOCPLLP = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EAMPKOCPLLP { static constexpr ::std::uintptr_t rva = 0xCA826A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAMPKOCPLLP"; using Fn = Fn_EAMPKOCPLLP; };
    ::System::Boolean EAMPKOCPLLP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOGINIGBLGN_EAMPKOCPLLP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOGINIGBLGN_EAMPKOCPLLP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GJKPPHJOIBL = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GJKPPHJOIBL { static constexpr ::std::uintptr_t rva = 0xCA82D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJKPPHJOIBL"; using Fn = Fn_GJKPPHJOIBL; };
    ::System::Boolean GJKPPHJOIBL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOGINIGBLGN_GJKPPHJOIBL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOGINIGBLGN_GJKPPHJOIBL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GOPCDAHHICP = ::System::Boolean (*)(void*, ::RPG::Client::DiceyDungeon::DiceyDungeonRewardType, ::HIDKBHIBBCK**, const ::MethodInfo*);
    struct Hook_GOPCDAHHICP { static constexpr ::std::uintptr_t rva = 0xCA82220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOPCDAHHICP"; using Fn = Fn_GOPCDAHHICP; };
    ::System::Boolean GOPCDAHHICP(::RPG::Client::DiceyDungeon::DiceyDungeonRewardType a1, ::HIDKBHIBBCK** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOGINIGBLGN_GOPCDAHHICP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::DiceyDungeon::DiceyDungeonRewardType, ::HIDKBHIBBCK**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOGINIGBLGN_GOPCDAHHICP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EMFIKOJBHJG = ::RPG::Client::DiceyDungeon::DiceyDungeonRewardServiceResult (*)(::RPG::Client::DiceyDungeon::Network::DiceyDungeonRewardApplyResult, const ::MethodInfo*);
    struct Hook_EMFIKOJBHJG { static constexpr ::std::uintptr_t rva = 0xCA84360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMFIKOJBHJG"; using Fn = Fn_EMFIKOJBHJG; };
    static ::RPG::Client::DiceyDungeon::DiceyDungeonRewardServiceResult EMFIKOJBHJG(::RPG::Client::DiceyDungeon::Network::DiceyDungeonRewardApplyResult a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOGINIGBLGN_EMFIKOJBHJG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceyDungeon::DiceyDungeonRewardServiceResult (*)(::RPG::Client::DiceyDungeon::Network::DiceyDungeonRewardApplyResult, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOGINIGBLGN_EMFIKOJBHJG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CMNCMJHGKLL = ::HIDKBHIBBCK* (*)(void*, ::RPG::Client::DiceyDungeon::DiceyDungeonRewardType, const ::MethodInfo*);
    struct Hook_CMNCMJHGKLL { static constexpr ::std::uintptr_t rva = 0xCA841D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMNCMJHGKLL"; using Fn = Fn_CMNCMJHGKLL; };
    ::HIDKBHIBBCK* CMNCMJHGKLL(::RPG::Client::DiceyDungeon::DiceyDungeonRewardType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOGINIGBLGN_CMNCMJHGKLL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HIDKBHIBBCK* (*)(void*, ::RPG::Client::DiceyDungeon::DiceyDungeonRewardType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOGINIGBLGN_CMNCMJHGKLL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MOGINIGBLGN) == 0x30, "MOGINIGBLGN size mismatch");
static_assert(offsetof(MOGINIGBLGN, AMLLKHJKPOD) == 0x10, "MOGINIGBLGN.AMLLKHJKPOD offset mismatch");
static_assert(offsetof(MOGINIGBLGN, FPNMIGDJBIE) == 0x18, "MOGINIGBLGN.FPNMIGDJBIE offset mismatch");
static_assert(offsetof(MOGINIGBLGN, MJHHLOPFDNK) == 0x20, "MOGINIGBLGN.MJHHLOPFDNK offset mismatch");
static_assert(offsetof(MOGINIGBLGN, MPFFGNPIDOA) == 0x28, "MOGINIGBLGN.MPFFGNPIDOA offset mismatch");
UNITYSDK_DIAG_POP
