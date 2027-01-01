#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/ih/IHMJHLGKLHP.h"

#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE476F30)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_U_U_C_U_DISPLAYCLASS23_0_GETEQUIPTRACK_B_0_OFFSET UNITYSDK_OFFSET(0xE479B90)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_U_U_C_U_DISPLAYCLASS23_0_GETEQUIPTRACK_B_1_OFFSET UNITYSDK_OFFSET(0xE479BB0)

namespace RPG::Client {
namespace offsets {
struct GridFightEquipTrackData__u_u_c_u_DisplayClass23_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68291u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_targetID = 0x10u;
    static constexpr ::std::size_t kField_trackSource = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE476F30u;
    static constexpr ::std::uintptr_t kRva_m_GetEquipTrack_b_u_0 = 0xE479B90u;
    static constexpr ::std::uintptr_t kRva_m_GetEquipTrack_b_u_1 = 0xE479BB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEquipTrackData__u_u_c_u_DisplayClass23_0_TypeDefinitionIndex = 68291u;
#pragma pack(push, 1)
class GridFightEquipTrackData__u_u_c_u_DisplayClass23_0 : public ::Il2CppObject {
public:
    ::System::UInt32 targetID; // 0x10
    ::IHMJHLGKLHP trackSource; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE476F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetEquipTrack_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipTrack*, const ::MethodInfo*);
    struct Hook_m_GetEquipTrack_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE479B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetEquipTrack>b__0"; using Fn = Fn_m_GetEquipTrack_b_u_0; };
    ::System::Boolean m_GetEquipTrack_b_u_0(::RPG::Client::GridFightEquipTrack* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_U_U_C_U_DISPLAYCLASS23_0_GETEQUIPTRACK_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipTrack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_U_U_C_U_DISPLAYCLASS23_0_GETEQUIPTRACK_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetEquipTrack_b_u_1 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipTrack*, const ::MethodInfo*);
    struct Hook_m_GetEquipTrack_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE479BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetEquipTrack>b__1"; using Fn = Fn_m_GetEquipTrack_b_u_1; };
    ::System::Boolean m_GetEquipTrack_b_u_1(::RPG::Client::GridFightEquipTrack* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_U_U_C_U_DISPLAYCLASS23_0_GETEQUIPTRACK_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipTrack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_U_U_C_U_DISPLAYCLASS23_0_GETEQUIPTRACK_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEquipTrackData__u_u_c_u_DisplayClass23_0) == 0x18, "GridFightEquipTrackData__u_u_c_u_DisplayClass23_0 size mismatch");
static_assert(offsetof(GridFightEquipTrackData__u_u_c_u_DisplayClass23_0, targetID) == 0x10, "GridFightEquipTrackData__u_u_c_u_DisplayClass23_0.targetID offset mismatch");
static_assert(offsetof(GridFightEquipTrackData__u_u_c_u_DisplayClass23_0, trackSource) == 0x14, "GridFightEquipTrackData__u_u_c_u_DisplayClass23_0.trackSource offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
