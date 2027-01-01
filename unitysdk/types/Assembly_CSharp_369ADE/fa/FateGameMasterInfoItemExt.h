#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATEGAMEMASTERINFOITEMEXT_ISDEAD_OFFSET UNITYSDK_OFFSET(0xE1F0ED0)
#define RPG_CLIENT_FATEGAMEMASTERINFOITEMEXT_ISPLAYER_OFFSET UNITYSDK_OFFSET(0xE1F1430)
#define RPG_CLIENT_FATEGAMEMASTERINFOITEMEXT_ISRIVAL_OFFSET UNITYSDK_OFFSET(0xE1F1FC0)
#define RPG_CLIENT_FATEGAMEMASTERINFOITEMEXT_ISREAL_OFFSET UNITYSDK_OFFSET(0xE1F2050)
#define RPG_CLIENT_FATEGAMEMASTERINFOITEMEXT_ISMIRROR_OFFSET UNITYSDK_OFFSET(0xE1F1F30)
#define RPG_CLIENT_FATEGAMEMASTERINFOITEMEXT_ASPLAYER_OFFSET UNITYSDK_OFFSET(0xE1F20E0)
#define RPG_CLIENT_FATEGAMEMASTERINFOITEMEXT_ASRIVAL_OFFSET UNITYSDK_OFFSET(0xE1F2180)
#define RPG_CLIENT_FATEGAMEMASTERINFOITEMEXT_ASREAL_OFFSET UNITYSDK_OFFSET(0xE1F2210)
#define RPG_CLIENT_FATEGAMEMASTERINFOITEMEXT_ASMIRROR_OFFSET UNITYSDK_OFFSET(0xE1F22A0)

