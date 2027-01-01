#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_VIRTUALRANKCHIMERATEAM_CTOR_OFFSET UNITYSDK_OFFSET(0xF90DF80)
#define RPG_CLIENT_VIRTUALRANKCHIMERATEAM_COMPARETO_OFFSET UNITYSDK_OFFSET(0xF90DFB0)
#define RPG_CLIENT_VIRTUALRANKCHIMERATEAM_GET_ITEMINDEX_OFFSET UNITYSDK_OFFSET(0xF90E060)
#define RPG_CLIENT_VIRTUALRANKCHIMERATEAM_SET_ITEMINDEX_OFFSET UNITYSDK_OFFSET(0xF90E070)
#define RPG_CLIENT_VIRTUALRANKCHIMERATEAM_GET_TEAMID_OFFSET UNITYSDK_OFFSET(0xF90E080)
#define RPG_CLIENT_VIRTUALRANKCHIMERATEAM_SET_TEAMID_OFFSET UNITYSDK_OFFSET(0xF90E090)
#define RPG_CLIENT_VIRTUALRANKCHIMERATEAM_GET_CURFINISHWORKCNT_OFFSET UNITYSDK_OFFSET(0xF90E0A0)
#define RPG_CLIENT_VIRTUALRANKCHIMERATEAM_SET_CURFINISHWORKCNT_OFFSET UNITYSDK_OFFSET(0xF90E0B0)
#define RPG_CLIENT_VIRTUALRANKCHIMERATEAM_GET_MAXFINISHWORKCNT_OFFSET UNITYSDK_OFFSET(0xF90E0C0)
#define RPG_CLIENT_VIRTUALRANKCHIMERATEAM_SET_MAXFINISHWORKCNT_OFFSET UNITYSDK_OFFSET(0xF90E0D0)
#define RPG_CLIENT_VIRTUALRANKCHIMERATEAM_GET_CURRANK_OFFSET UNITYSDK_OFFSET(0xF90E0E0)
#define RPG_CLIENT_VIRTUALRANKCHIMERATEAM_SET_CURRANK_OFFSET UNITYSDK_OFFSET(0xF90E0F0)
#define RPG_CLIENT_VIRTUALRANKCHIMERATEAM_GET_TARGETRANK_OFFSET UNITYSDK_OFFSET(0xF90E100)
#define RPG_CLIENT_VIRTUALRANKCHIMERATEAM_SET_TARGETRANK_OFFSET UNITYSDK_OFFSET(0xF90E110)

