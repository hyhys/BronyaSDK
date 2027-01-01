#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightUpdateSummarizer.h"

#define RPG_CLIENT_GRIDFIGHTTEAM_AUTOPROJECTIONADDSUMMARIZER_CTOR_OFFSET UNITYSDK_OFFSET(0xE64DB10)
#define RPG_CLIENT_GRIDFIGHTTEAM_AUTOPROJECTIONADDSUMMARIZER_UPDATEUNLOCKEDPROJECTIONID_OFFSET UNITYSDK_OFFSET(0xE64D8B0)
#define RPG_CLIENT_GRIDFIGHTTEAM_AUTOPROJECTIONADDSUMMARIZER_UPDATEPROJECTIONADD_OFFSET UNITYSDK_OFFSET(0xE64D900)
#define RPG_CLIENT_GRIDFIGHTTEAM_AUTOPROJECTIONADDSUMMARIZER_UPDATEAFTER_OFFSET UNITYSDK_OFFSET(0xE64D950)
#define RPG_CLIENT_GRIDFIGHTTEAM_AUTOPROJECTIONADDSUMMARIZER_RESET_OFFSET UNITYSDK_OFFSET(0xE64DAC0)

namespace RPG::Client {
namespace offsets {
struct GridFightTeam__AutoProjectionAddSummarizer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68045u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ProtoProj = 0x10u;
    static constexpr ::std::size_t kField_m_UnlockedProjectionID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE64DB10u;
    static constexpr ::std::uintptr_t kRva_UpdateUnlockedProjectionID = 0xE64D8B0u;
    static constexpr int kSlot_UpdateUnlockedProjectionID = 19;
    static constexpr ::std::uintptr_t kRva_UpdateProjectionAdd = 0xE64D900u;
    static constexpr int kSlot_UpdateProjectionAdd = 18;
    static constexpr ::std::uintptr_t kRva_UpdateAfter = 0xE64D950u;
    static constexpr int kSlot_UpdateAfter = 9;
    static constexpr ::std::uintptr_t kRva_m_Reset = 0xE64DAC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTeam__AutoProjectionAddSummarizer_TypeDefinitionIndex = 68045u;
#pragma pack(push, 1)
class GridFightTeam__AutoProjectionAddSummarizer : public ::RPG::Client::GridFightUpdateSummarizer {
public:
    ::FPHPFJLAJDK* m_ProtoProj; // 0x10
    ::System::UInt32 m_UnlockedProjectionID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE64DB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAM_AUTOPROJECTIONADDSUMMARIZER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAM_AUTOPROJECTIONADDSUMMARIZER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateUnlockedProjectionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateUnlockedProjectionID { static constexpr ::std::uintptr_t rva = 0xE64D8B0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "UpdateUnlockedProjectionID"; using Fn = Fn_UpdateUnlockedProjectionID; };
    ::System::Void UpdateUnlockedProjectionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAM_AUTOPROJECTIONADDSUMMARIZER_UPDATEUNLOCKEDPROJECTIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAM_AUTOPROJECTIONADDSUMMARIZER_UPDATEUNLOCKEDPROJECTIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateUnlockedProjectionID(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_UpdateProjectionAdd = ::System::Void (*)(void*, ::FPHPFJLAJDK*, const ::MethodInfo*);
    struct Hook_UpdateProjectionAdd { static constexpr ::std::uintptr_t rva = 0xE64D900u; static constexpr int slot = 18; static constexpr ::std::string_view name = "UpdateProjectionAdd"; using Fn = Fn_UpdateProjectionAdd; };
    ::System::Void UpdateProjectionAdd(::FPHPFJLAJDK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAM_AUTOPROJECTIONADDSUMMARIZER_UPDATEPROJECTIONADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FPHPFJLAJDK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAM_AUTOPROJECTIONADDSUMMARIZER_UPDATEPROJECTIONADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateProjectionAdd(::FPHPFJLAJDK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_UpdateAfter = ::System::Void (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*);
    struct Hook_UpdateAfter { static constexpr ::std::uintptr_t rva = 0xE64D950u; static constexpr int slot = 9; static constexpr ::std::string_view name = "UpdateAfter"; using Fn = Fn_UpdateAfter; };
    ::System::Void UpdateAfter(::JJDFGMMMCMI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAM_AUTOPROJECTIONADDSUMMARIZER_UPDATEAFTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAM_AUTOPROJECTIONADDSUMMARIZER_UPDATEAFTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateAfter(::JJDFGMMMCMI a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Reset { static constexpr ::std::uintptr_t rva = 0xE64DAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Reset"; using Fn = Fn_m_Reset; };
    ::System::Void m_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAM_AUTOPROJECTIONADDSUMMARIZER_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAM_AUTOPROJECTIONADDSUMMARIZER_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTeam__AutoProjectionAddSummarizer) == 0x20, "GridFightTeam__AutoProjectionAddSummarizer size mismatch");
static_assert(offsetof(GridFightTeam__AutoProjectionAddSummarizer, m_ProtoProj) == 0x10, "GridFightTeam__AutoProjectionAddSummarizer.m_ProtoProj offset mismatch");
static_assert(offsetof(GridFightTeam__AutoProjectionAddSummarizer, m_UnlockedProjectionID) == 0x18, "GridFightTeam__AutoProjectionAddSummarizer.m_UnlockedProjectionID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
