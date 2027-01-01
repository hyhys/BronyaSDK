#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_AFFIXUIDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD670080)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct AffixUiData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78982u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DisplayValue = 0x10u;
    static constexpr ::std::size_t kField_Icon = 0x18u;
    static constexpr ::std::size_t kField_Name = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD670080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AffixUiData_TypeDefinitionIndex = 78982u;
#pragma pack(push, 1)
class AffixUiData : public ::Il2CppObject {
public:
    ::System::String* DisplayValue; // 0x10
    ::System::String* Icon; // 0x18
    ::RPG::Client::TextID Name; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HIAHLINDEHP*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD670080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HIAHLINDEHP* a1, ::RPG::GameCore::FixPoint a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_AFFIXUIDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIAHLINDEHP*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_AFFIXUIDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AffixUiData) == 0x30, "AffixUiData size mismatch");
static_assert(offsetof(AffixUiData, DisplayValue) == 0x10, "AffixUiData.DisplayValue offset mismatch");
static_assert(offsetof(AffixUiData, Icon) == 0x18, "AffixUiData.Icon offset mismatch");
static_assert(offsetof(AffixUiData, Name) == 0x20, "AffixUiData.Name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