namespace RPG::Client {
namespace offsets {
struct FateGameMasterInfoItemExt_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66724u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IsDead = 0xE1F0ED0u;
    static constexpr ::std::uintptr_t kRva_IsPlayer = 0xE1F1430u;
    static constexpr ::std::uintptr_t kRva_IsRival = 0xE1F1FC0u;
    static constexpr ::std::uintptr_t kRva_IsReal = 0xE1F2050u;
    static constexpr ::std::uintptr_t kRva_IsMirror = 0xE1F1F30u;
    static constexpr ::std::uintptr_t kRva_AsPlayer = 0xE1F20E0u;
    static constexpr ::std::uintptr_t kRva_AsRival = 0xE1F2180u;
    static constexpr ::std::uintptr_t kRva_AsReal = 0xE1F2210u;
    static constexpr ::std::uintptr_t kRva_AsMirror = 0xE1F22A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateGameMasterInfoItemExt_TypeDefinitionIndex = 66724u;
#pragma pack(push, 1)
class FateGameMasterInfoItemExt : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsDead = ::System::Boolean (*)(::RPG::Client::IFateGameMasterInfoRealItem*, const ::MethodInfo*);
    struct Hook_IsDead { static constexpr ::std::uintptr_t rva = 0xE1F0ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDead"; using Fn = Fn_IsDead; };
    static ::System::Boolean IsDead(::RPG::Client::IFateGameMasterInfoRealItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFOITEMEXT_ISDEAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::IFateGameMasterInfoRealItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFOITEMEXT_ISDEAD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsPlayer = ::System::Boolean (*)(::RPG::Client::IFateGameMasterInfoItem*, const ::MethodInfo*);
    struct Hook_IsPlayer { static constexpr ::std::uintptr_t rva = 0xE1F1430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPlayer"; using Fn = Fn_IsPlayer; };
    static ::System::Boolean IsPlayer(::RPG::Client::IFateGameMasterInfoItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFOITEMEXT_ISPLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::IFateGameMasterInfoItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFOITEMEXT_ISPLAYER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsRival = ::System::Boolean (*)(::RPG::Client::IFateGameMasterInfoItem*, const ::MethodInfo*);
    struct Hook_IsRival { static constexpr ::std::uintptr_t rva = 0xE1F1FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRival"; using Fn = Fn_IsRival; };
    static ::System::Boolean IsRival(::RPG::Client::IFateGameMasterInfoItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFOITEMEXT_ISRIVAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::IFateGameMasterInfoItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFOITEMEXT_ISRIVAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsReal = ::System::Boolean (*)(::RPG::Client::IFateGameMasterInfoItem*, const ::MethodInfo*);
    struct Hook_IsReal { static constexpr ::std::uintptr_t rva = 0xE1F2050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsReal"; using Fn = Fn_IsReal; };
    static ::System::Boolean IsReal(::RPG::Client::IFateGameMasterInfoItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFOITEMEXT_ISREAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::IFateGameMasterInfoItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFOITEMEXT_ISREAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsMirror = ::System::Boolean (*)(::RPG::Client::IFateGameMasterInfoItem*, const ::MethodInfo*);
    struct Hook_IsMirror { static constexpr ::std::uintptr_t rva = 0xE1F1F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMirror"; using Fn = Fn_IsMirror; };
    static ::System::Boolean IsMirror(::RPG::Client::IFateGameMasterInfoItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFOITEMEXT_ISMIRROR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::IFateGameMasterInfoItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFOITEMEXT_ISMIRROR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AsPlayer = ::RPG::Client::FateGameMasterInfoPlayerItem* (*)(::RPG::Client::IFateGameMasterInfoItem*, const ::MethodInfo*);
    struct Hook_AsPlayer { static constexpr ::std::uintptr_t rva = 0xE1F20E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsPlayer"; using Fn = Fn_AsPlayer; };
    static ::RPG::Client::FateGameMasterInfoPlayerItem* AsPlayer(::RPG::Client::IFateGameMasterInfoItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFOITEMEXT_ASPLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateGameMasterInfoPlayerItem* (*)(::RPG::Client::IFateGameMasterInfoItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFOITEMEXT_ASPLAYER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AsRival = ::RPG::Client::IFateGameMasterInfoRivalItem* (*)(::RPG::Client::IFateGameMasterInfoItem*, const ::MethodInfo*);
    struct Hook_AsRival { static constexpr ::std::uintptr_t rva = 0xE1F2180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsRival"; using Fn = Fn_AsRival; };
    static ::RPG::Client::IFateGameMasterInfoRivalItem* AsRival(::RPG::Client::IFateGameMasterInfoItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFOITEMEXT_ASRIVAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IFateGameMasterInfoRivalItem* (*)(::RPG::Client::IFateGameMasterInfoItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFOITEMEXT_ASRIVAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AsReal = ::RPG::Client::IFateGameMasterInfoRealItem* (*)(::RPG::Client::IFateGameMasterInfoItem*, const ::MethodInfo*);
    struct Hook_AsReal { static constexpr ::std::uintptr_t rva = 0xE1F2210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsReal"; using Fn = Fn_AsReal; };
    static ::RPG::Client::IFateGameMasterInfoRealItem* AsReal(::RPG::Client::IFateGameMasterInfoItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFOITEMEXT_ASREAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IFateGameMasterInfoRealItem* (*)(::RPG::Client::IFateGameMasterInfoItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFOITEMEXT_ASREAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AsMirror = ::RPG::Client::IFateGameMasterInfoMirrorItem* (*)(::RPG::Client::IFateGameMasterInfoItem*, const ::MethodInfo*);
    struct Hook_AsMirror { static constexpr ::std::uintptr_t rva = 0xE1F22A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsMirror"; using Fn = Fn_AsMirror; };
    static ::RPG::Client::IFateGameMasterInfoMirrorItem* AsMirror(::RPG::Client::IFateGameMasterInfoItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFOITEMEXT_ASMIRROR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IFateGameMasterInfoMirrorItem* (*)(::RPG::Client::IFateGameMasterInfoItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFOITEMEXT_ASMIRROR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateGameMasterInfoItemExt) == 0x10, "FateGameMasterInfoItemExt size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
