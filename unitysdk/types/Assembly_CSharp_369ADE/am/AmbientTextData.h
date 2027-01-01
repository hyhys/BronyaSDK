#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/am/AmbientTextCloseMode.h"

#define RPGTOOLS_TIMELINE_AMBIENTTEXTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFD59200)
#define RPGTOOLS_TIMELINE_AMBIENTTEXTDATA_GETENABLEDTEXTIDS_OFFSET UNITYSDK_OFFSET(0xFD590C0)

namespace RPGTools::Timeline {
namespace offsets {
struct AmbientTextData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49725u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Open = 0x10u;
    static constexpr ::std::size_t kField_CloseMode = 0x14u;
    static constexpr ::std::size_t kField_FontConfig = 0x18u;
    static constexpr ::std::size_t kField_TextConfigs = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD59200u;
    static constexpr ::std::uintptr_t kRva_GetEnabledTextIDs = 0xFD590C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AmbientTextData_TypeDefinitionIndex = 49725u;
#pragma pack(push, 1)
class AmbientTextData : public ::Il2CppObject {
public:
    ::System::Boolean Open; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::RPGTools::Timeline::AmbientTextCloseMode CloseMode; // 0x14
    ::RPG::Client::FontAssetConfig* FontConfig; // 0x18
    ::Il2CppArray<::RPGTools::Timeline::AmbientTextItemConfig*>* TextConfigs; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD59200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_AMBIENTTEXTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_AMBIENTTEXTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEnabledTextIDs = ::Il2CppList<::RPG::Client::TextID>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnabledTextIDs { static constexpr ::std::uintptr_t rva = 0xFD590C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnabledTextIDs"; using Fn = Fn_GetEnabledTextIDs; };
    ::Il2CppList<::RPG::Client::TextID>* GetEnabledTextIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_AMBIENTTEXTDATA_GETENABLEDTEXTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TextID>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_AMBIENTTEXTDATA_GETENABLEDTEXTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AmbientTextData) == 0x28, "AmbientTextData size mismatch");
static_assert(offsetof(AmbientTextData, Open) == 0x10, "AmbientTextData.Open offset mismatch");
static_assert(offsetof(AmbientTextData, CloseMode) == 0x14, "AmbientTextData.CloseMode offset mismatch");
static_assert(offsetof(AmbientTextData, FontConfig) == 0x18, "AmbientTextData.FontConfig offset mismatch");
static_assert(offsetof(AmbientTextData, TextConfigs) == 0x20, "AmbientTextData.TextConfigs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
