#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_LINQ_ERROR_ARGUMENTNULL_OFFSET UNITYSDK_OFFSET(0x20F424B0)
#define SYSTEM_LINQ_ERROR_ARGUMENTOUTOFRANGE_OFFSET UNITYSDK_OFFSET(0x20F41EC0)
#define SYSTEM_LINQ_ERROR_MORETHANONEELEMENT_OFFSET UNITYSDK_OFFSET(0x20F44F40)
#define SYSTEM_LINQ_ERROR_MORETHANONEMATCH_OFFSET UNITYSDK_OFFSET(0x20F44FE0)
#define SYSTEM_LINQ_ERROR_NOELEMENTS_OFFSET UNITYSDK_OFFSET(0x20F438A0)
#define SYSTEM_LINQ_ERROR_NOMATCH_OFFSET UNITYSDK_OFFSET(0x20F45080)
#define SYSTEM_LINQ_ERROR_NOTSUPPORTED_OFFSET UNITYSDK_OFFSET(0x20F45120)

namespace System::Linq {
namespace offsets {
struct Error_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3132u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ArgumentNull = 0x20F424B0u;
    static constexpr ::std::uintptr_t kRva_ArgumentOutOfRange = 0x20F41EC0u;
    static constexpr ::std::uintptr_t kRva_MoreThanOneElement = 0x20F44F40u;
    static constexpr ::std::uintptr_t kRva_MoreThanOneMatch = 0x20F44FE0u;
    static constexpr ::std::uintptr_t kRva_NoElements = 0x20F438A0u;
    static constexpr ::std::uintptr_t kRva_NoMatch = 0x20F45080u;
    static constexpr ::std::uintptr_t kRva_NotSupported = 0x20F45120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Error_TypeDefinitionIndex = 3132u;
#pragma pack(push, 1)
class Error : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ArgumentNull = ::System::Exception* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ArgumentNull { static constexpr ::std::uintptr_t rva = 0x20F424B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ArgumentNull"; using Fn = Fn_ArgumentNull; };
    static ::System::Exception* ArgumentNull(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_ERROR_ARGUMENTNULL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_ERROR_ARGUMENTNULL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ArgumentOutOfRange = ::System::Exception* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ArgumentOutOfRange { static constexpr ::std::uintptr_t rva = 0x20F41EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ArgumentOutOfRange"; using Fn = Fn_ArgumentOutOfRange; };
    static ::System::Exception* ArgumentOutOfRange(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_ERROR_ARGUMENTOUTOFRANGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_ERROR_ARGUMENTOUTOFRANGE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MoreThanOneElement = ::System::Exception* (*)(const ::MethodInfo*);
    struct Hook_MoreThanOneElement { static constexpr ::std::uintptr_t rva = 0x20F44F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoreThanOneElement"; using Fn = Fn_MoreThanOneElement; };
    static ::System::Exception* MoreThanOneElement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_ERROR_MORETHANONEELEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_ERROR_MORETHANONEELEMENT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_MoreThanOneMatch = ::System::Exception* (*)(const ::MethodInfo*);
    struct Hook_MoreThanOneMatch { static constexpr ::std::uintptr_t rva = 0x20F44FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoreThanOneMatch"; using Fn = Fn_MoreThanOneMatch; };
    static ::System::Exception* MoreThanOneMatch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_ERROR_MORETHANONEMATCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_ERROR_MORETHANONEMATCH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_NoElements = ::System::Exception* (*)(const ::MethodInfo*);
    struct Hook_NoElements { static constexpr ::std::uintptr_t rva = 0x20F438A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NoElements"; using Fn = Fn_NoElements; };
    static ::System::Exception* NoElements(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_ERROR_NOELEMENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_ERROR_NOELEMENTS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_NoMatch = ::System::Exception* (*)(const ::MethodInfo*);
    struct Hook_NoMatch { static constexpr ::std::uintptr_t rva = 0x20F45080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NoMatch"; using Fn = Fn_NoMatch; };
    static ::System::Exception* NoMatch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_ERROR_NOMATCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_ERROR_NOMATCH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_NotSupported = ::System::Exception* (*)(const ::MethodInfo*);
    struct Hook_NotSupported { static constexpr ::std::uintptr_t rva = 0x20F45120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotSupported"; using Fn = Fn_NotSupported; };
    static ::System::Exception* NotSupported(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_ERROR_NOTSUPPORTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_ERROR_NOTSUPPORTED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Error) == 0x10, "Error size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq
