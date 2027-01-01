#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightUpdateSummarizer.h"

#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_BOUGHTMARKRESETSUMMARIZER_CTOR_OFFSET UNITYSDK_OFFSET(0xE659220)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_BOUGHTMARKRESETSUMMARIZER_UPDATESTAGE_OFFSET UNITYSDK_OFFSET(0xE65C140)

namespace RPG::Client {
namespace offsets {
struct GridFightTrailblazeEffect__BoughtMarkResetSummarizer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68466u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Effect = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE659220u;
    static constexpr ::std::uintptr_t kRva_UpdateStage = 0xE65C140u;
    static constexpr int kSlot_UpdateStage = 26;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTrailblazeEffect__BoughtMarkResetSummarizer_TypeDefinitionIndex = 68466u;
#pragma pack(push, 1)
class GridFightTrailblazeEffect__BoughtMarkResetSummarizer : public ::RPG::Client::GridFightUpdateSummarizer {
public:
    ::RPG::Client::GridFightTrailblazeEffect* m_Effect; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::GridFightTrailblazeEffect*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE659220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::GridFightTrailblazeEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_BOUGHTMARKRESETSUMMARIZER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTrailblazeEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_BOUGHTMARKRESETSUMMARIZER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateStage = ::System::Void (*)(void*, ::AINFNFIDGFF*, const ::MethodInfo*);
    struct Hook_UpdateStage { static constexpr ::std::uintptr_t rva = 0xE65C140u; static constexpr int slot = 26; static constexpr ::std::string_view name = "UpdateStage"; using Fn = Fn_UpdateStage; };
    ::System::Void UpdateStage(::AINFNFIDGFF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_BOUGHTMARKRESETSUMMARIZER_UPDATESTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AINFNFIDGFF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_BOUGHTMARKRESETSUMMARIZER_UPDATESTAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateStage(::AINFNFIDGFF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTrailblazeEffect__BoughtMarkResetSummarizer) == 0x18, "GridFightTrailblazeEffect__BoughtMarkResetSummarizer size mismatch");
static_assert(offsetof(GridFightTrailblazeEffect__BoughtMarkResetSummarizer, m_Effect) == 0x10, "GridFightTrailblazeEffect__BoughtMarkResetSummarizer.m_Effect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
