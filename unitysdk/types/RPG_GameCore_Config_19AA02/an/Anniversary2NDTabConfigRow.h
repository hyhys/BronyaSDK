#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/an/Anniversary2NDPanelEnum.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ANNIVERSARY2NDTABCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4B0570)
#define RPG_GAMECORE_ANNIVERSARY2NDTABCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4B0300)

namespace RPG::GameCore {
namespace offsets {
struct Anniversary2NDTabConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13089u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TabIcon = 0x10u;
    static constexpr ::std::size_t kField_RelatedAnniversaryContentList = 0x18u;
    static constexpr ::std::size_t kField_TabID = 0x20u;
    static constexpr ::std::size_t kField_PanelType = 0x24u;
    static constexpr ::std::size_t kField_TabName = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4B0570u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4B0300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Anniversary2NDTabConfigRow_TypeDefinitionIndex = 13089u;
#pragma pack(push, 1)
class Anniversary2NDTabConfigRow : public ::Il2CppObject {
public:
    ::System::String* TabIcon; // 0x10
    ::Il2CppArray<::System::UInt32>* RelatedAnniversaryContentList; // 0x18
    ::System::UInt32 TabID; // 0x20
    ::RPG::GameCore::Anniversary2NDPanelEnum PanelType; // 0x24
    ::RPG::Client::TextID TabName; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4B0570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ANNIVERSARY2NDTABCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ANNIVERSARY2NDTABCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Anniversary2NDTabConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4B0300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::Anniversary2NDTabConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ANNIVERSARY2NDTABCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Anniversary2NDTabConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ANNIVERSARY2NDTABCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Anniversary2NDTabConfigRow) == 0x38, "Anniversary2NDTabConfigRow size mismatch");
static_assert(offsetof(Anniversary2NDTabConfigRow, TabIcon) == 0x10, "Anniversary2NDTabConfigRow.TabIcon offset mismatch");
static_assert(offsetof(Anniversary2NDTabConfigRow, RelatedAnniversaryContentList) == 0x18, "Anniversary2NDTabConfigRow.RelatedAnniversaryContentList offset mismatch");
static_assert(offsetof(Anniversary2NDTabConfigRow, TabID) == 0x20, "Anniversary2NDTabConfigRow.TabID offset mismatch");
static_assert(offsetof(Anniversary2NDTabConfigRow, PanelType) == 0x24, "Anniversary2NDTabConfigRow.PanelType offset mismatch");
static_assert(offsetof(Anniversary2NDTabConfigRow, TabName) == 0x28, "Anniversary2NDTabConfigRow.TabName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
