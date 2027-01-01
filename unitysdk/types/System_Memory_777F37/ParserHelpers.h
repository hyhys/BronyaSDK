#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_BUFFERS_TEXT_PARSERHELPERS_CCTOR_OFFSET UNITYSDK_OFFSET(0x20FEC310)
#define SYSTEM_BUFFERS_TEXT_PARSERHELPERS_ISDIGIT_OFFSET UNITYSDK_OFFSET(0x20FEC300)

namespace System::Buffers::Text {
namespace offsets {
struct ParserHelpers_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5022u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_hexLookup = 0x160u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20FEC310u;
    static constexpr ::std::uintptr_t kRva_IsDigit = 0x20FEC300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParserHelpers_TypeDefinitionIndex = 5022u;
#pragma pack(push, 1)
class ParserHelpers : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_s_hexLookup() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(ParserHelpers_TypeDefinitionIndex, 0x160u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20FEC310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BUFFERS_TEXT_PARSERHELPERS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BUFFERS_TEXT_PARSERHELPERS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsDigit = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_IsDigit { static constexpr ::std::uintptr_t rva = 0x20FEC300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDigit"; using Fn = Fn_IsDigit; };
    static ::System::Boolean IsDigit(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BUFFERS_TEXT_PARSERHELPERS_ISDIGIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BUFFERS_TEXT_PARSERHELPERS_ISDIGIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParserHelpers) == 0x10, "ParserHelpers size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Buffers::Text
