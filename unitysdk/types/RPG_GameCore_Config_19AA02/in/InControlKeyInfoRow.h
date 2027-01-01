#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_INCONTROLKEYINFOROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F871D40)
#define RPG_GAMECORE_INCONTROLKEYINFOROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8715F0)

namespace RPG::GameCore {
namespace offsets {
struct InControlKeyInfoRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14340u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_key = 0x10u;
    static constexpr ::std::size_t kField_keyStringFrance = 0x18u;
    static constexpr ::std::size_t kField_keyStringGermany = 0x28u;
    static constexpr ::std::size_t kField_isSettingKey = 0x38u;
    static constexpr ::std::size_t kField_keyString = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F871D40u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8715F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InControlKeyInfoRow_TypeDefinitionIndex = 14340u;
#pragma pack(push, 1)
class InControlKeyInfoRow : public ::Il2CppObject {
public:
    ::System::String* key; // 0x10
    ::RPG::Client::TextID keyStringFrance; // 0x18
    ::RPG::Client::TextID keyStringGermany; // 0x28
    ::System::Boolean isSettingKey; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::RPG::Client::TextID keyString; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F871D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INCONTROLKEYINFOROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INCONTROLKEYINFOROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::InControlKeyInfoRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8715F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::InControlKeyInfoRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INCONTROLKEYINFOROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::InControlKeyInfoRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INCONTROLKEYINFOROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InControlKeyInfoRow) == 0x50, "InControlKeyInfoRow size mismatch");
static_assert(offsetof(InControlKeyInfoRow, key) == 0x10, "InControlKeyInfoRow.key offset mismatch");
static_assert(offsetof(InControlKeyInfoRow, keyStringFrance) == 0x18, "InControlKeyInfoRow.keyStringFrance offset mismatch");
static_assert(offsetof(InControlKeyInfoRow, keyStringGermany) == 0x28, "InControlKeyInfoRow.keyStringGermany offset mismatch");
static_assert(offsetof(InControlKeyInfoRow, isSettingKey) == 0x38, "InControlKeyInfoRow.isSettingKey offset mismatch");
static_assert(offsetof(InControlKeyInfoRow, keyString) == 0x40, "InControlKeyInfoRow.keyString offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
