#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTTRAITCONFIGBASE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE678C90)
#define RPG_CLIENT_GRIDFIGHTTRAITCONFIGBASE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE678CD0)
#define RPG_CLIENT_GRIDFIGHTTRAITCONFIGBASE_U_U_C_GETLAYERS_B_6_0_OFFSET UNITYSDK_OFFSET(0xE678CE0)
#define RPG_CLIENT_GRIDFIGHTTRAITCONFIGBASE_U_U_C_GETTRAITREMARKLINECONFIGS_B_12_0_OFFSET UNITYSDK_OFFSET(0xE678D40)

namespace RPG::Client {
namespace offsets {
struct GridFightTraitConfigBase__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68536u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x21FA0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_12_0 = 0x21FA8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_0 = 0x21FB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE678C90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE678CD0u;
    static constexpr ::std::uintptr_t kRva_m_GetLayers_b_u_6_0 = 0xE678CE0u;
    static constexpr ::std::uintptr_t kRva_u_u_GetTraitRemarkLineConfigs_b_u_12_0 = 0xE678D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitConfigBase__u_u_c_TypeDefinitionIndex = 68536u;
#pragma pack(push, 1)
class GridFightTraitConfigBase__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::GridFightTraitConfigBase__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightTraitConfigBase__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightTraitConfigBase__u_u_c_TypeDefinitionIndex, 0x21FA0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_12_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightTraitConfigBase__u_u_c_TypeDefinitionIndex, 0x21FA8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightTraitConfigBase__u_u_c_TypeDefinitionIndex, 0x21FB0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE678C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCONFIGBASE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCONFIGBASE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE678CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCONFIGBASE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCONFIGBASE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetLayers_b_u_6_0 = ::System::UInt32 (*)(void*, ::RPG::Client::GridFightTraitLayerConfig*, const ::MethodInfo*);
    struct Hook_m_GetLayers_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xE678CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetLayers>b__6_0"; using Fn = Fn_m_GetLayers_b_u_6_0; };
    ::System::UInt32 m_GetLayers_b_u_6_0(::RPG::Client::GridFightTraitLayerConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCONFIGBASE_U_U_C_GETLAYERS_B_6_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::GridFightTraitLayerConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCONFIGBASE_U_U_C_GETLAYERS_B_6_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_GetTraitRemarkLineConfigs_b_u_12_0 = ::System::UInt32 (*)(void*, ::RPG::Client::GridFightTraitRemarkLineConfig*, const ::MethodInfo*);
    struct Hook_u_u_GetTraitRemarkLineConfigs_b_u_12_0 { static constexpr ::std::uintptr_t rva = 0xE678D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetTraitRemarkLineConfigs>b__12_0"; using Fn = Fn_u_u_GetTraitRemarkLineConfigs_b_u_12_0; };
    ::System::UInt32 u_u_GetTraitRemarkLineConfigs_b_u_12_0(::RPG::Client::GridFightTraitRemarkLineConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCONFIGBASE_U_U_C_GETTRAITREMARKLINECONFIGS_B_12_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::GridFightTraitRemarkLineConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCONFIGBASE_U_U_C_GETTRAITREMARKLINECONFIGS_B_12_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitConfigBase__u_u_c) == 0x10, "GridFightTraitConfigBase__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
