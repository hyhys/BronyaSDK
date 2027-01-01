#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_STRINGENCODING_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DB7CDD0)
#define MESSAGEPACK_STRINGENCODING_GETSTRING_OFFSET UNITYSDK_OFFSET(0x1DB610B0)

namespace MessagePack {
namespace offsets {
struct StringEncoding_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7270u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_UTF8 = 0x35510u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DB7CDD0u;
    static constexpr ::std::uintptr_t kRva_GetString = 0x1DB610B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StringEncoding_TypeDefinitionIndex = 7270u;
#pragma pack(push, 1)
class StringEncoding : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Text::Encoding** StaticGet_UTF8() noexcept {
        return reinterpret_cast<::System::Text::Encoding**>(::Il2CppClass::GetStaticFieldFromIndex(StringEncoding_TypeDefinitionIndex, 0x35510u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DB7CDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_STRINGENCODING_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_STRINGENCODING_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetString = ::System::String* (*)(::System::Text::Encoding*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetString { static constexpr ::std::uintptr_t rva = 0x1DB610B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetString"; using Fn = Fn_GetString; };
    static ::System::String* GetString(::System::Text::Encoding* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_STRINGENCODING_GETSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Text::Encoding*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_STRINGENCODING_GETSTRING_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StringEncoding) == 0x10, "StringEncoding size mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack
