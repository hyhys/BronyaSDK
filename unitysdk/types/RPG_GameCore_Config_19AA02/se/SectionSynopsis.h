#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_BOOKLET_SECTIONSYNOPSIS_CTOR_OFFSET UNITYSDK_OFFSET(0x1F533590)
#define RPG_GAMECORE_BOOKLET_SECTIONSYNOPSIS_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F5333C0)

namespace RPG::GameCore::Booklet {
namespace offsets {
struct SectionSynopsis_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26098u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::size_t kField_Title = 0x18u;
    static constexpr ::std::size_t kField_ConfigPath = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F533590u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F5333C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SectionSynopsis_TypeDefinitionIndex = 26098u;
#pragma pack(push, 1)
class SectionSynopsis : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 ID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::Client::TextID Title; // 0x18
    ::System::String* ConfigPath; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F533590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BOOKLET_SECTIONSYNOPSIS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BOOKLET_SECTIONSYNOPSIS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Booklet::SectionSynopsis**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F5333C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::Booklet::SectionSynopsis** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BOOKLET_SECTIONSYNOPSIS_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Booklet::SectionSynopsis**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BOOKLET_SECTIONSYNOPSIS_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SectionSynopsis) == 0x30, "SectionSynopsis size mismatch");
static_assert(offsetof(SectionSynopsis, ID) == 0x10, "SectionSynopsis.ID offset mismatch");
static_assert(offsetof(SectionSynopsis, Title) == 0x18, "SectionSynopsis.Title offset mismatch");
static_assert(offsetof(SectionSynopsis, ConfigPath) == 0x28, "SectionSynopsis.ConfigPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore::Booklet
