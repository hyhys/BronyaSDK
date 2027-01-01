#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NONGDHANHHD_LOKKDCBNEGN_OFFSET UNITYSDK_OFFSET(0xCDA3350)
#define NONGDHANHHD_ACINNPNNLOK_OFFSET UNITYSDK_OFFSET(0xCDA36D0)
#define NONGDHANHHD_KEDEFFDMILI_OFFSET UNITYSDK_OFFSET(0xCDA38F0)
#define NONGDHANHHD_KFMAKBKHIFN_OFFSET UNITYSDK_OFFSET(0xCDA3590)
#define NONGDHANHHD_NEDHPCLDBPE_OFFSET UNITYSDK_OFFSET(0xCDA3630)
#define NONGDHANHHD_FDKMGHFMGGA_OFFSET UNITYSDK_OFFSET(0xCDA3B30)
#define NONGDHANHHD_FDCCHCPODJI_OFFSET UNITYSDK_OFFSET(0xCDA3DC0)
#define NONGDHANHHD_JIDDLMLAOBK_OFFSET UNITYSDK_OFFSET(0xCDA4020)
#define NONGDHANHHD_ADNKFCKEPNC_OFFSET UNITYSDK_OFFSET(0xCDA43F0)
#define NONGDHANHHD_FBPIGEFLKLO_OFFSET UNITYSDK_OFFSET(0xCDA46C0)
#define NONGDHANHHD_MNGOPJAABLP_OFFSET UNITYSDK_OFFSET(0xCDA4960)
#define NONGDHANHHD_JOIAEMHICFF_OFFSET UNITYSDK_OFFSET(0xCDA4A90)
#define NONGDHANHHD_IIBGOBIHFFK_OFFSET UNITYSDK_OFFSET(0xCDA4BE0)
#define NONGDHANHHD_IDIMOLIEABF_OFFSET UNITYSDK_OFFSET(0xCDA42F0)
#define NONGDHANHHD_BPEAGCEFJAK_OFFSET UNITYSDK_OFFSET(0xCDA4920)
#define NONGDHANHHD_IEDIAEDBNJK_OFFSET UNITYSDK_OFFSET(0xCDA4CF0)
#define NONGDHANHHD_MNDKKPODFKG_OFFSET UNITYSDK_OFFSET(0xCDA4F40)
#define NONGDHANHHD_PHFAFHFAAMB_OFFSET UNITYSDK_OFFSET(0xCDA50D0)
#define NONGDHANHHD_FKCIPCOKIAH_OFFSET UNITYSDK_OFFSET(0xCDA5330)

