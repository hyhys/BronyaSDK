#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/he/HeliobusTemplateType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/he/HeliobusTendencyType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_HELIOBUSTEMPLATEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F853D60)
#define RPG_GAMECORE_HELIOBUSTEMPLATEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8535A0)

namespace RPG::GameCore {
namespace offsets {
struct HeliobusTemplateRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14272u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PrefabPathNormal = 0x10u;
    static constexpr ::std::size_t kField_PrefabPathSmall = 0x18u;
    static constexpr ::std::size_t kField_HeliobusTemplateTitle = 0x20u;
    static constexpr ::std::size_t kField_HeliobusTemplateContent = 0x30u;
    static constexpr ::std::size_t kField_TemplateTendency = 0x40u;
    static constexpr ::std::size_t kField_TemplateType = 0x44u;
    static constexpr ::std::size_t kField_HeliobusTemplateID = 0x48u;
    static constexpr ::std::size_t kField_PostImgID = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F853D60u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8535A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HeliobusTemplateRow_TypeDefinitionIndex = 14272u;
#pragma pack(push, 1)
class HeliobusTemplateRow : public ::Il2CppObject {
public:
    ::System::String* PrefabPathNormal; // 0x10
    ::System::String* PrefabPathSmall; // 0x18
    ::RPG::Client::TextID HeliobusTemplateTitle; // 0x20
    ::RPG::Client::TextID HeliobusTemplateContent; // 0x30
    ::RPG::GameCore::HeliobusTendencyType TemplateTendency; // 0x40
    ::RPG::GameCore::HeliobusTemplateType TemplateType; // 0x44
    ::System::UInt32 HeliobusTemplateID; // 0x48
    ::System::UInt32 PostImgID; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F853D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HELIOBUSTEMPLATEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HELIOBUSTEMPLATEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HeliobusTemplateRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8535A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::HeliobusTemplateRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HELIOBUSTEMPLATEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HeliobusTemplateRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HELIOBUSTEMPLATEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HeliobusTemplateRow) == 0x50, "HeliobusTemplateRow size mismatch");
static_assert(offsetof(HeliobusTemplateRow, PrefabPathNormal) == 0x10, "HeliobusTemplateRow.PrefabPathNormal offset mismatch");
static_assert(offsetof(HeliobusTemplateRow, PrefabPathSmall) == 0x18, "HeliobusTemplateRow.PrefabPathSmall offset mismatch");
static_assert(offsetof(HeliobusTemplateRow, HeliobusTemplateTitle) == 0x20, "HeliobusTemplateRow.HeliobusTemplateTitle offset mismatch");
static_assert(offsetof(HeliobusTemplateRow, HeliobusTemplateContent) == 0x30, "HeliobusTemplateRow.HeliobusTemplateContent offset mismatch");
static_assert(offsetof(HeliobusTemplateRow, TemplateTendency) == 0x40, "HeliobusTemplateRow.TemplateTendency offset mismatch");
static_assert(offsetof(HeliobusTemplateRow, TemplateType) == 0x44, "HeliobusTemplateRow.TemplateType offset mismatch");
static_assert(offsetof(HeliobusTemplateRow, HeliobusTemplateID) == 0x48, "HeliobusTemplateRow.HeliobusTemplateID offset mismatch");
static_assert(offsetof(HeliobusTemplateRow, PostImgID) == 0x4C, "HeliobusTemplateRow.PostImgID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
