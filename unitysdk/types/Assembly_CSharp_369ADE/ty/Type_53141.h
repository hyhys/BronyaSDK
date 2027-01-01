#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53141_METHOD_511029_OFFSET UNITYSDK_OFFSET(0x162254E0)
#define TYPE_53141_METHOD_511030_OFFSET UNITYSDK_OFFSET(0x16225290)
#define TYPE_53141_METHOD_511031_OFFSET UNITYSDK_OFFSET(0x16224E90)

namespace offsets {
struct Type_53141_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53141u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511029 = 0x162254E0u;
    static constexpr ::std::uintptr_t kRva_Method_511030 = 0x16225290u;
    static constexpr ::std::uintptr_t kRva_Method_511031 = 0x16224E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53141_TypeDefinitionIndex = 53141u;
#pragma pack(push, 1)
class Type_53141 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511029 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511029 { static constexpr ::std::uintptr_t rva = 0x162254E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511029"; using Fn = Fn_Method_511029; };
    ::System::Void Method_511029(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53141_METHOD_511029_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53141_METHOD_511029_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511030 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511030 { static constexpr ::std::uintptr_t rva = 0x16225290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511030"; using Fn = Fn_Method_511030; };
    static ::System::Void Method_511030(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53141_METHOD_511030_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53141_METHOD_511030_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511031 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511031 { static constexpr ::std::uintptr_t rva = 0x16224E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511031"; using Fn = Fn_Method_511031; };
    static ::System::Int32 Method_511031(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53141_METHOD_511031_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53141_METHOD_511031_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53141) == 0x10, "Type_53141 size mismatch");
UNITYSDK_DIAG_POP
