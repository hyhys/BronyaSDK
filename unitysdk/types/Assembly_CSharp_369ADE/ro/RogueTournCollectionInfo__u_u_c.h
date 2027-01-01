#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF409670)
#define RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF4096B0)
#define RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_U_U_C_GET_UNLOCKEDCOLLECTIONCOUNT_B_28_0_OFFSET UNITYSDK_OFFSET(0xF4096C0)

namespace RPG::Client {
namespace offsets {
struct RogueTournCollectionInfo__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70717u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x76B50u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_28_0 = 0x76B58u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF409670u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4096B0u;
    static constexpr ::std::uintptr_t kRva__get_UnlockedCollectionCount_b_u_28_0 = 0xF4096C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournCollectionInfo__u_u_c_TypeDefinitionIndex = 70717u;
#pragma pack(push, 1)
class RogueTournCollectionInfo__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::RogueTournCollectionInfo__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::RogueTournCollectionInfo__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournCollectionInfo__u_u_c_TypeDefinitionIndex, 0x76B50u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_28_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournCollectionInfo__u_u_c_TypeDefinitionIndex, 0x76B58u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF409670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4096B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_UnlockedCollectionCount_b_u_28_0 = ::System::Boolean (*)(void*, ::RPG::Client::RogueTournCollectionData*, const ::MethodInfo*);
    struct Hook__get_UnlockedCollectionCount_b_u_28_0 { static constexpr ::std::uintptr_t rva = 0xF4096C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_UnlockedCollectionCount>b__28_0"; using Fn = Fn__get_UnlockedCollectionCount_b_u_28_0; };
    ::System::Boolean _get_UnlockedCollectionCount_b_u_28_0(::RPG::Client::RogueTournCollectionData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_U_U_C_GET_UNLOCKEDCOLLECTIONCOUNT_B_28_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RogueTournCollectionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_U_U_C_GET_UNLOCKEDCOLLECTIONCOUNT_B_28_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournCollectionInfo__u_u_c) == 0x10, "RogueTournCollectionInfo__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
