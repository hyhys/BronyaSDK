#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52488_METHOD_421945_OFFSET UNITYSDK_OFFSET(0xC8C90D0)
#define TYPE_52488_METHOD_421946_OFFSET UNITYSDK_OFFSET(0xC8C8E40)
#define TYPE_52488_METHOD_421947_OFFSET UNITYSDK_OFFSET(0xC8C8A10)

namespace offsets {
struct Type_52488_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52488u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_421945 = 0xC8C90D0u;
    static constexpr ::std::uintptr_t kRva_Method_421946 = 0xC8C8E40u;
    static constexpr ::std::uintptr_t kRva_Method_421947 = 0xC8C8A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52488_TypeDefinitionIndex = 52488u;
#pragma pack(push, 1)
class Type_52488 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_421945 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_421945 { static constexpr ::std::uintptr_t rva = 0xC8C90D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_421945"; using Fn = Fn_Method_421945; };
    ::System::Void Method_421945(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52488_METHOD_421945_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52488_METHOD_421945_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_421946 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_421946 { static constexpr ::std::uintptr_t rva = 0xC8C8E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_421946"; using Fn = Fn_Method_421946; };
    static ::System::Void Method_421946(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52488_METHOD_421946_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52488_METHOD_421946_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_421947 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_421947 { static constexpr ::std::uintptr_t rva = 0xC8C8A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_421947"; using Fn = Fn_Method_421947; };
    static ::System::Int32 Method_421947(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52488_METHOD_421947_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52488_METHOD_421947_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52488) == 0x10, "Type_52488 size mismatch");
UNITYSDK_DIAG_POP
