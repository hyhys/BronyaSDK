#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTSEASONDIVISION_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE60B370)
#define RPG_CLIENT_GRIDFIGHTSEASONDIVISION_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE60B3B0)
#define RPG_CLIENT_GRIDFIGHTSEASONDIVISION_U_U_C_GETDISPLAYDIVISIONCONFIGS_B_5_0_OFFSET UNITYSDK_OFFSET(0xE60B3C0)

namespace RPG::Client {
namespace offsets {
struct GridFightSeasonDivision__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67262u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_0 = 0x1BEB0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x1BEB8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE60B370u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE60B3B0u;
    static constexpr ::std::uintptr_t kRva_m_GetDisplayDivisionConfigs_b_u_5_0 = 0xE60B3C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightSeasonDivision__u_u_c_TypeDefinitionIndex = 67262u;
#pragma pack(push, 1)
class GridFightSeasonDivision__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightSeasonDivision__u_u_c_TypeDefinitionIndex, 0x1BEB0u));
    }
    [[nodiscard]] static ::RPG::Client::GridFightSeasonDivision__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightSeasonDivision__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightSeasonDivision__u_u_c_TypeDefinitionIndex, 0x1BEB8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE60B370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONDIVISION_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONDIVISION_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE60B3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONDIVISION_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONDIVISION_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetDisplayDivisionConfigs_b_u_5_0 = ::System::Int32 (*)(void*, ::RPG::Client::GridFightDivisionConfig*, ::RPG::Client::GridFightDivisionConfig*, const ::MethodInfo*);
    struct Hook_m_GetDisplayDivisionConfigs_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xE60B3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetDisplayDivisionConfigs>b__5_0"; using Fn = Fn_m_GetDisplayDivisionConfigs_b_u_5_0; };
    ::System::Int32 m_GetDisplayDivisionConfigs_b_u_5_0(::RPG::Client::GridFightDivisionConfig* a1, ::RPG::Client::GridFightDivisionConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONDIVISION_U_U_C_GETDISPLAYDIVISIONCONFIGS_B_5_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::GridFightDivisionConfig*, ::RPG::Client::GridFightDivisionConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONDIVISION_U_U_C_GETDISPLAYDIVISIONCONFIGS_B_5_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightSeasonDivision__u_u_c) == 0x10, "GridFightSeasonDivision__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
