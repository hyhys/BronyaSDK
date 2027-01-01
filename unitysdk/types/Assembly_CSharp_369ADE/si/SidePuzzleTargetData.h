#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_LITTLEGAME_FIVEDIM_SIDEPUZZLETARGETDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE889290)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_SIDEPUZZLETARGETDATA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xE889340)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_SIDEPUZZLETARGETDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE8891F0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_SIDEPUZZLETARGETDATA_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xE8892D0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_SIDEPUZZLETARGETDATA_SETPROGRESS_OFFSET UNITYSDK_OFFSET(0xE889350)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_SIDEPUZZLETARGETDATA_CLEARDIRTY_OFFSET UNITYSDK_OFFSET(0xE8893A0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_SIDEPUZZLETARGETDATA_REFRESHPROGRESS_OFFSET UNITYSDK_OFFSET(0xE8893E0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_SIDEPUZZLETARGETDATA_ISTRACKINGTARGET_OFFSET UNITYSDK_OFFSET(0xE889550)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_SIDEPUZZLETARGETDATA_GET_PUZZLEID_OFFSET UNITYSDK_OFFSET(0xE889610)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_SIDEPUZZLETARGETDATA_SET_PUZZLEID_OFFSET UNITYSDK_OFFSET(0xE889620)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_SIDEPUZZLETARGETDATA_GET_DESC_OFFSET UNITYSDK_OFFSET(0xE889630)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_SIDEPUZZLETARGETDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE8896A0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_SIDEPUZZLETARGETDATA_GET_PROGRESS_OFFSET UNITYSDK_OFFSET(0xE889710)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_SIDEPUZZLETARGETDATA_SET_PROGRESS_OFFSET UNITYSDK_OFFSET(0xE889720)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_SIDEPUZZLETARGETDATA_GET_PROGRESSLIMIT_OFFSET UNITYSDK_OFFSET(0xE889730)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_SIDEPUZZLETARGETDATA_GET_NEEDSHOWPANEL_OFFSET UNITYSDK_OFFSET(0xE889780)

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct SidePuzzleTargetData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80820u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Meta = 0x10u;
    static constexpr ::std::size_t kField_IsDirty = 0x18u;
    static constexpr ::std::size_t kField_m_Progress_k_u_BackingField = 0x1Au;
    static constexpr ::std::size_t kField_m_PuzzleID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE889290u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xE889340u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE8891F0u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xE8892D0u;
    static constexpr ::std::uintptr_t kRva_SetProgress = 0xE889350u;
    static constexpr ::std::uintptr_t kRva_ClearDirty = 0xE8893A0u;
    static constexpr ::std::uintptr_t kRva_RefreshProgress = 0xE8893E0u;
    static constexpr ::std::uintptr_t kRva_IsTrackingTarget = 0xE889550u;
    static constexpr ::std::uintptr_t kRva_get_PuzzleID = 0xE889610u;
    static constexpr ::std::uintptr_t kRva_set_PuzzleID = 0xE889620u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xE889630u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE8896A0u;
    static constexpr ::std::uintptr_t kRva_get_Progress = 0xE889710u;
    static constexpr ::std::uintptr_t kRva_set_Progress = 0xE889720u;
    static constexpr ::std::uintptr_t kRva_get_ProgressLimit = 0xE889730u;
    static constexpr ::std::uintptr_t kRva_get_NeedShowPanel = 0xE889780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SidePuzzleTargetData_TypeDefinitionIndex = 80820u;
