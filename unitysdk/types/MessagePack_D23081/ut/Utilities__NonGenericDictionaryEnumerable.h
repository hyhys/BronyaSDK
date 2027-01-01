#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_UTILITIES_NONGENERICDICTIONARYENUMERABLE_CTOR_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define MESSAGEPACK_UTILITIES_NONGENERICDICTIONARYENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x3EABA90)

namespace MessagePack {
namespace offsets {
struct Utilities__NonGenericDictionaryEnumerable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7272u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_dictionary = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva_GetEnumerator = 0x3EABA90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Utilities__NonGenericDictionaryEnumerable_TypeDefinitionIndex = 7272u;
#pragma pack(push, 1)
struct Utilities__NonGenericDictionaryEnumerable {
    ::System::Collections::IDictionary* dictionary; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Collections::IDictionary*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Collections::IDictionary* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_UTILITIES_NONGENERICDICTIONARYENUMERABLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Collections::IDictionary*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_UTILITIES_NONGENERICDICTIONARYENUMERABLE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    struct Hook_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x3EABA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnumerator"; };
    template <typename _SdkRet = ::MessagePack::Utilities__NonGenericDictionaryEnumerator>
    _SdkRet GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_UTILITIES_NONGENERICDICTIONARYENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_UTILITIES_NONGENERICDICTIONARYENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Utilities__NonGenericDictionaryEnumerable) == 0x8, "Utilities__NonGenericDictionaryEnumerable size mismatch");
static_assert(offsetof(Utilities__NonGenericDictionaryEnumerable, dictionary) == 0x0, "Utilities__NonGenericDictionaryEnumerable.dictionary offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack
