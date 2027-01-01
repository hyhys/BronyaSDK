#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tu/TutorialPlatformType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_TUTORIALGUIDEDATAROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD25B10)
#define RPG_GAMECORE_TUTORIALGUIDEDATAROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FD24FE0)

namespace RPG::GameCore {
namespace offsets {
struct TutorialGuideDataRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15911u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ImagePath = 0x10u;
    static constexpr ::std::size_t kField_DescText = 0x18u;
    static constexpr ::std::size_t kField_PlatformType = 0x28u;
    static constexpr ::std::size_t kField_ID = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD25B10u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FD24FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TutorialGuideDataRow_TypeDefinitionIndex = 15911u;
#pragma pack(push, 1)
class TutorialGuideDataRow : public ::Il2CppObject {
public:
    ::System::String* ImagePath; // 0x10
    ::RPG::Client::TextID DescText; // 0x18
    ::RPG::GameCore::TutorialPlatformType PlatformType; // 0x28
    ::System::UInt32 ID; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD25B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TUTORIALGUIDEDATAROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TUTORIALGUIDEDATAROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TutorialGuideDataRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FD24FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TutorialGuideDataRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TUTORIALGUIDEDATAROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TutorialGuideDataRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TUTORIALGUIDEDATAROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TutorialGuideDataRow) == 0x30, "TutorialGuideDataRow size mismatch");
static_assert(offsetof(TutorialGuideDataRow, ImagePath) == 0x10, "TutorialGuideDataRow.ImagePath offset mismatch");
static_assert(offsetof(TutorialGuideDataRow, DescText) == 0x18, "TutorialGuideDataRow.DescText offset mismatch");
static_assert(offsetof(TutorialGuideDataRow, PlatformType) == 0x28, "TutorialGuideDataRow.PlatformType offset mismatch");
static_assert(offsetof(TutorialGuideDataRow, ID) == 0x2C, "TutorialGuideDataRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
