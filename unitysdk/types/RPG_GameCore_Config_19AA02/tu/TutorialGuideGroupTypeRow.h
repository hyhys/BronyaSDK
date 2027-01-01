#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_TUTORIALGUIDEGROUPTYPEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD27AD0)
#define RPG_GAMECORE_TUTORIALGUIDEGROUPTYPEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FD27050)

namespace RPG::GameCore {
namespace offsets {
struct TutorialGuideGroupTypeRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15909u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MessageIconPath = 0x10u;
    static constexpr ::std::size_t kField_TutorialType = 0x18u;
    static constexpr ::std::size_t kField_MessageTitle = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD27AD0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FD27050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TutorialGuideGroupTypeRow_TypeDefinitionIndex = 15909u;
#pragma pack(push, 1)
class TutorialGuideGroupTypeRow : public ::Il2CppObject {
public:
    ::System::String* MessageIconPath; // 0x10
    ::System::UInt32 TutorialType; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::TextID MessageTitle; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD27AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TUTORIALGUIDEGROUPTYPEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TUTORIALGUIDEGROUPTYPEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TutorialGuideGroupTypeRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FD27050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TutorialGuideGroupTypeRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TUTORIALGUIDEGROUPTYPEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TutorialGuideGroupTypeRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TUTORIALGUIDEGROUPTYPEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TutorialGuideGroupTypeRow) == 0x30, "TutorialGuideGroupTypeRow size mismatch");
static_assert(offsetof(TutorialGuideGroupTypeRow, MessageIconPath) == 0x10, "TutorialGuideGroupTypeRow.MessageIconPath offset mismatch");
static_assert(offsetof(TutorialGuideGroupTypeRow, TutorialType) == 0x18, "TutorialGuideGroupTypeRow.TutorialType offset mismatch");
static_assert(offsetof(TutorialGuideGroupTypeRow, MessageTitle) == 0x20, "TutorialGuideGroupTypeRow.MessageTitle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
