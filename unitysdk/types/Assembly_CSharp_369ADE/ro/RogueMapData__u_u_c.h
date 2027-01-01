#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEMAPDATA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF3B0BB0)
#define RPG_CLIENT_ROGUEMAPDATA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF3B0BF0)
#define RPG_CLIENT_ROGUEMAPDATA_U_U_C_GETSTARTROGUESITEDATA_B_5_0_OFFSET UNITYSDK_OFFSET(0xF3B0C00)
#define RPG_CLIENT_ROGUEMAPDATA_U_U_C_GETBRANCHTOTALNUM_B_10_0_OFFSET UNITYSDK_OFFSET(0xF3B0C70)

namespace RPG::Client {
namespace offsets {
struct RogueMapData__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70605u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_10_0 = 0x6E460u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6E468u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_0 = 0x6E470u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF3B0BB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3B0BF0u;
    static constexpr ::std::uintptr_t kRva_m_GetStartRogueSiteData_b_u_5_0 = 0xF3B0C00u;
    static constexpr ::std::uintptr_t kRva_m_GetBranchTotalNum_b_u_10_0 = 0xF3B0C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueMapData__u_u_c_TypeDefinitionIndex = 70605u;
#pragma pack(push, 1)
class RogueMapData__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_10_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueMapData__u_u_c_TypeDefinitionIndex, 0x6E460u));
    }
    [[nodiscard]] static ::RPG::Client::RogueMapData__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::RogueMapData__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(RogueMapData__u_u_c_TypeDefinitionIndex, 0x6E468u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueMapData__u_u_c_TypeDefinitionIndex, 0x6E470u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF3B0BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAPDATA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAPDATA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3B0BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAPDATA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAPDATA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetStartRogueSiteData_b_u_5_0 = ::System::Boolean (*)(void*, ::RPG::Client::RogueSiteData*, const ::MethodInfo*);
    struct Hook_m_GetStartRogueSiteData_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xF3B0C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetStartRogueSiteData>b__5_0"; using Fn = Fn_m_GetStartRogueSiteData_b_u_5_0; };
    ::System::Boolean m_GetStartRogueSiteData_b_u_5_0(::RPG::Client::RogueSiteData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAPDATA_U_U_C_GETSTARTROGUESITEDATA_B_5_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RogueSiteData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAPDATA_U_U_C_GETSTARTROGUESITEDATA_B_5_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetBranchTotalNum_b_u_10_0 = ::System::Boolean (*)(void*, ::RPG::Client::RogueSiteData*, const ::MethodInfo*);
    struct Hook_m_GetBranchTotalNum_b_u_10_0 { static constexpr ::std::uintptr_t rva = 0xF3B0C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetBranchTotalNum>b__10_0"; using Fn = Fn_m_GetBranchTotalNum_b_u_10_0; };
    ::System::Boolean m_GetBranchTotalNum_b_u_10_0(::RPG::Client::RogueSiteData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAPDATA_U_U_C_GETBRANCHTOTALNUM_B_10_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RogueSiteData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAPDATA_U_U_C_GETBRANCHTOTALNUM_B_10_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueMapData__u_u_c) == 0x10, "RogueMapData__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
