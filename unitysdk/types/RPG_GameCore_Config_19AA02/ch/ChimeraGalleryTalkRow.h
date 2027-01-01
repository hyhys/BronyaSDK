#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraTalkConditionType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CHIMERAGALLERYTALKROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F66C540)
#define RPG_GAMECORE_CHIMERAGALLERYTALKROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F66C300)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraGalleryTalkRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13486u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ConditionType = 0x10u;
    static constexpr ::std::size_t kField_Sort = 0x14u;
    static constexpr ::std::size_t kField_NumberedTitle = 0x18u;
    static constexpr ::std::size_t kField_Title = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F66C540u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F66C300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraGalleryTalkRow_TypeDefinitionIndex = 13486u;
#pragma pack(push, 1)
class ChimeraGalleryTalkRow : public ::Il2CppObject {
public:
    ::RPG::GameCore::ChimeraTalkConditionType ConditionType; // 0x10
    ::System::Single Sort; // 0x14
    ::RPG::Client::TextID NumberedTitle; // 0x18
    ::RPG::Client::TextID Title; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F66C540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERAGALLERYTALKROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERAGALLERYTALKROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraGalleryTalkRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F66C300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraGalleryTalkRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERAGALLERYTALKROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraGalleryTalkRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERAGALLERYTALKROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraGalleryTalkRow) == 0x38, "ChimeraGalleryTalkRow size mismatch");
static_assert(offsetof(ChimeraGalleryTalkRow, ConditionType) == 0x10, "ChimeraGalleryTalkRow.ConditionType offset mismatch");
static_assert(offsetof(ChimeraGalleryTalkRow, Sort) == 0x14, "ChimeraGalleryTalkRow.Sort offset mismatch");
static_assert(offsetof(ChimeraGalleryTalkRow, NumberedTitle) == 0x18, "ChimeraGalleryTalkRow.NumberedTitle offset mismatch");
static_assert(offsetof(ChimeraGalleryTalkRow, Title) == 0x28, "ChimeraGalleryTalkRow.Title offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
