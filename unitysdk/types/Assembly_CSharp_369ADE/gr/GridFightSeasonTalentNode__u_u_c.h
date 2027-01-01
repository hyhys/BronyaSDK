#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTSEASONTALENTNODE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE60D9E0)
#define RPG_CLIENT_GRIDFIGHTSEASONTALENTNODE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE60DA20)
#define RPG_CLIENT_GRIDFIGHTSEASONTALENTNODE_U_U_C_GET_ISARRIVED_B_20_0_OFFSET UNITYSDK_OFFSET(0xE60DA30)
#define RPG_CLIENT_GRIDFIGHTSEASONTALENTNODE_U_U_C_GET_ISARRIVED_B_20_1_OFFSET UNITYSDK_OFFSET(0xE60DAC0)

namespace RPG::Client {
namespace offsets {
struct GridFightSeasonTalentNode__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68204u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_20_0 = 0x1C110u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x1C118u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_20_1 = 0x1C120u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE60D9E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE60DA20u;
    static constexpr ::std::uintptr_t kRva__get_IsArrived_b_u_20_0 = 0xE60DA30u;
    static constexpr ::std::uintptr_t kRva__get_IsArrived_b_u_20_1 = 0xE60DAC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightSeasonTalentNode__u_u_c_TypeDefinitionIndex = 68204u;
#pragma pack(push, 1)
class GridFightSeasonTalentNode__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_20_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightSeasonTalentNode__u_u_c_TypeDefinitionIndex, 0x1C110u));
    }
    [[nodiscard]] static ::RPG::Client::GridFightSeasonTalentNode__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightSeasonTalentNode__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightSeasonTalentNode__u_u_c_TypeDefinitionIndex, 0x1C118u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_20_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightSeasonTalentNode__u_u_c_TypeDefinitionIndex, 0x1C120u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE60D9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONTALENTNODE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONTALENTNODE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE60DA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONTALENTNODE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONTALENTNODE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_IsArrived_b_u_20_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightTalentNode*, const ::MethodInfo*);
    struct Hook__get_IsArrived_b_u_20_0 { static constexpr ::std::uintptr_t rva = 0xE60DA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_IsArrived>b__20_0"; using Fn = Fn__get_IsArrived_b_u_20_0; };
    ::System::Boolean _get_IsArrived_b_u_20_0(::RPG::Client::GridFightTalentNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONTALENTNODE_U_U_C_GET_ISARRIVED_B_20_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightTalentNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONTALENTNODE_U_U_C_GET_ISARRIVED_B_20_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_IsArrived_b_u_20_1 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightTalentNode*, const ::MethodInfo*);
    struct Hook__get_IsArrived_b_u_20_1 { static constexpr ::std::uintptr_t rva = 0xE60DAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_IsArrived>b__20_1"; using Fn = Fn__get_IsArrived_b_u_20_1; };
    ::System::Boolean _get_IsArrived_b_u_20_1(::RPG::Client::GridFightTalentNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONTALENTNODE_U_U_C_GET_ISARRIVED_B_20_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightTalentNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONTALENTNODE_U_U_C_GET_ISARRIVED_B_20_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightSeasonTalentNode__u_u_c) == 0x10, "GridFightSeasonTalentNode__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
