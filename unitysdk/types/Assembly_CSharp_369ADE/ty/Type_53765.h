#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53765_METHOD_512901_OFFSET UNITYSDK_OFFSET(0x16360B90)
#define TYPE_53765_METHOD_512902_OFFSET UNITYSDK_OFFSET(0x16360940)
#define TYPE_53765_METHOD_512903_OFFSET UNITYSDK_OFFSET(0x16360540)

namespace offsets {
struct Type_53765_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53765u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512901 = 0x16360B90u;
    static constexpr ::std::uintptr_t kRva_Method_512902 = 0x16360940u;
    static constexpr ::std::uintptr_t kRva_Method_512903 = 0x16360540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53765_TypeDefinitionIndex = 53765u;
#pragma pack(push, 1)
class Type_53765 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512901 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512901 { static constexpr ::std::uintptr_t rva = 0x16360B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512901"; using Fn = Fn_Method_512901; };
    ::System::Void Method_512901(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53765_METHOD_512901_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53765_METHOD_512901_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512902 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512902 { static constexpr ::std::uintptr_t rva = 0x16360940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512902"; using Fn = Fn_Method_512902; };
    static ::System::Void Method_512902(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53765_METHOD_512902_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53765_METHOD_512902_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512903 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512903 { static constexpr ::std::uintptr_t rva = 0x16360540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512903"; using Fn = Fn_Method_512903; };
    static ::System::Int32 Method_512903(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53765_METHOD_512903_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53765_METHOD_512903_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53765) == 0x10, "Type_53765 size mismatch");
UNITYSDK_DIAG_POP
