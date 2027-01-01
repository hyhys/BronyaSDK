#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE607370)
#define RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE6073B0)
#define RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_U_U_C_GET_HPADDEDRATIO2_B_32_0_OFFSET UNITYSDK_OFFSET(0xE6073C0)

namespace RPG::Client {
namespace offsets {
struct GridFightRoleStarConfig__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67997u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_32_0 = 0x1BBE0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x1BBE8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE607370u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6073B0u;
    static constexpr ::std::uintptr_t kRva__get_HPAddedRatio2_b_u_32_0 = 0xE6073C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightRoleStarConfig__u_u_c_TypeDefinitionIndex = 67997u;
#pragma pack(push, 1)
class GridFightRoleStarConfig__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_32_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightRoleStarConfig__u_u_c_TypeDefinitionIndex, 0x1BBE0u));
    }
    [[nodiscard]] static ::RPG::Client::GridFightRoleStarConfig__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightRoleStarConfig__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightRoleStarConfig__u_u_c_TypeDefinitionIndex, 0x1BBE8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE607370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6073B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_HPAddedRatio2_b_u_32_0 = ::System::Boolean (*)(void*, ::RPG::GameCore::AvatarPropertyValue*, const ::MethodInfo*);
    struct Hook__get_HPAddedRatio2_b_u_32_0 { static constexpr ::std::uintptr_t rva = 0xE6073C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_HPAddedRatio2>b__32_0"; using Fn = Fn__get_HPAddedRatio2_b_u_32_0; };
    ::System::Boolean _get_HPAddedRatio2_b_u_32_0(::RPG::GameCore::AvatarPropertyValue* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_U_U_C_GET_HPADDEDRATIO2_B_32_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AvatarPropertyValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESTARCONFIG_U_U_C_GET_HPADDEDRATIO2_B_32_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightRoleStarConfig__u_u_c) == 0x10, "GridFightRoleStarConfig__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
