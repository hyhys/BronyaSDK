#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BIGINTEGERLIBRARY_BASE10BIGINTEGER_DIGITCONTAINER_CTOR_OFFSET UNITYSDK_OFFSET(0x21838F60)
#define BIGINTEGERLIBRARY_BASE10BIGINTEGER_DIGITCONTAINER_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x21839310)
#define BIGINTEGERLIBRARY_BASE10BIGINTEGER_DIGITCONTAINER_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x21838FA0)

namespace BigIntegerLibrary {
namespace offsets {
struct Base10BigInteger__DigitContainer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7080u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_digits = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21838F60u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x21839310u;
    static constexpr ::std::uintptr_t kRva_set_Item = 0x21838FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Base10BigInteger__DigitContainer_TypeDefinitionIndex = 7080u;
#pragma pack(push, 1)
class Base10BigInteger__DigitContainer : public ::Il2CppObject {
public:
    ::Il2CppArray<::Il2CppArray<::System::Int64>*>* digits; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21838F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BASE10BIGINTEGER_DIGITCONTAINER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BASE10BIGINTEGER_DIGITCONTAINER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Item = ::System::Int64 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x21839310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::System::Int64 get_Item(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BASE10BIGINTEGER_DIGITCONTAINER_GET_ITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BASE10BIGINTEGER_DIGITCONTAINER_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Item = ::System::Void (*)(void*, ::System::Int32, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_Item { static constexpr ::std::uintptr_t rva = 0x21838FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Item"; using Fn = Fn_set_Item; };
    ::System::Void set_Item(::System::Int32 a1, ::System::Int64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGINTEGERLIBRARY_BASE10BIGINTEGER_DIGITCONTAINER_SET_ITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGINTEGERLIBRARY_BASE10BIGINTEGER_DIGITCONTAINER_SET_ITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Base10BigInteger__DigitContainer) == 0x18, "Base10BigInteger__DigitContainer size mismatch");
static_assert(offsetof(Base10BigInteger__DigitContainer, digits) == 0x10, "Base10BigInteger__DigitContainer.digits offset mismatch");
UNITYSDK_DIAG_POP
} // namespace BigIntegerLibrary