namespace offsets {
struct NONGDHANHHD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81330u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_LOKKDCBNEGN = 0xCDA3350u;
    static constexpr ::std::uintptr_t kRva_ACINNPNNLOK = 0xCDA36D0u;
    static constexpr ::std::uintptr_t kRva_KEDEFFDMILI = 0xCDA38F0u;
    static constexpr ::std::uintptr_t kRva_KFMAKBKHIFN = 0xCDA3590u;
    static constexpr ::std::uintptr_t kRva_NEDHPCLDBPE = 0xCDA3630u;
    static constexpr ::std::uintptr_t kRva_FDKMGHFMGGA = 0xCDA3B30u;
    static constexpr ::std::uintptr_t kRva_FDCCHCPODJI = 0xCDA3DC0u;
    static constexpr ::std::uintptr_t kRva_JIDDLMLAOBK = 0xCDA4020u;
    static constexpr ::std::uintptr_t kRva_ADNKFCKEPNC = 0xCDA43F0u;
    static constexpr ::std::uintptr_t kRva_FBPIGEFLKLO = 0xCDA46C0u;
    static constexpr ::std::uintptr_t kRva_MNGOPJAABLP = 0xCDA4960u;
    static constexpr ::std::uintptr_t kRva_JOIAEMHICFF = 0xCDA4A90u;
    static constexpr ::std::uintptr_t kRva_IIBGOBIHFFK = 0xCDA4BE0u;
    static constexpr ::std::uintptr_t kRva_IDIMOLIEABF = 0xCDA42F0u;
    static constexpr ::std::uintptr_t kRva_BPEAGCEFJAK = 0xCDA4920u;
    static constexpr ::std::uintptr_t kRva_IEDIAEDBNJK = 0xCDA4CF0u;
    static constexpr ::std::uintptr_t kRva_MNDKKPODFKG = 0xCDA4F40u;
    static constexpr ::std::uintptr_t kRva_PHFAFHFAAMB = 0xCDA50D0u;
    static constexpr ::std::uintptr_t kRva_FKCIPCOKIAH = 0xCDA5330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NONGDHANHHD_TypeDefinitionIndex = 81330u;
#pragma pack(push, 1)
class NONGDHANHHD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_LOKKDCBNEGN = ::System::Boolean (*)(::LPHINGPIEAJ*, ::System::UInt32, ::RPG::Client::LittleGame::ComicDessert::AnchorType, const ::MethodInfo*);
    struct Hook_LOKKDCBNEGN { static constexpr ::std::uintptr_t rva = 0xCDA3350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOKKDCBNEGN"; using Fn = Fn_LOKKDCBNEGN; };
    static ::System::Boolean LOKKDCBNEGN(::LPHINGPIEAJ* a1, ::System::UInt32 a2, ::RPG::Client::LittleGame::ComicDessert::AnchorType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NONGDHANHHD_LOKKDCBNEGN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::LPHINGPIEAJ*, ::System::UInt32, ::RPG::Client::LittleGame::ComicDessert::AnchorType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NONGDHANHHD_LOKKDCBNEGN_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ACINNPNNLOK = ::System::Boolean (*)(::LPHINGPIEAJ*, ::System::UInt32, ::RPG::Client::LittleGame::ComicDessert::AnchorType, const ::MethodInfo*);
    struct Hook_ACINNPNNLOK { static constexpr ::std::uintptr_t rva = 0xCDA36D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACINNPNNLOK"; using Fn = Fn_ACINNPNNLOK; };
    static ::System::Boolean ACINNPNNLOK(::LPHINGPIEAJ* a1, ::System::UInt32 a2, ::RPG::Client::LittleGame::ComicDessert::AnchorType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NONGDHANHHD_ACINNPNNLOK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::LPHINGPIEAJ*, ::System::UInt32, ::RPG::Client::LittleGame::ComicDessert::AnchorType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NONGDHANHHD_ACINNPNNLOK_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_KEDEFFDMILI = ::System::Boolean (*)(::LPHINGPIEAJ*, ::System::UInt32, ::RPG::Client::LittleGame::ComicDessert::AnchorType, const ::MethodInfo*);
    struct Hook_KEDEFFDMILI { static constexpr ::std::uintptr_t rva = 0xCDA38F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEDEFFDMILI"; using Fn = Fn_KEDEFFDMILI; };
    static ::System::Boolean KEDEFFDMILI(::LPHINGPIEAJ* a1, ::System::UInt32 a2, ::RPG::Client::LittleGame::ComicDessert::AnchorType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NONGDHANHHD_KEDEFFDMILI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::LPHINGPIEAJ*, ::System::UInt32, ::RPG::Client::LittleGame::ComicDessert::AnchorType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NONGDHANHHD_KEDEFFDMILI_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_KFMAKBKHIFN = ::System::Boolean (*)(::LPHINGPIEAJ*, const ::MethodInfo*);
    struct Hook_KFMAKBKHIFN { static constexpr ::std::uintptr_t rva = 0xCDA3590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFMAKBKHIFN"; using Fn = Fn_KFMAKBKHIFN; };
    static ::System::Boolean KFMAKBKHIFN(::LPHINGPIEAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NONGDHANHHD_KFMAKBKHIFN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::LPHINGPIEAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NONGDHANHHD_KFMAKBKHIFN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NEDHPCLDBPE = ::Il2CppList<::AJDCLALCDLJ*>* (*)(::ECOHEGCALCP*, ::RPG::Client::LittleGame::ComicDessert::AnchorType, const ::MethodInfo*);
    struct Hook_NEDHPCLDBPE { static constexpr ::std::uintptr_t rva = 0xCDA3630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEDHPCLDBPE"; using Fn = Fn_NEDHPCLDBPE; };
    static ::Il2CppList<::AJDCLALCDLJ*>* NEDHPCLDBPE(::ECOHEGCALCP* a1, ::RPG::Client::LittleGame::ComicDessert::AnchorType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NONGDHANHHD_NEDHPCLDBPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::AJDCLALCDLJ*>* (*)(::ECOHEGCALCP*, ::RPG::Client::LittleGame::ComicDessert::AnchorType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NONGDHANHHD_NEDHPCLDBPE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FDKMGHFMGGA = ::LPHINGPIEAJ* (*)(::LPHINGPIEAJ*, ::System::UInt32, ::RPG::Client::LittleGame::ComicDessert::AnchorType, const ::MethodInfo*);
    struct Hook_FDKMGHFMGGA { static constexpr ::std::uintptr_t rva = 0xCDA3B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDKMGHFMGGA"; using Fn = Fn_FDKMGHFMGGA; };
    static ::LPHINGPIEAJ* FDKMGHFMGGA(::LPHINGPIEAJ* a1, ::System::UInt32 a2, ::RPG::Client::LittleGame::ComicDessert::AnchorType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NONGDHANHHD_FDKMGHFMGGA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LPHINGPIEAJ* (*)(::LPHINGPIEAJ*, ::System::UInt32, ::RPG::Client::LittleGame::ComicDessert::AnchorType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NONGDHANHHD_FDKMGHFMGGA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FDCCHCPODJI = ::System::Void (*)(::LPHINGPIEAJ*, ::System::UInt32, ::RPG::Client::LittleGame::ComicDessert::AnchorType, ::LPHINGPIEAJ*, const ::MethodInfo*);
    struct Hook_FDCCHCPODJI { static constexpr ::std::uintptr_t rva = 0xCDA3DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDCCHCPODJI"; using Fn = Fn_FDCCHCPODJI; };
    static ::System::Void FDCCHCPODJI(::LPHINGPIEAJ* a1, ::System::UInt32 a2, ::RPG::Client::LittleGame::ComicDessert::AnchorType a3, ::LPHINGPIEAJ* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NONGDHANHHD_FDCCHCPODJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::LPHINGPIEAJ*, ::System::UInt32, ::RPG::Client::LittleGame::ComicDessert::AnchorType, ::LPHINGPIEAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NONGDHANHHD_FDCCHCPODJI_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_JIDDLMLAOBK = ::System::Void (*)(::LPHINGPIEAJ*, ::System::UInt32, ::RPG::Client::LittleGame::ComicDessert::AnchorType, const ::MethodInfo*);
    struct Hook_JIDDLMLAOBK { static constexpr ::std::uintptr_t rva = 0xCDA4020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIDDLMLAOBK"; using Fn = Fn_JIDDLMLAOBK; };
    static ::System::Void JIDDLMLAOBK(::LPHINGPIEAJ* a1, ::System::UInt32 a2, ::RPG::Client::LittleGame::ComicDessert::AnchorType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NONGDHANHHD_JIDDLMLAOBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::LPHINGPIEAJ*, ::System::UInt32, ::RPG::Client::LittleGame::ComicDessert::AnchorType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NONGDHANHHD_JIDDLMLAOBK_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ADNKFCKEPNC = ::System::Boolean (*)(::LPHINGPIEAJ*, ::System::UInt32, ::RPG::Client::LittleGame::ComicDessert::AnchorType, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ADNKFCKEPNC { static constexpr ::std::uintptr_t rva = 0xCDA43F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADNKFCKEPNC"; using Fn = Fn_ADNKFCKEPNC; };
    static ::System::Boolean ADNKFCKEPNC(::LPHINGPIEAJ* a1, ::System::UInt32 a2, ::RPG::Client::LittleGame::ComicDessert::AnchorType a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NONGDHANHHD_ADNKFCKEPNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::LPHINGPIEAJ*, ::System::UInt32, ::RPG::Client::LittleGame::ComicDessert::AnchorType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NONGDHANHHD_ADNKFCKEPNC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FBPIGEFLKLO = ::System::Boolean (*)(::LPHINGPIEAJ*, ::System::UInt32, ::RPG::Client::LittleGame::ComicDessert::AnchorType, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FBPIGEFLKLO { static constexpr ::std::uintptr_t rva = 0xCDA46C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBPIGEFLKLO"; using Fn = Fn_FBPIGEFLKLO; };
    static ::System::Boolean FBPIGEFLKLO(::LPHINGPIEAJ* a1, ::System::UInt32 a2, ::RPG::Client::LittleGame::ComicDessert::AnchorType a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NONGDHANHHD_FBPIGEFLKLO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::LPHINGPIEAJ*, ::System::UInt32, ::RPG::Client::LittleGame::ComicDessert::AnchorType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NONGDHANHHD_FBPIGEFLKLO_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MNGOPJAABLP = ::System::Int32 (*)(::LPHINGPIEAJ*, const ::MethodInfo*);
    struct Hook_MNGOPJAABLP { static constexpr ::std::uintptr_t rva = 0xCDA4960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNGOPJAABLP"; using Fn = Fn_MNGOPJAABLP; };
    static ::System::Int32 MNGOPJAABLP(::LPHINGPIEAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NONGDHANHHD_MNGOPJAABLP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::LPHINGPIEAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NONGDHANHHD_MNGOPJAABLP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JOIAEMHICFF = ::System::Int32 (*)(::LPHINGPIEAJ*, const ::MethodInfo*);
    struct Hook_JOIAEMHICFF { static constexpr ::std::uintptr_t rva = 0xCDA4A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOIAEMHICFF"; using Fn = Fn_JOIAEMHICFF; };
    static ::System::Int32 JOIAEMHICFF(::LPHINGPIEAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NONGDHANHHD_JOIAEMHICFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::LPHINGPIEAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NONGDHANHHD_JOIAEMHICFF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IIBGOBIHFFK = ::System::Int32 (*)(::Il2CppList<::AJDCLALCDLJ*>*, const ::MethodInfo*);
    struct Hook_IIBGOBIHFFK { static constexpr ::std::uintptr_t rva = 0xCDA4BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIBGOBIHFFK"; using Fn = Fn_IIBGOBIHFFK; };
    static ::System::Int32 IIBGOBIHFFK(::Il2CppList<::AJDCLALCDLJ*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NONGDHANHHD_IIBGOBIHFFK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppList<::AJDCLALCDLJ*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NONGDHANHHD_IIBGOBIHFFK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IDIMOLIEABF = ::System::Int32 (*)(::Il2CppList<::AJDCLALCDLJ*>*, const ::MethodInfo*);
    struct Hook_IDIMOLIEABF { static constexpr ::std::uintptr_t rva = 0xCDA42F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDIMOLIEABF"; using Fn = Fn_IDIMOLIEABF; };
    static ::System::Int32 IDIMOLIEABF(::Il2CppList<::AJDCLALCDLJ*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NONGDHANHHD_IDIMOLIEABF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppList<::AJDCLALCDLJ*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NONGDHANHHD_IDIMOLIEABF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BPEAGCEFJAK = ::System::Boolean (*)(::RPG::Client::LittleGame::ComicDessert::AnchorType, const ::MethodInfo*);
    struct Hook_BPEAGCEFJAK { static constexpr ::std::uintptr_t rva = 0xCDA4920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPEAGCEFJAK"; using Fn = Fn_BPEAGCEFJAK; };
    static ::System::Boolean BPEAGCEFJAK(::RPG::Client::LittleGame::ComicDessert::AnchorType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NONGDHANHHD_BPEAGCEFJAK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::LittleGame::ComicDessert::AnchorType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NONGDHANHHD_BPEAGCEFJAK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IEDIAEDBNJK = ::UnityEngine::Transform* (*)(::LPHINGPIEAJ*, ::System::UInt32, ::RPG::Client::LittleGame::ComicDessert::AnchorType, const ::MethodInfo*);
    struct Hook_IEDIAEDBNJK { static constexpr ::std::uintptr_t rva = 0xCDA4CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEDIAEDBNJK"; using Fn = Fn_IEDIAEDBNJK; };
    static ::UnityEngine::Transform* IEDIAEDBNJK(::LPHINGPIEAJ* a1, ::System::UInt32 a2, ::RPG::Client::LittleGame::ComicDessert::AnchorType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NONGDHANHHD_IEDIAEDBNJK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(::LPHINGPIEAJ*, ::System::UInt32, ::RPG::Client::LittleGame::ComicDessert::AnchorType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NONGDHANHHD_IEDIAEDBNJK_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MNDKKPODFKG = ::UnityEngine::Transform* (*)(::LPHINGPIEAJ*, const ::MethodInfo*);
    struct Hook_MNDKKPODFKG { static constexpr ::std::uintptr_t rva = 0xCDA4F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNDKKPODFKG"; using Fn = Fn_MNDKKPODFKG; };
    static ::UnityEngine::Transform* MNDKKPODFKG(::LPHINGPIEAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NONGDHANHHD_MNDKKPODFKG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(::LPHINGPIEAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NONGDHANHHD_MNDKKPODFKG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PHFAFHFAAMB = ::System::UInt32 (*)(::LPHINGPIEAJ*, ::RPG::Client::LittleGame::ComicDessert::AnchorType, const ::MethodInfo*);
    struct Hook_PHFAFHFAAMB { static constexpr ::std::uintptr_t rva = 0xCDA50D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHFAFHFAAMB"; using Fn = Fn_PHFAFHFAAMB; };
    static ::System::UInt32 PHFAFHFAAMB(::LPHINGPIEAJ* a1, ::RPG::Client::LittleGame::ComicDessert::AnchorType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NONGDHANHHD_PHFAFHFAAMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::LPHINGPIEAJ*, ::RPG::Client::LittleGame::ComicDessert::AnchorType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NONGDHANHHD_PHFAFHFAAMB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FKCIPCOKIAH = ::System::UInt32 (*)(::LPHINGPIEAJ*, ::RPG::Client::LittleGame::ComicDessert::AnchorType, const ::MethodInfo*);
    struct Hook_FKCIPCOKIAH { static constexpr ::std::uintptr_t rva = 0xCDA5330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKCIPCOKIAH"; using Fn = Fn_FKCIPCOKIAH; };
    static ::System::UInt32 FKCIPCOKIAH(::LPHINGPIEAJ* a1, ::RPG::Client::LittleGame::ComicDessert::AnchorType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NONGDHANHHD_FKCIPCOKIAH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::LPHINGPIEAJ*, ::RPG::Client::LittleGame::ComicDessert::AnchorType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NONGDHANHHD_FKCIPCOKIAH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NONGDHANHHD) == 0x10, "NONGDHANHHD size mismatch");
UNITYSDK_DIAG_POP
