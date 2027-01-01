#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PHPFNBDDNEK_EBHFKHPCHBB_OFFSET UNITYSDK_OFFSET(0xD39BD50)
#define PHPFNBDDNEK_MJEKKLGPIAC_OFFSET UNITYSDK_OFFSET(0xD39BDC0)
#define PHPFNBDDNEK_LIEAIMNJANM_OFFSET UNITYSDK_OFFSET(0xD39BE70)
#define PHPFNBDDNEK_DJNNNJOMLOE_OFFSET UNITYSDK_OFFSET(0xD39BF30)

namespace offsets {
struct PHPFNBDDNEK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71311u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_EBHFKHPCHBB = 0xD39BD50u;
    static constexpr ::std::uintptr_t kRva_MJEKKLGPIAC = 0xD39BDC0u;
    static constexpr ::std::uintptr_t kRva_LIEAIMNJANM = 0xD39BE70u;
    static constexpr ::std::uintptr_t kRva_DJNNNJOMLOE = 0xD39BF30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PHPFNBDDNEK_TypeDefinitionIndex = 71311u;
#pragma pack(push, 1)
class PHPFNBDDNEK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_EBHFKHPCHBB = ::RPG::Client::TrainParty::TrainPartyBuildDIYNormalItem* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_EBHFKHPCHBB { static constexpr ::std::uintptr_t rva = 0xD39BD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBHFKHPCHBB"; using Fn = Fn_EBHFKHPCHBB; };
    static ::RPG::Client::TrainParty::TrainPartyBuildDIYNormalItem* EBHFKHPCHBB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHPFNBDDNEK_EBHFKHPCHBB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainParty::TrainPartyBuildDIYNormalItem* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHPFNBDDNEK_EBHFKHPCHBB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MJEKKLGPIAC = ::RPG::Client::TrainParty::TrainPartyBuildDIYBadgeItem* (*)(::JFKNHCMPADM*, const ::MethodInfo*);
    struct Hook_MJEKKLGPIAC { static constexpr ::std::uintptr_t rva = 0xD39BDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJEKKLGPIAC"; using Fn = Fn_MJEKKLGPIAC; };
    static ::RPG::Client::TrainParty::TrainPartyBuildDIYBadgeItem* MJEKKLGPIAC(::JFKNHCMPADM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHPFNBDDNEK_MJEKKLGPIAC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainParty::TrainPartyBuildDIYBadgeItem* (*)(::JFKNHCMPADM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHPFNBDDNEK_MJEKKLGPIAC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LIEAIMNJANM = ::RPG::Client::TrainParty::TrainPartyBuildDIYBadgeItem* (*)(::System::UInt32, ::System::Int64, const ::MethodInfo*);
    struct Hook_LIEAIMNJANM { static constexpr ::std::uintptr_t rva = 0xD39BE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIEAIMNJANM"; using Fn = Fn_LIEAIMNJANM; };
    static ::RPG::Client::TrainParty::TrainPartyBuildDIYBadgeItem* LIEAIMNJANM(::System::UInt32 a1, ::System::Int64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHPFNBDDNEK_LIEAIMNJANM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainParty::TrainPartyBuildDIYBadgeItem* (*)(::System::UInt32, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHPFNBDDNEK_LIEAIMNJANM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DJNNNJOMLOE = ::RPG::Client::TrainParty::TrainPartyBuildDIYPhotoItem* (*)(::CLLBJDEJFNF__KNIOENBHPNO__MMDINLOMAGA, ::System::UInt32, ::RPG::GameCore::GenderType, const ::MethodInfo*);
    struct Hook_DJNNNJOMLOE { static constexpr ::std::uintptr_t rva = 0xD39BF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJNNNJOMLOE"; using Fn = Fn_DJNNNJOMLOE; };
    static ::RPG::Client::TrainParty::TrainPartyBuildDIYPhotoItem* DJNNNJOMLOE(::CLLBJDEJFNF__KNIOENBHPNO__MMDINLOMAGA a1, ::System::UInt32 a2, ::RPG::GameCore::GenderType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHPFNBDDNEK_DJNNNJOMLOE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainParty::TrainPartyBuildDIYPhotoItem* (*)(::CLLBJDEJFNF__KNIOENBHPNO__MMDINLOMAGA, ::System::UInt32, ::RPG::GameCore::GenderType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHPFNBDDNEK_DJNNNJOMLOE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PHPFNBDDNEK) == 0x10, "PHPFNBDDNEK size mismatch");
UNITYSDK_DIAG_POP
