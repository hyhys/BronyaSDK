#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightUpdateSummarizer.h"

#define RPG_CLIENT_GRIDFIGHTTEAM_CYRENEPOSSUMMARIZER_CTOR_OFFSET UNITYSDK_OFFSET(0xE64DEC0)
#define RPG_CLIENT_GRIDFIGHTTEAM_CYRENEPOSSUMMARIZER_UPDATESTART_OFFSET UNITYSDK_OFFSET(0xE64DB20)
#define RPG_CLIENT_GRIDFIGHTTEAM_CYRENEPOSSUMMARIZER_UPDATEDONE_OFFSET UNITYSDK_OFFSET(0xE64DCE0)
#define RPG_CLIENT_GRIDFIGHTTEAM_CYRENEPOSSUMMARIZER_UPDATESTART_B_2_0_OFFSET UNITYSDK_OFFSET(0xE64DED0)
#define RPG_CLIENT_GRIDFIGHTTEAM_CYRENEPOSSUMMARIZER_UPDATEDONE_B_3_0_OFFSET UNITYSDK_OFFSET(0xE64DF30)

namespace RPG::Client {
namespace offsets {
struct GridFightTeam__CyrenePosSummarizer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68044u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CyreneRoleID = 0x10u;
    static constexpr ::std::size_t kField_m_StartCyreneOnBoard = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE64DEC0u;
    static constexpr ::std::uintptr_t kRva_UpdateStart = 0xE64DB20u;
    static constexpr int kSlot_UpdateStart = 6;
    static constexpr ::std::uintptr_t kRva_UpdateDone = 0xE64DCE0u;
    static constexpr int kSlot_UpdateDone = 44;
    static constexpr ::std::uintptr_t kRva_m_UpdateStart_b_u_2_0 = 0xE64DED0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateDone_b_u_3_0 = 0xE64DF30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTeam__CyrenePosSummarizer_TypeDefinitionIndex = 68044u;
#pragma pack(push, 1)
class GridFightTeam__CyrenePosSummarizer : public ::RPG::Client::GridFightUpdateSummarizer {
public:
    ::System::UInt32 m_CyreneRoleID; // 0x10
    ::System::Boolean m_StartCyreneOnBoard; // 0x14
    ::std::uint8_t _tail_pad_0x15[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE64DEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAM_CYRENEPOSSUMMARIZER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAM_CYRENEPOSSUMMARIZER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateStart { static constexpr ::std::uintptr_t rva = 0xE64DB20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "UpdateStart"; using Fn = Fn_UpdateStart; };
    ::System::Void UpdateStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAM_CYRENEPOSSUMMARIZER_UPDATESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAM_CYRENEPOSSUMMARIZER_UPDATESTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateStart() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_UpdateDone = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateDone { static constexpr ::std::uintptr_t rva = 0xE64DCE0u; static constexpr int slot = 44; static constexpr ::std::string_view name = "UpdateDone"; using Fn = Fn_UpdateDone; };
    ::System::Void UpdateDone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAM_CYRENEPOSSUMMARIZER_UPDATEDONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAM_CYRENEPOSSUMMARIZER_UPDATEDONE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateDone() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 44);
    }
    using Fn_m_UpdateStart_b_u_2_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_m_UpdateStart_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xE64DED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdateStart>b__2_0"; using Fn = Fn_m_UpdateStart_b_u_2_0; };
    ::System::Boolean m_UpdateStart_b_u_2_0(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAM_CYRENEPOSSUMMARIZER_UPDATESTART_B_2_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAM_CYRENEPOSSUMMARIZER_UPDATESTART_B_2_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateDone_b_u_3_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_m_UpdateDone_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xE64DF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdateDone>b__3_0"; using Fn = Fn_m_UpdateDone_b_u_3_0; };
    ::System::Boolean m_UpdateDone_b_u_3_0(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAM_CYRENEPOSSUMMARIZER_UPDATEDONE_B_3_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAM_CYRENEPOSSUMMARIZER_UPDATEDONE_B_3_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTeam__CyrenePosSummarizer) == 0x18, "GridFightTeam__CyrenePosSummarizer size mismatch");
static_assert(offsetof(GridFightTeam__CyrenePosSummarizer, m_CyreneRoleID) == 0x10, "GridFightTeam__CyrenePosSummarizer.m_CyreneRoleID offset mismatch");
static_assert(offsetof(GridFightTeam__CyrenePosSummarizer, m_StartCyreneOnBoard) == 0x14, "GridFightTeam__CyrenePosSummarizer.m_StartCyreneOnBoard offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
