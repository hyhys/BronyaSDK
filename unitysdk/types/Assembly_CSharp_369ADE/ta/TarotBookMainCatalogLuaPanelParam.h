#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bo/BookletLuaPanelParam.h"

#define RPG_CLIENT_TAROTBOOKMAINCATALOGLUAPANELPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xF657350)

namespace RPG::Client {
namespace offsets {
struct TarotBookMainCatalogLuaPanelParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75751u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FirstChapterIDs = 0x30u;
    static constexpr ::std::size_t kField_SecondChapterIDs = 0x38u;
    static constexpr ::std::size_t kField_SpecialChapterID = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF657350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TarotBookMainCatalogLuaPanelParam_TypeDefinitionIndex = 75751u;
#pragma pack(push, 1)
class TarotBookMainCatalogLuaPanelParam : public ::RPG::Client::BookletLuaPanelParam {
public:
    ::Il2CppList<::System::UInt32>* FirstChapterIDs; // 0x30
    ::Il2CppList<::System::UInt32>* SecondChapterIDs; // 0x38
    ::System::UInt32 SpecialChapterID; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF657350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKMAINCATALOGLUAPANELPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKMAINCATALOGLUAPANELPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TarotBookMainCatalogLuaPanelParam) == 0x48, "TarotBookMainCatalogLuaPanelParam size mismatch");
static_assert(offsetof(TarotBookMainCatalogLuaPanelParam, FirstChapterIDs) == 0x30, "TarotBookMainCatalogLuaPanelParam.FirstChapterIDs offset mismatch");
static_assert(offsetof(TarotBookMainCatalogLuaPanelParam, SecondChapterIDs) == 0x38, "TarotBookMainCatalogLuaPanelParam.SecondChapterIDs offset mismatch");
static_assert(offsetof(TarotBookMainCatalogLuaPanelParam, SpecialChapterID) == 0x40, "TarotBookMainCatalogLuaPanelParam.SpecialChapterID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
