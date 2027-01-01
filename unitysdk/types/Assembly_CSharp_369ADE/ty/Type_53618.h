#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53618_METHOD_512460_OFFSET UNITYSDK_OFFSET(0x163267D0)
#define TYPE_53618_METHOD_512461_OFFSET UNITYSDK_OFFSET(0x16326580)
#define TYPE_53618_METHOD_512462_OFFSET UNITYSDK_OFFSET(0x16326180)

namespace offsets {
struct Type_53618_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53618u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512460 = 0x163267D0u;
    static constexpr ::std::uintptr_t kRva_Method_512461 = 0x16326580u;
    static constexpr ::std::uintptr_t kRva_Method_512462 = 0x16326180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53618_TypeDefinitionIndex = 53618u;
#pragma pack(push, 1)
class Type_53618 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512460 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512460 { static constexpr ::std::uintptr_t rva = 0x163267D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512460"; using Fn = Fn_Method_512460; };
    ::System::Void Method_512460(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53618_METHOD_512460_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53618_METHOD_512460_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512461 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512461 { static constexpr ::std::uintptr_t rva = 0x16326580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512461"; using Fn = Fn_Method_512461; };
    static ::System::Void Method_512461(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53618_METHOD_512461_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53618_METHOD_512461_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512462 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512462 { static constexpr ::std::uintptr_t rva = 0x16326180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512462"; using Fn = Fn_Method_512462; };
    static ::System::Int32 Method_512462(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53618_METHOD_512462_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53618_METHOD_512462_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53618) == 0x10, "Type_53618 size mismatch");
UNITYSDK_DIAG_POP
