#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_SETTINGIMAGEQUALITYROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB855D0)
#define RPG_GAMECORE_SETTINGIMAGEQUALITYROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FB84BA0)

namespace RPG::GameCore {
namespace offsets {
struct SettingImageQualityRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15620u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::size_t kField_ShowString = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB855D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FB84BA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SettingImageQualityRow_TypeDefinitionIndex = 15620u;
#pragma pack(push, 1)
class SettingImageQualityRow : public ::Il2CppObject {
public:
    ::System::String* ID; // 0x10
    ::RPG::Client::TextID ShowString; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB855D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETTINGIMAGEQUALITYROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETTINGIMAGEQUALITYROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SettingImageQualityRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FB84BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::SettingImageQualityRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETTINGIMAGEQUALITYROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SettingImageQualityRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETTINGIMAGEQUALITYROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SettingImageQualityRow) == 0x28, "SettingImageQualityRow size mismatch");
static_assert(offsetof(SettingImageQualityRow, ID) == 0x10, "SettingImageQualityRow.ID offset mismatch");
static_assert(offsetof(SettingImageQualityRow, ShowString) == 0x18, "SettingImageQualityRow.ShowString offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
