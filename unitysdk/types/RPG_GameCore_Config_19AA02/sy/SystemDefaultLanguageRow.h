#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_SYSTEMDEFAULTLANGUAGEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCABFE0)
#define RPG_GAMECORE_SYSTEMDEFAULTLANGUAGEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCABE90)

namespace RPG::GameCore {
namespace offsets {
struct SystemDefaultLanguageRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13084u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SystemLanguage = 0x10u;
    static constexpr ::std::size_t kField_DefaultTextLanguage = 0x18u;
    static constexpr ::std::size_t kField_DefaultAudioLanguage = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCABFE0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCABE90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SystemDefaultLanguageRow_TypeDefinitionIndex = 13084u;
#pragma pack(push, 1)
class SystemDefaultLanguageRow : public ::Il2CppObject {
public:
    ::System::String* SystemLanguage; // 0x10
    ::System::String* DefaultTextLanguage; // 0x18
    ::System::String* DefaultAudioLanguage; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCABFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SYSTEMDEFAULTLANGUAGEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SYSTEMDEFAULTLANGUAGEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SystemDefaultLanguageRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCABE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::SystemDefaultLanguageRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SYSTEMDEFAULTLANGUAGEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SystemDefaultLanguageRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SYSTEMDEFAULTLANGUAGEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SystemDefaultLanguageRow) == 0x28, "SystemDefaultLanguageRow size mismatch");
static_assert(offsetof(SystemDefaultLanguageRow, SystemLanguage) == 0x10, "SystemDefaultLanguageRow.SystemLanguage offset mismatch");
static_assert(offsetof(SystemDefaultLanguageRow, DefaultTextLanguage) == 0x18, "SystemDefaultLanguageRow.DefaultTextLanguage offset mismatch");
static_assert(offsetof(SystemDefaultLanguageRow, DefaultAudioLanguage) == 0x20, "SystemDefaultLanguageRow.DefaultAudioLanguage offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
