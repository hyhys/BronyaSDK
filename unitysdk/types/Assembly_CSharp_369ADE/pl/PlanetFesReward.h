#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Numerics_E3728E/BigInteger.h"

#define RPG_CLIENT_PLANETFESREWARD_CTOR_OFFSET UNITYSDK_OFFSET(0xF018D30)
#define RPG_CLIENT_PLANETFESREWARD_CREATE_OFFSET UNITYSDK_OFFSET(0xF018D40)
#define RPG_CLIENT_PLANETFESREWARD_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xF019340)

namespace RPG::Client {
namespace offsets {
struct PlanetFesReward_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69753u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Coin = 0x10u;
    static constexpr ::std::size_t kField_Items = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF018D30u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF018D40u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xF019340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesReward_TypeDefinitionIndex = 69753u;
#pragma pack(push, 1)
class PlanetFesReward : public ::Il2CppObject {
public:
    ::System::Numerics::BigInteger Coin; // 0x10
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* Items; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF018D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESREWARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESREWARD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PlanetFesReward* (*)(::GNMCIEPEBPK*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF018D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PlanetFesReward* Create(::GNMCIEPEBPK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESREWARD_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesReward* (*)(::GNMCIEPEBPK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESREWARD_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::Client::PlanetFesReward* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xF019340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::Client::PlanetFesReward* Create_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESREWARD_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesReward* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESREWARD_CREATE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesReward) == 0x28, "PlanetFesReward size mismatch");
static_assert(offsetof(PlanetFesReward, Coin) == 0x10, "PlanetFesReward.Coin offset mismatch");
static_assert(offsetof(PlanetFesReward, Items) == 0x20, "PlanetFesReward.Items offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
