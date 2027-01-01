#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_NAVMAP_NAVMAPMODULE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xEDB8530)
#define RPG_CLIENT_NAVMAP_NAVMAPMODULE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xEDB8560)
#define RPG_CLIENT_NAVMAP_NAVMAPMODULE_U_U_C_INITTABCONTAINSUBTABS_B_60_0_OFFSET UNITYSDK_OFFSET(0xEDB8570)

namespace RPG::Client::NavMap {
namespace offsets {
struct NavMapModule__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78014u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_60_0 = 0x1ACD0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x1ACD8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEDB8530u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEDB8560u;
    static constexpr ::std::uintptr_t kRva_u_u_InitTabContainSubTabs_b_u_60_0 = 0xEDB8570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NavMapModule__u_u_c_TypeDefinitionIndex = 78014u;
#pragma pack(push, 1)
class NavMapModule__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_60_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NavMapModule__u_u_c_TypeDefinitionIndex, 0x1ACD0u));
    }
    [[nodiscard]] static ::RPG::Client::NavMap::NavMapModule__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::NavMap::NavMapModule__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(NavMapModule__u_u_c_TypeDefinitionIndex, 0x1ACD8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEDB8530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_NAVMAPMODULE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_NAVMAPMODULE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEDB8560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_NAVMAPMODULE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_NAVMAPMODULE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_InitTabContainSubTabs_b_u_60_0 = ::System::Int32 (*)(void*, ::RPG::GameCore::NavMapSubTabRow*, ::RPG::GameCore::NavMapSubTabRow*, const ::MethodInfo*);
    struct Hook_u_u_InitTabContainSubTabs_b_u_60_0 { static constexpr ::std::uintptr_t rva = 0xEDB8570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitTabContainSubTabs>b__60_0"; using Fn = Fn_u_u_InitTabContainSubTabs_b_u_60_0; };
    ::System::Int32 u_u_InitTabContainSubTabs_b_u_60_0(::RPG::GameCore::NavMapSubTabRow* a1, ::RPG::GameCore::NavMapSubTabRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_NAVMAPMODULE_U_U_C_INITTABCONTAINSUBTABS_B_60_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::NavMapSubTabRow*, ::RPG::GameCore::NavMapSubTabRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_NAVMAPMODULE_U_U_C_INITTABCONTAINSUBTABS_B_60_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NavMapModule__u_u_c) == 0x10, "NavMapModule__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::NavMap
