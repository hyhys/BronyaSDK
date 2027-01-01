#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTEQUIPTRACK_U_U_C_U_DISPLAYCLASS89_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE46DF80)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACK_U_U_C_U_DISPLAYCLASS89_0_REBUILDWAITTRACKEQUIPID2COUNT_B_0_OFFSET UNITYSDK_OFFSET(0xE46E100)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACK_U_U_C_U_DISPLAYCLASS89_0_REBUILDWAITTRACKEQUIPID2COUNT_B_1_OFFSET UNITYSDK_OFFSET(0xE46E1B0)

namespace RPG::Client {
namespace offsets {
struct GridFightEquipTrack__u_u_c_u_DisplayClass89_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68279u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_baseEquipID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE46DF80u;
    static constexpr ::std::uintptr_t kRva_m_RebuildWaitTrackEquipID2Count_b_u_0 = 0xE46E100u;
    static constexpr ::std::uintptr_t kRva_m_RebuildWaitTrackEquipID2Count_b_u_1 = 0xE46E1B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEquipTrack__u_u_c_u_DisplayClass89_0_TypeDefinitionIndex = 68279u;
#pragma pack(push, 1)
class GridFightEquipTrack__u_u_c_u_DisplayClass89_0 : public ::Il2CppObject {
public:
    ::System::UInt32 baseEquipID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE46DF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACK_U_U_C_U_DISPLAYCLASS89_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACK_U_U_C_U_DISPLAYCLASS89_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RebuildWaitTrackEquipID2Count_b_u_0 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_RebuildWaitTrackEquipID2Count_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE46E100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RebuildWaitTrackEquipID2Count>b__0"; using Fn = Fn_m_RebuildWaitTrackEquipID2Count_b_u_0; };
    ::System::Boolean m_RebuildWaitTrackEquipID2Count_b_u_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACK_U_U_C_U_DISPLAYCLASS89_0_REBUILDWAITTRACKEQUIPID2COUNT_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACK_U_U_C_U_DISPLAYCLASS89_0_REBUILDWAITTRACKEQUIPID2COUNT_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RebuildWaitTrackEquipID2Count_b_u_1 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_RebuildWaitTrackEquipID2Count_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE46E1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RebuildWaitTrackEquipID2Count>b__1"; using Fn = Fn_m_RebuildWaitTrackEquipID2Count_b_u_1; };
    ::System::Boolean m_RebuildWaitTrackEquipID2Count_b_u_1(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACK_U_U_C_U_DISPLAYCLASS89_0_REBUILDWAITTRACKEQUIPID2COUNT_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACK_U_U_C_U_DISPLAYCLASS89_0_REBUILDWAITTRACKEQUIPID2COUNT_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEquipTrack__u_u_c_u_DisplayClass89_0) == 0x18, "GridFightEquipTrack__u_u_c_u_DisplayClass89_0 size mismatch");
static_assert(offsetof(GridFightEquipTrack__u_u_c_u_DisplayClass89_0, baseEquipID) == 0x10, "GridFightEquipTrack__u_u_c_u_DisplayClass89_0.baseEquipID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
