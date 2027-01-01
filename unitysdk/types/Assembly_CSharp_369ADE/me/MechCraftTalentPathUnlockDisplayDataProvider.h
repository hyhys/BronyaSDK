#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPATHUNLOCKDISPLAYDATAPROVIDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEA7DCB0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPATHUNLOCKDISPLAYDATAPROVIDER_GETDATA_OFFSET UNITYSDK_OFFSET(0xEA7DD70)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftTalentPathUnlockDisplayDataProvider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84667u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ActorConfigRepository = 0x10u;
    static constexpr ::std::size_t kField_m_TalentPathConfigRepository = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA7DCB0u;
    static constexpr ::std::uintptr_t kRva_GetData = 0xEA7DD70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftTalentPathUnlockDisplayDataProvider_TypeDefinitionIndex = 84667u;
#pragma pack(push, 1)
class MechCraftTalentPathUnlockDisplayDataProvider : public ::Il2CppObject {
public:
    ::BEEJHBCIGGI* m_ActorConfigRepository; // 0x10
    ::CNBNDKINGBF* m_TalentPathConfigRepository; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA7DCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPATHUNLOCKDISPLAYDATAPROVIDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPATHUNLOCKDISPLAYDATAPROVIDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetData = ::RPG::Client::MechCraft::View::MechCraftTalentPathUnlockDisplayData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetData { static constexpr ::std::uintptr_t rva = 0xEA7DD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetData"; using Fn = Fn_GetData; };
    ::RPG::Client::MechCraft::View::MechCraftTalentPathUnlockDisplayData* GetData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPATHUNLOCKDISPLAYDATAPROVIDER_GETDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftTalentPathUnlockDisplayData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPATHUNLOCKDISPLAYDATAPROVIDER_GETDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftTalentPathUnlockDisplayDataProvider) == 0x20, "MechCraftTalentPathUnlockDisplayDataProvider size mismatch");
static_assert(offsetof(MechCraftTalentPathUnlockDisplayDataProvider, m_ActorConfigRepository) == 0x10, "MechCraftTalentPathUnlockDisplayDataProvider.m_ActorConfigRepository offset mismatch");
static_assert(offsetof(MechCraftTalentPathUnlockDisplayDataProvider, m_TalentPathConfigRepository) == 0x18, "MechCraftTalentPathUnlockDisplayDataProvider.m_TalentPathConfigRepository offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
