#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/dt/DTSubStringType.h"

#define SYSTEM_DTSUBSTRING_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x3EB8410)

namespace System {
namespace offsets {
struct DTSubString_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 259u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_s = 0x0u;
    static constexpr ::std::size_t kField_index = 0x8u;
    static constexpr ::std::size_t kField_length = 0xCu;
    static constexpr ::std::size_t kField_type = 0x10u;
    static constexpr ::std::size_t kField_value = 0x14u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x3EB8410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DTSubString_TypeDefinitionIndex = 259u;
#pragma pack(push, 1)
struct DTSubString {
    ::System::String* s; // 0x0
    ::System::Int32 index; // 0x8
    ::System::Int32 length; // 0xC
    ::System::DTSubStringType type; // 0x10
    ::System::Int32 value; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_Item = ::System::Char (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x3EB8410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::System::Char get_Item(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DTSUBSTRING_GET_ITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DTSUBSTRING_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DTSubString) == 0x18, "DTSubString size mismatch");
static_assert(offsetof(DTSubString, s) == 0x0, "DTSubString.s offset mismatch");
static_assert(offsetof(DTSubString, index) == 0x8, "DTSubString.index offset mismatch");
static_assert(offsetof(DTSubString, length) == 0xC, "DTSubString.length offset mismatch");
static_assert(offsetof(DTSubString, type) == 0x10, "DTSubString.type offset mismatch");
static_assert(offsetof(DTSubString, value) == 0x14, "DTSubString.value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