#pragma pack(push, 1)
class SidePuzzleTargetData : public ::Il2CppObject {
public:
    ::RPG::GameCore::FiveDimPuzzleChallengeRow* m_Meta; // 0x10
    ::System::Boolean IsDirty; // 0x18
    ::std::uint8_t _pad_0x19[0x1];
    ::System::Int16 m_Progress_k_u_BackingField; // 0x1A
    ::System::UInt32 m_PuzzleID_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE889290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_SIDEPUZZLETARGETDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_SIDEPUZZLETARGETDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::GameCore::FiveDimPuzzleChallengeRow*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xE889340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::GameCore::FiveDimPuzzleChallengeRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_SIDEPUZZLETARGETDATA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FiveDimPuzzleChallengeRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_SIDEPUZZLETARGETDATA_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::LittleGame::FiveDim::SidePuzzleTargetData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE8891F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::LittleGame::FiveDim::SidePuzzleTargetData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_SIDEPUZZLETARGETDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::FiveDim::SidePuzzleTargetData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_SIDEPUZZLETARGETDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::Client::LittleGame::FiveDim::SidePuzzleTargetData* (*)(::RPG::GameCore::FiveDimPuzzleChallengeRow*, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xE8892D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::Client::LittleGame::FiveDim::SidePuzzleTargetData* Create_2(::RPG::GameCore::FiveDimPuzzleChallengeRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_SIDEPUZZLETARGETDATA_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::FiveDim::SidePuzzleTargetData* (*)(::RPG::GameCore::FiveDimPuzzleChallengeRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_SIDEPUZZLETARGETDATA_CREATE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetProgress = ::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*);
    struct Hook_SetProgress { static constexpr ::std::uintptr_t rva = 0xE889350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetProgress"; using Fn = Fn_SetProgress; };
    ::System::Void SetProgress(::System::Int16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_SIDEPUZZLETARGETDATA_SETPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_SIDEPUZZLETARGETDATA_SETPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearDirty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearDirty { static constexpr ::std::uintptr_t rva = 0xE8893A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearDirty"; using Fn = Fn_ClearDirty; };
    ::System::Void ClearDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_SIDEPUZZLETARGETDATA_CLEARDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_SIDEPUZZLETARGETDATA_CLEARDIRTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshProgress = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshProgress { static constexpr ::std::uintptr_t rva = 0xE8893E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshProgress"; using Fn = Fn_RefreshProgress; };
    ::System::Void RefreshProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_SIDEPUZZLETARGETDATA_REFRESHPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_SIDEPUZZLETARGETDATA_REFRESHPROGRESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsTrackingTarget = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsTrackingTarget { static constexpr ::std::uintptr_t rva = 0xE889550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTrackingTarget"; using Fn = Fn_IsTrackingTarget; };
    ::System::Boolean IsTrackingTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_SIDEPUZZLETARGETDATA_ISTRACKINGTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_SIDEPUZZLETARGETDATA_ISTRACKINGTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PuzzleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PuzzleID { static constexpr ::std::uintptr_t rva = 0xE889610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PuzzleID"; using Fn = Fn_get_PuzzleID; };
    ::System::UInt32 get_PuzzleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_SIDEPUZZLETARGETDATA_GET_PUZZLEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_SIDEPUZZLETARGETDATA_GET_PUZZLEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PuzzleID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PuzzleID { static constexpr ::std::uintptr_t rva = 0xE889620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PuzzleID"; using Fn = Fn_set_PuzzleID; };
    ::System::Void set_PuzzleID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_SIDEPUZZLETARGETDATA_SET_PUZZLEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_SIDEPUZZLETARGETDATA_SET_PUZZLEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xE889630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_SIDEPUZZLETARGETDATA_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_SIDEPUZZLETARGETDATA_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE8896A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_SIDEPUZZLETARGETDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_SIDEPUZZLETARGETDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Progress = ::System::Int16 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Progress { static constexpr ::std::uintptr_t rva = 0xE889710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Progress"; using Fn = Fn_get_Progress; };
    ::System::Int16 get_Progress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_SIDEPUZZLETARGETDATA_GET_PROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int16 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_SIDEPUZZLETARGETDATA_GET_PROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Progress = ::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*);
    struct Hook_set_Progress { static constexpr ::std::uintptr_t rva = 0xE889720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Progress"; using Fn = Fn_set_Progress; };
    ::System::Void set_Progress(::System::Int16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_SIDEPUZZLETARGETDATA_SET_PROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_SIDEPUZZLETARGETDATA_SET_PROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ProgressLimit = ::System::Int16 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProgressLimit { static constexpr ::std::uintptr_t rva = 0xE889730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProgressLimit"; using Fn = Fn_get_ProgressLimit; };
    ::System::Int16 get_ProgressLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_SIDEPUZZLETARGETDATA_GET_PROGRESSLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int16 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_SIDEPUZZLETARGETDATA_GET_PROGRESSLIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NeedShowPanel = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedShowPanel { static constexpr ::std::uintptr_t rva = 0xE889780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NeedShowPanel"; using Fn = Fn_get_NeedShowPanel; };
    ::System::Boolean get_NeedShowPanel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_SIDEPUZZLETARGETDATA_GET_NEEDSHOWPANEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_SIDEPUZZLETARGETDATA_GET_NEEDSHOWPANEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SidePuzzleTargetData) == 0x20, "SidePuzzleTargetData size mismatch");
static_assert(offsetof(SidePuzzleTargetData, m_Meta) == 0x10, "SidePuzzleTargetData.m_Meta offset mismatch");
static_assert(offsetof(SidePuzzleTargetData, IsDirty) == 0x18, "SidePuzzleTargetData.IsDirty offset mismatch");
static_assert(offsetof(SidePuzzleTargetData, m_Progress_k_u_BackingField) == 0x1A, "SidePuzzleTargetData.m_Progress_k_u_BackingField offset mismatch");
static_assert(offsetof(SidePuzzleTargetData, m_PuzzleID_k_u_BackingField) == 0x1C, "SidePuzzleTargetData.m_PuzzleID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FiveDim
