#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53671_METHOD_512619_OFFSET UNITYSDK_OFFSET(0x1633B810)
#define TYPE_53671_METHOD_512620_OFFSET UNITYSDK_OFFSET(0x1633B5C0)
#define TYPE_53671_METHOD_512621_OFFSET UNITYSDK_OFFSET(0x1633B1C0)

namespace offsets {
struct Type_53671_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53671u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512619 = 0x1633B810u;
    static constexpr ::std::uintptr_t kRva_Method_512620 = 0x1633B5C0u;
    static constexpr ::std::uintptr_t kRva_Method_512621 = 0x1633B1C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53671_TypeDefinitionIndex = 53671u;
#pragma pack(push, 1)
class Type_53671 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512619 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512619 { static constexpr ::std::uintptr_t rva = 0x1633B810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512619"; using Fn = Fn_Method_512619; };
    ::System::Void Method_512619(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53671_METHOD_512619_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53671_METHOD_512619_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512620 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512620 { static constexpr ::std::uintptr_t rva = 0x1633B5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512620"; using Fn = Fn_Method_512620; };
    static ::System::Void Method_512620(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53671_METHOD_512620_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53671_METHOD_512620_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512621 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512621 { static constexpr ::std::uintptr_t rva = 0x1633B1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512621"; using Fn = Fn_Method_512621; };
    static ::System::Int32 Method_512621(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53671_METHOD_512621_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53671_METHOD_512621_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53671) == 0x10, "Type_53671 size mismatch");
UNITYSDK_DIAG_POP
