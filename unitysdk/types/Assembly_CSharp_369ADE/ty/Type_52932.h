#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52932_METHOD_510354_OFFSET UNITYSDK_OFFSET(0x161C3140)
#define TYPE_52932_METHOD_510355_OFFSET UNITYSDK_OFFSET(0x161C2EF0)
#define TYPE_52932_METHOD_510356_OFFSET UNITYSDK_OFFSET(0x161C2AF0)

namespace offsets {
struct Type_52932_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52932u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510354 = 0x161C3140u;
    static constexpr ::std::uintptr_t kRva_Method_510355 = 0x161C2EF0u;
    static constexpr ::std::uintptr_t kRva_Method_510356 = 0x161C2AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52932_TypeDefinitionIndex = 52932u;
#pragma pack(push, 1)
class Type_52932 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510354 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510354 { static constexpr ::std::uintptr_t rva = 0x161C3140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510354"; using Fn = Fn_Method_510354; };
    ::System::Void Method_510354(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52932_METHOD_510354_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52932_METHOD_510354_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510355 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510355 { static constexpr ::std::uintptr_t rva = 0x161C2EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510355"; using Fn = Fn_Method_510355; };
    static ::System::Void Method_510355(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52932_METHOD_510355_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52932_METHOD_510355_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510356 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510356 { static constexpr ::std::uintptr_t rva = 0x161C2AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510356"; using Fn = Fn_Method_510356; };
    static ::System::Int32 Method_510356(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52932_METHOD_510356_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52932_METHOD_510356_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52932) == 0x10, "Type_52932 size mismatch");
UNITYSDK_DIAG_POP