namespace RPG::Client {
namespace offsets {
struct VirtualRankChimeraTeam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75766u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TargetRank_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TeamID_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_CurFinishWorkCnt_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ItemIndex_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_CurRank_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_MaxFinishWorkCnt_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF90DF80u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0xF90DFB0u;
    static constexpr int kSlot_CompareTo = 4;
    static constexpr ::std::uintptr_t kRva_get_ItemIndex = 0xF90E060u;
    static constexpr ::std::uintptr_t kRva_set_ItemIndex = 0xF90E070u;
    static constexpr ::std::uintptr_t kRva_get_TeamID = 0xF90E080u;
    static constexpr ::std::uintptr_t kRva_set_TeamID = 0xF90E090u;
    static constexpr ::std::uintptr_t kRva_get_CurFinishWorkCnt = 0xF90E0A0u;
    static constexpr ::std::uintptr_t kRva_set_CurFinishWorkCnt = 0xF90E0B0u;
    static constexpr ::std::uintptr_t kRva_get_MaxFinishWorkCnt = 0xF90E0C0u;
    static constexpr ::std::uintptr_t kRva_set_MaxFinishWorkCnt = 0xF90E0D0u;
    static constexpr ::std::uintptr_t kRva_get_CurRank = 0xF90E0E0u;
    static constexpr ::std::uintptr_t kRva_set_CurRank = 0xF90E0F0u;
    static constexpr ::std::uintptr_t kRva_get_TargetRank = 0xF90E100u;
    static constexpr ::std::uintptr_t kRva_set_TargetRank = 0xF90E110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VirtualRankChimeraTeam_TypeDefinitionIndex = 75766u;
#pragma pack(push, 1)
class VirtualRankChimeraTeam : public ::Il2CppObject {
public:
    ::System::UInt32 m_TargetRank_k_u_BackingField; // 0x10
    ::System::UInt32 m_TeamID_k_u_BackingField; // 0x14
    ::System::Single m_CurFinishWorkCnt_k_u_BackingField; // 0x18
    ::System::Int32 m_ItemIndex_k_u_BackingField; // 0x1C
    ::System::UInt32 m_CurRank_k_u_BackingField; // 0x20
    ::System::UInt32 m_MaxFinishWorkCnt_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::UInt32, ::System::Single, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF90DF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::UInt32 a2, ::System::Single a3, ::System::UInt32 a4, ::System::UInt32 a5, ::System::UInt32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALRANKCHIMERATEAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::UInt32, ::System::Single, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALRANKCHIMERATEAM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::RPG::Client::VirtualRankChimeraTeam*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0xF90DFB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::RPG::Client::VirtualRankChimeraTeam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALRANKCHIMERATEAM_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::VirtualRankChimeraTeam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALRANKCHIMERATEAM_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::RPG::Client::VirtualRankChimeraTeam* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_get_ItemIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemIndex { static constexpr ::std::uintptr_t rva = 0xF90E060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemIndex"; using Fn = Fn_get_ItemIndex; };
    ::System::Int32 get_ItemIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALRANKCHIMERATEAM_GET_ITEMINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALRANKCHIMERATEAM_GET_ITEMINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ItemIndex { static constexpr ::std::uintptr_t rva = 0xF90E070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemIndex"; using Fn = Fn_set_ItemIndex; };
    ::System::Void set_ItemIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALRANKCHIMERATEAM_SET_ITEMINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALRANKCHIMERATEAM_SET_ITEMINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TeamID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamID { static constexpr ::std::uintptr_t rva = 0xF90E080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamID"; using Fn = Fn_get_TeamID; };
    ::System::UInt32 get_TeamID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALRANKCHIMERATEAM_GET_TEAMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALRANKCHIMERATEAM_GET_TEAMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TeamID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TeamID { static constexpr ::std::uintptr_t rva = 0xF90E090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TeamID"; using Fn = Fn_set_TeamID; };
    ::System::Void set_TeamID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALRANKCHIMERATEAM_SET_TEAMID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALRANKCHIMERATEAM_SET_TEAMID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurFinishWorkCnt = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurFinishWorkCnt { static constexpr ::std::uintptr_t rva = 0xF90E0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurFinishWorkCnt"; using Fn = Fn_get_CurFinishWorkCnt; };
    ::System::Single get_CurFinishWorkCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALRANKCHIMERATEAM_GET_CURFINISHWORKCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALRANKCHIMERATEAM_GET_CURFINISHWORKCNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurFinishWorkCnt = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_CurFinishWorkCnt { static constexpr ::std::uintptr_t rva = 0xF90E0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurFinishWorkCnt"; using Fn = Fn_set_CurFinishWorkCnt; };
    ::System::Void set_CurFinishWorkCnt(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALRANKCHIMERATEAM_SET_CURFINISHWORKCNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALRANKCHIMERATEAM_SET_CURFINISHWORKCNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxFinishWorkCnt = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxFinishWorkCnt { static constexpr ::std::uintptr_t rva = 0xF90E0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxFinishWorkCnt"; using Fn = Fn_get_MaxFinishWorkCnt; };
    ::System::UInt32 get_MaxFinishWorkCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALRANKCHIMERATEAM_GET_MAXFINISHWORKCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALRANKCHIMERATEAM_GET_MAXFINISHWORKCNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxFinishWorkCnt = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxFinishWorkCnt { static constexpr ::std::uintptr_t rva = 0xF90E0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxFinishWorkCnt"; using Fn = Fn_set_MaxFinishWorkCnt; };
    ::System::Void set_MaxFinishWorkCnt(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALRANKCHIMERATEAM_SET_MAXFINISHWORKCNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALRANKCHIMERATEAM_SET_MAXFINISHWORKCNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurRank = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurRank { static constexpr ::std::uintptr_t rva = 0xF90E0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurRank"; using Fn = Fn_get_CurRank; };
    ::System::UInt32 get_CurRank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALRANKCHIMERATEAM_GET_CURRANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALRANKCHIMERATEAM_GET_CURRANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurRank = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurRank { static constexpr ::std::uintptr_t rva = 0xF90E0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurRank"; using Fn = Fn_set_CurRank; };
    ::System::Void set_CurRank(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALRANKCHIMERATEAM_SET_CURRANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALRANKCHIMERATEAM_SET_CURRANK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetRank = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetRank { static constexpr ::std::uintptr_t rva = 0xF90E100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetRank"; using Fn = Fn_get_TargetRank; };
    ::System::UInt32 get_TargetRank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALRANKCHIMERATEAM_GET_TARGETRANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALRANKCHIMERATEAM_GET_TARGETRANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetRank = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TargetRank { static constexpr ::std::uintptr_t rva = 0xF90E110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetRank"; using Fn = Fn_set_TargetRank; };
    ::System::Void set_TargetRank(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALRANKCHIMERATEAM_SET_TARGETRANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALRANKCHIMERATEAM_SET_TARGETRANK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VirtualRankChimeraTeam) == 0x28, "VirtualRankChimeraTeam size mismatch");
static_assert(offsetof(VirtualRankChimeraTeam, m_TargetRank_k_u_BackingField) == 0x10, "VirtualRankChimeraTeam.m_TargetRank_k_u_BackingField offset mismatch");
static_assert(offsetof(VirtualRankChimeraTeam, m_TeamID_k_u_BackingField) == 0x14, "VirtualRankChimeraTeam.m_TeamID_k_u_BackingField offset mismatch");
static_assert(offsetof(VirtualRankChimeraTeam, m_CurFinishWorkCnt_k_u_BackingField) == 0x18, "VirtualRankChimeraTeam.m_CurFinishWorkCnt_k_u_BackingField offset mismatch");
static_assert(offsetof(VirtualRankChimeraTeam, m_ItemIndex_k_u_BackingField) == 0x1C, "VirtualRankChimeraTeam.m_ItemIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(VirtualRankChimeraTeam, m_CurRank_k_u_BackingField) == 0x20, "VirtualRankChimeraTeam.m_CurRank_k_u_BackingField offset mismatch");
static_assert(offsetof(VirtualRankChimeraTeam, m_MaxFinishWorkCnt_k_u_BackingField) == 0x24, "VirtualRankChimeraTeam.m_MaxFinishWorkCnt_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
