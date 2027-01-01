#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_TUTORIALGUIDETALKDATAROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD28DA0)
#define RPG_GAMECORE_TUTORIALGUIDETALKDATAROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FD28340)

namespace RPG::GameCore {
namespace offsets {
struct TutorialGuideTalkDataRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15908u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AvatarHeadIcon = 0x10u;
    static constexpr ::std::size_t kField_ID = 0x18u;
    static constexpr ::std::size_t kField_TalkDataText = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD28DA0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FD28340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TutorialGuideTalkDataRow_TypeDefinitionIndex = 15908u;
#pragma pack(push, 1)
class TutorialGuideTalkDataRow : public ::Il2CppObject {
public:
    ::System::String* AvatarHeadIcon; // 0x10
    ::System::UInt32 ID; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::TextID TalkDataText; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD28DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TUTORIALGUIDETALKDATAROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TUTORIALGUIDETALKDATAROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TutorialGuideTalkDataRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FD28340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TutorialGuideTalkDataRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TUTORIALGUIDETALKDATAROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TutorialGuideTalkDataRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TUTORIALGUIDETALKDATAROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TutorialGuideTalkDataRow) == 0x30, "TutorialGuideTalkDataRow size mismatch");
static_assert(offsetof(TutorialGuideTalkDataRow, AvatarHeadIcon) == 0x10, "TutorialGuideTalkDataRow.AvatarHeadIcon offset mismatch");
static_assert(offsetof(TutorialGuideTalkDataRow, ID) == 0x18, "TutorialGuideTalkDataRow.ID offset mismatch");
static_assert(offsetof(TutorialGuideTalkDataRow, TalkDataText) == 0x20, "TutorialGuideTalkDataRow.TalkDataText offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
