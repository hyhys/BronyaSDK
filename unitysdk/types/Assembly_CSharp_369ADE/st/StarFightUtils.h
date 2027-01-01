#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_STARFIGHTUTILS_CCTOR_OFFSET UNITYSDK_OFFSET(0xF550E10)
#define RPG_CLIENT_STARFIGHTUTILS_GETMONSTERDATALIST_OFFSET UNITYSDK_OFFSET(0xF5509C0)
#define RPG_CLIENT_STARFIGHTUTILS_ISINSTARFIGHTACTIVITYBATTLE_OFFSET UNITYSDK_OFFSET(0xF5505C0)
#define RPG_CLIENT_STARFIGHTUTILS_GET_NATIVEFILTER_OFFSET UNITYSDK_OFFSET(0xF54C3A0)

namespace RPG::Client {
namespace offsets {
struct StarFightUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71133u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_NativeFilter = 0x13FE0u;
    static constexpr ::std::uint32_t kStatic_REWARD_ID = 0x6310u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF550E10u;
    static constexpr ::std::uintptr_t kRva_GetMonsterDataList = 0xF5509C0u;
    static constexpr ::std::uintptr_t kRva_IsInStarFightActivityBattle = 0xF5505C0u;
    static constexpr ::std::uintptr_t kRva_get_NativeFilter = 0xF54C3A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StarFightUtils_TypeDefinitionIndex = 71133u;
#pragma pack(push, 1)
class StarFightUtils : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::StarFightUtils__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::StarFightRedDotFilter** StaticGet_m_NativeFilter() noexcept {
        return reinterpret_cast<::RPG::Client::StarFightRedDotFilter**>(::Il2CppClass::GetStaticFieldFromIndex(StarFightUtils_TypeDefinitionIndex, 0x13FE0u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_REWARD_ID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(StarFightUtils_TypeDefinitionIndex, 0x6310u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF550E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STARFIGHTUTILS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STARFIGHTUTILS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetMonsterDataList = ::Il2CppList<::RPG::Client::MonsterData*>* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMonsterDataList { static constexpr ::std::uintptr_t rva = 0xF5509C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMonsterDataList"; using Fn = Fn_GetMonsterDataList; };
    static ::Il2CppList<::RPG::Client::MonsterData*>* GetMonsterDataList(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STARFIGHTUTILS_GETMONSTERDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MonsterData*>* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STARFIGHTUTILS_GETMONSTERDATALIST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsInStarFightActivityBattle = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsInStarFightActivityBattle { static constexpr ::std::uintptr_t rva = 0xF5505C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInStarFightActivityBattle"; using Fn = Fn_IsInStarFightActivityBattle; };
    static ::System::Boolean IsInStarFightActivityBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STARFIGHTUTILS_ISINSTARFIGHTACTIVITYBATTLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STARFIGHTUTILS_ISINSTARFIGHTACTIVITYBATTLE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_NativeFilter = ::RPG::Client::StarFightRedDotFilter* (*)(const ::MethodInfo*);
    struct Hook_get_NativeFilter { static constexpr ::std::uintptr_t rva = 0xF54C3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NativeFilter"; using Fn = Fn_get_NativeFilter; };
    static ::RPG::Client::StarFightRedDotFilter* get_NativeFilter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STARFIGHTUTILS_GET_NATIVEFILTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::StarFightRedDotFilter* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STARFIGHTUTILS_GET_NATIVEFILTER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StarFightUtils) == 0x10, "StarFightUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
