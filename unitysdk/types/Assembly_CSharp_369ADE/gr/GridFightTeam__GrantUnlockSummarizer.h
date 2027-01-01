#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightUpdateSummarizer.h"

#define RPG_CLIENT_GRIDFIGHTTEAM_GRANTUNLOCKSUMMARIZER_CTOR_OFFSET UNITYSDK_OFFSET(0xE64E510)
#define RPG_CLIENT_GRIDFIGHTTEAM_GRANTUNLOCKSUMMARIZER_UPDATEMODIFIER_OFFSET UNITYSDK_OFFSET(0xE64DF90)
#define RPG_CLIENT_GRIDFIGHTTEAM_GRANTUNLOCKSUMMARIZER_NOTIFYUNLOCKIFROUNDDONE_OFFSET UNITYSDK_OFFSET(0xE64E2A0)

namespace RPG::Client {
namespace offsets {
struct GridFightTeam__GrantUnlockSummarizer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68054u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE64E510u;
    static constexpr ::std::uintptr_t kRva_UpdateModifier = 0xE64DF90u;
    static constexpr int kSlot_UpdateModifier = 38;
    static constexpr ::std::uintptr_t kRva_m_NotifyUnlockIfRoundDone = 0xE64E2A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTeam__GrantUnlockSummarizer_TypeDefinitionIndex = 68054u;
#pragma pack(push, 1)
class GridFightTeam__GrantUnlockSummarizer : public ::RPG::Client::GridFightUpdateSummarizer {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE64E510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAM_GRANTUNLOCKSUMMARIZER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAM_GRANTUNLOCKSUMMARIZER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateModifier = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook_UpdateModifier { static constexpr ::std::uintptr_t rva = 0xE64DF90u; static constexpr int slot = 38; static constexpr ::std::string_view name = "UpdateModifier"; using Fn = Fn_UpdateModifier; };
    ::System::Void UpdateModifier(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAM_GRANTUNLOCKSUMMARIZER_UPDATEMODIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAM_GRANTUNLOCKSUMMARIZER_UPDATEMODIFIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateModifier(::NJKFOJJDGGG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38, a1);
    }
    using Fn_m_NotifyUnlockIfRoundDone = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_NotifyUnlockIfRoundDone { static constexpr ::std::uintptr_t rva = 0xE64E2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NotifyUnlockIfRoundDone"; using Fn = Fn_m_NotifyUnlockIfRoundDone; };
    ::System::Void m_NotifyUnlockIfRoundDone(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAM_GRANTUNLOCKSUMMARIZER_NOTIFYUNLOCKIFROUNDDONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAM_GRANTUNLOCKSUMMARIZER_NOTIFYUNLOCKIFROUNDDONE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTeam__GrantUnlockSummarizer) == 0x10, "GridFightTeam__GrantUnlockSummarizer size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
