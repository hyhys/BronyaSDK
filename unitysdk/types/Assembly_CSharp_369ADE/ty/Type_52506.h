#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52506_METHOD_421999_OFFSET UNITYSDK_OFFSET(0xC22A2C0)
#define TYPE_52506_METHOD_422000_OFFSET UNITYSDK_OFFSET(0xC22A030)
#define TYPE_52506_METHOD_422001_OFFSET UNITYSDK_OFFSET(0xC229C00)

namespace offsets {
struct Type_52506_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52506u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_421999 = 0xC22A2C0u;
    static constexpr ::std::uintptr_t kRva_Method_422000 = 0xC22A030u;
    static constexpr ::std::uintptr_t kRva_Method_422001 = 0xC229C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52506_TypeDefinitionIndex = 52506u;
#pragma pack(push, 1)
class Type_52506 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_421999 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_421999 { static constexpr ::std::uintptr_t rva = 0xC22A2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_421999"; using Fn = Fn_Method_421999; };
    ::System::Void Method_421999(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52506_METHOD_421999_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52506_METHOD_421999_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422000 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422000 { static constexpr ::std::uintptr_t rva = 0xC22A030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422000"; using Fn = Fn_Method_422000; };
    static ::System::Void Method_422000(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52506_METHOD_422000_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52506_METHOD_422000_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422001 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422001 { static constexpr ::std::uintptr_t rva = 0xC229C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422001"; using Fn = Fn_Method_422001; };
    static ::System::Int32 Method_422001(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52506_METHOD_422001_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52506_METHOD_422001_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52506) == 0x10, "Type_52506 size mismatch");
UNITYSDK_DIAG_POP
