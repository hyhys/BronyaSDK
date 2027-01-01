#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERECORDEXTENSIONS_OFMEMORY_OFFSET UNITYSDK_OFFSET(0xDBEABF0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERECORDEXTENSIONS_OFSTORY_OFFSET UNITYSDK_OFFSET(0xDBEAC90)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERECORDEXTENSIONS_OFBOSS_OFFSET UNITYSDK_OFFSET(0xDBEAD30)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceRecordExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86919u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_OfMemory = 0xDBEABF0u;
    static constexpr ::std::uintptr_t kRva_OfStory = 0xDBEAC90u;
    static constexpr ::std::uintptr_t kRva_OfBoss = 0xDBEAD30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceRecordExtensions_TypeDefinitionIndex = 86919u;
#pragma pack(push, 1)
class ChallengeTierceRecordExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_OfMemory = ::RPG::Client::Challenge::Tierce::ChallengeTierceRecordOfMemory* (*)(::RPG::Client::Challenge::Tierce::ChallengeTierceRecordBase*, const ::MethodInfo*);
    struct Hook_OfMemory { static constexpr ::std::uintptr_t rva = 0xDBEABF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OfMemory"; using Fn = Fn_OfMemory; };
    static ::RPG::Client::Challenge::Tierce::ChallengeTierceRecordOfMemory* OfMemory(::RPG::Client::Challenge::Tierce::ChallengeTierceRecordBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERECORDEXTENSIONS_OFMEMORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceRecordOfMemory* (*)(::RPG::Client::Challenge::Tierce::ChallengeTierceRecordBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERECORDEXTENSIONS_OFMEMORY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OfStory = ::RPG::Client::Challenge::Tierce::ChallengeTierceRecordOfStory* (*)(::RPG::Client::Challenge::Tierce::ChallengeTierceRecordBase*, const ::MethodInfo*);
    struct Hook_OfStory { static constexpr ::std::uintptr_t rva = 0xDBEAC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OfStory"; using Fn = Fn_OfStory; };
    static ::RPG::Client::Challenge::Tierce::ChallengeTierceRecordOfStory* OfStory(::RPG::Client::Challenge::Tierce::ChallengeTierceRecordBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERECORDEXTENSIONS_OFSTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceRecordOfStory* (*)(::RPG::Client::Challenge::Tierce::ChallengeTierceRecordBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERECORDEXTENSIONS_OFSTORY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OfBoss = ::RPG::Client::Challenge::Tierce::ChallengeTierceRecordOfBoss* (*)(::RPG::Client::Challenge::Tierce::ChallengeTierceRecordBase*, const ::MethodInfo*);
    struct Hook_OfBoss { static constexpr ::std::uintptr_t rva = 0xDBEAD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OfBoss"; using Fn = Fn_OfBoss; };
    static ::RPG::Client::Challenge::Tierce::ChallengeTierceRecordOfBoss* OfBoss(::RPG::Client::Challenge::Tierce::ChallengeTierceRecordBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERECORDEXTENSIONS_OFBOSS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceRecordOfBoss* (*)(::RPG::Client::Challenge::Tierce::ChallengeTierceRecordBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERECORDEXTENSIONS_OFBOSS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceRecordExtensions) == 0x10, "ChallengeTierceRecordExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce
