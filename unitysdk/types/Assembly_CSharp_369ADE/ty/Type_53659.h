#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53659_METHOD_512583_OFFSET UNITYSDK_OFFSET(0x16336BF0)
#define TYPE_53659_METHOD_512584_OFFSET UNITYSDK_OFFSET(0x163369C0)
#define TYPE_53659_METHOD_512585_OFFSET UNITYSDK_OFFSET(0x163365C0)

namespace offsets {
struct Type_53659_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53659u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512583 = 0x16336BF0u;
    static constexpr ::std::uintptr_t kRva_Method_512584 = 0x163369C0u;
    static constexpr ::std::uintptr_t kRva_Method_512585 = 0x163365C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53659_TypeDefinitionIndex = 53659u;
#pragma pack(push, 1)
class Type_53659 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512583 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512583 { static constexpr ::std::uintptr_t rva = 0x16336BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512583"; using Fn = Fn_Method_512583; };
    ::System::Void Method_512583(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53659_METHOD_512583_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53659_METHOD_512583_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512584 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512584 { static constexpr ::std::uintptr_t rva = 0x163369C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512584"; using Fn = Fn_Method_512584; };
    static ::System::Void Method_512584(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53659_METHOD_512584_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53659_METHOD_512584_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512585 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512585 { static constexpr ::std::uintptr_t rva = 0x163365C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512585"; using Fn = Fn_Method_512585; };
    static ::System::Int32 Method_512585(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53659_METHOD_512585_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53659_METHOD_512585_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53659) == 0x10, "Type_53659 size mismatch");
UNITYSDK_DIAG_POP
