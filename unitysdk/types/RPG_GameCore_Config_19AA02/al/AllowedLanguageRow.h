#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ALLOWEDLANGUAGEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4AABC0)
#define RPG_GAMECORE_ALLOWEDLANGUAGEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4AA520)

namespace RPG::GameCore {
namespace offsets {
struct AllowedLanguageRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13082u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Area = 0x10u;
    static constexpr ::std::size_t kField_DefaultLanguage = 0x18u;
    static constexpr ::std::size_t kField_LanguageList = 0x20u;
    static constexpr ::std::size_t kField_Type = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4AABC0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4AA520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AllowedLanguageRow_TypeDefinitionIndex = 13082u;
#pragma pack(push, 1)
class AllowedLanguageRow : public ::Il2CppObject {
public:
    ::System::String* Area; // 0x10
    ::System::String* DefaultLanguage; // 0x18
    ::Il2CppArray<::System::String*>* LanguageList; // 0x20
    ::System::Byte Type; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4AABC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ALLOWEDLANGUAGEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ALLOWEDLANGUAGEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AllowedLanguageRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4AA520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AllowedLanguageRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ALLOWEDLANGUAGEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AllowedLanguageRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ALLOWEDLANGUAGEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AllowedLanguageRow) == 0x30, "AllowedLanguageRow size mismatch");
static_assert(offsetof(AllowedLanguageRow, Area) == 0x10, "AllowedLanguageRow.Area offset mismatch");
static_assert(offsetof(AllowedLanguageRow, DefaultLanguage) == 0x18, "AllowedLanguageRow.DefaultLanguage offset mismatch");
static_assert(offsetof(AllowedLanguageRow, LanguageList) == 0x20, "AllowedLanguageRow.LanguageList offset mismatch");
static_assert(offsetof(AllowedLanguageRow, Type) == 0x28, "AllowedLanguageRow.Type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
