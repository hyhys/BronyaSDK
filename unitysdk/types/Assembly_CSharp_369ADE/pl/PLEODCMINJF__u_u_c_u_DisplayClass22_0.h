#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PLEODCMINJF_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD453A80)
#define PLEODCMINJF_U_U_C_U_DISPLAYCLASS22_0_CHECKSUBMISSIONCONDITIONS_B_0_OFFSET UNITYSDK_OFFSET(0xD4566C0)

namespace offsets {
struct PLEODCMINJF__u_u_c_u_DisplayClass22_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64792u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mapData = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD453A80u;
    static constexpr ::std::uintptr_t kRva_u_u_CheckSubMissionConditions_b_u_0 = 0xD4566C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PLEODCMINJF__u_u_c_u_DisplayClass22_0_TypeDefinitionIndex = 64792u;
#pragma pack(push, 1)
class PLEODCMINJF__u_u_c_u_DisplayClass22_0 : public ::Il2CppObject {
public:
    ::RPG::Client::NavMap::IMapDataSource* mapData; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD453A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLEODCMINJF_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLEODCMINJF_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CheckSubMissionConditions_b_u_0 = ::RPG::GameCore::SubMissionState (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_CheckSubMissionConditions_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD4566C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CheckSubMissionConditions>b__0"; using Fn = Fn_u_u_CheckSubMissionConditions_b_u_0; };
    ::RPG::GameCore::SubMissionState u_u_CheckSubMissionConditions_b_u_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLEODCMINJF_U_U_C_U_DISPLAYCLASS22_0_CHECKSUBMISSIONCONDITIONS_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SubMissionState (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLEODCMINJF_U_U_C_U_DISPLAYCLASS22_0_CHECKSUBMISSIONCONDITIONS_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PLEODCMINJF__u_u_c_u_DisplayClass22_0) == 0x18, "PLEODCMINJF__u_u_c_u_DisplayClass22_0 size mismatch");
static_assert(offsetof(PLEODCMINJF__u_u_c_u_DisplayClass22_0, mapData) == 0x10, "PLEODCMINJF__u_u_c_u_DisplayClass22_0.mapData offset mismatch");
UNITYSDK_DIAG_POP
