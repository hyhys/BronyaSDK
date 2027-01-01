#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_NAVMAP_WORLDDATA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xEDC5630)
#define RPG_CLIENT_NAVMAP_WORLDDATA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xEDC5670)
#define RPG_CLIENT_NAVMAP_WORLDDATA_U_U_C_GET_SHOWTABS_B_24_0_OFFSET UNITYSDK_OFFSET(0xEDC5680)

namespace RPG::Client::NavMap {
namespace offsets {
struct WorldData__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78038u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_24_0 = 0x1CA80u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x1CA88u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEDC5630u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEDC5670u;
    static constexpr ::std::uintptr_t kRva__get_ShowTabs_b_u_24_0 = 0xEDC5680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WorldData__u_u_c_TypeDefinitionIndex = 78038u;
#pragma pack(push, 1)
class WorldData__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_24_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(WorldData__u_u_c_TypeDefinitionIndex, 0x1CA80u));
    }
    [[nodiscard]] static ::RPG::Client::NavMap::WorldData__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::NavMap::WorldData__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(WorldData__u_u_c_TypeDefinitionIndex, 0x1CA88u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEDC5630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_WORLDDATA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_WORLDDATA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEDC5670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_WORLDDATA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_WORLDDATA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_ShowTabs_b_u_24_0 = ::System::Boolean (*)(void*, ::RPG::Client::NavMap::IMainTab*, const ::MethodInfo*);
    struct Hook__get_ShowTabs_b_u_24_0 { static constexpr ::std::uintptr_t rva = 0xEDC5680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_ShowTabs>b__24_0"; using Fn = Fn__get_ShowTabs_b_u_24_0; };
    ::System::Boolean _get_ShowTabs_b_u_24_0(::RPG::Client::NavMap::IMainTab* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_WORLDDATA_U_U_C_GET_SHOWTABS_B_24_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::NavMap::IMainTab*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_WORLDDATA_U_U_C_GET_SHOWTABS_B_24_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WorldData__u_u_c) == 0x10, "WorldData__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::NavMap
