#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_REGIONVOLUME_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF2883B0)
#define RPG_CLIENT_REGIONVOLUME_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF2883E0)
#define RPG_CLIENT_REGIONVOLUME_U_U_C_LOAD_B_2_0_OFFSET UNITYSDK_OFFSET(0xF2883F0)

namespace RPG::Client {
namespace offsets {
struct RegionVolume__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64782u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0x689D0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x689D8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF2883B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2883E0u;
    static constexpr ::std::uintptr_t kRva_m_Load_b_u_2_0 = 0xF2883F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RegionVolume__u_u_c_TypeDefinitionIndex = 64782u;
#pragma pack(push, 1)
class RegionVolume__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RegionVolume__u_u_c_TypeDefinitionIndex, 0x689D0u));
    }
    [[nodiscard]] static ::RPG::Client::RegionVolume__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::RegionVolume__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(RegionVolume__u_u_c_TypeDefinitionIndex, 0x689D8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF2883B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REGIONVOLUME_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REGIONVOLUME_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2883E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REGIONVOLUME_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REGIONVOLUME_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Load_b_u_2_0 = ::UnityEngine::Vector2 (*)(void*, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_m_Load_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xF2883F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Load>b__2_0"; using Fn = Fn_m_Load_b_u_2_0; };
    ::UnityEngine::Vector2 m_Load_b_u_2_0(::RPG::MVector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REGIONVOLUME_U_U_C_LOAD_B_2_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REGIONVOLUME_U_U_C_LOAD_B_2_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RegionVolume__u_u_c) == 0x10, "RegionVolume__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
