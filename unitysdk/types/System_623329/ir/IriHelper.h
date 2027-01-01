#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_IRIHELPER_CHECKIRIUNICODERANGE_OFFSET UNITYSDK_OFFSET(0x211C7640)
#define SYSTEM_IRIHELPER_CHECKIRIUNICODERANGE_OFFSET_2 UNITYSDK_OFFSET(0x211C76A0)
#define SYSTEM_IRIHELPER_CHECKISRESERVED_OFFSET UNITYSDK_OFFSET(0x211C7CD0)
#define SYSTEM_IRIHELPER_ESCAPEUNESCAPEIRI_OFFSET UNITYSDK_OFFSET(0x211C7ED0)

namespace System {
namespace offsets {
struct IriHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2460u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CheckIriUnicodeRange = 0x211C7640u;
    static constexpr ::std::uintptr_t kRva_CheckIriUnicodeRange_2 = 0x211C76A0u;
    static constexpr ::std::uintptr_t kRva_CheckIsReserved = 0x211C7CD0u;
    static constexpr ::std::uintptr_t kRva_EscapeUnescapeIri = 0x211C7ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IriHelper_TypeDefinitionIndex = 2460u;
#pragma pack(push, 1)
class IriHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CheckIriUnicodeRange = ::System::Boolean (*)(::System::Char, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CheckIriUnicodeRange { static constexpr ::std::uintptr_t rva = 0x211C7640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIriUnicodeRange"; using Fn = Fn_CheckIriUnicodeRange; };
    static ::System::Boolean CheckIriUnicodeRange(::System::Char a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IRIHELPER_CHECKIRIUNICODERANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IRIHELPER_CHECKIRIUNICODERANGE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CheckIriUnicodeRange_2 = ::System::Boolean (*)(::System::Char, ::System::Char, ::System::Boolean*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CheckIriUnicodeRange_2 { static constexpr ::std::uintptr_t rva = 0x211C76A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIriUnicodeRange"; using Fn = Fn_CheckIriUnicodeRange_2; };
    static ::System::Boolean CheckIriUnicodeRange_2(::System::Char a1, ::System::Char a2, ::System::Boolean* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IRIHELPER_CHECKIRIUNICODERANGE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, ::System::Char, ::System::Boolean*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IRIHELPER_CHECKIRIUNICODERANGE_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CheckIsReserved = ::System::Boolean (*)(::System::Char, ::System::UriComponents, const ::MethodInfo*);
    struct Hook_CheckIsReserved { static constexpr ::std::uintptr_t rva = 0x211C7CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIsReserved"; using Fn = Fn_CheckIsReserved; };
    static ::System::Boolean CheckIsReserved(::System::Char a1, ::System::UriComponents a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IRIHELPER_CHECKISRESERVED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, ::System::UriComponents, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IRIHELPER_CHECKISRESERVED_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EscapeUnescapeIri = ::System::String* (*)(::System::Char*, ::System::Int32, ::System::Int32, ::System::UriComponents, const ::MethodInfo*);
    struct Hook_EscapeUnescapeIri { static constexpr ::std::uintptr_t rva = 0x211C7ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EscapeUnescapeIri"; using Fn = Fn_EscapeUnescapeIri; };
    static ::System::String* EscapeUnescapeIri(::System::Char* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::UriComponents a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IRIHELPER_ESCAPEUNESCAPEIRI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Char*, ::System::Int32, ::System::Int32, ::System::UriComponents, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IRIHELPER_ESCAPEUNESCAPEIRI_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IriHelper) == 0x10, "IriHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
