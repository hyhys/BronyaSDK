#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52591_METHOD_422254_OFFSET UNITYSDK_OFFSET(0x17819460)
#define TYPE_52591_METHOD_422255_OFFSET UNITYSDK_OFFSET(0x178191D0)
#define TYPE_52591_METHOD_422256_OFFSET UNITYSDK_OFFSET(0x17818DA0)

namespace offsets {
struct Type_52591_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52591u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422254 = 0x17819460u;
    static constexpr ::std::uintptr_t kRva_Method_422255 = 0x178191D0u;
    static constexpr ::std::uintptr_t kRva_Method_422256 = 0x17818DA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52591_TypeDefinitionIndex = 52591u;
#pragma pack(push, 1)
class Type_52591 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422254 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422254 { static constexpr ::std::uintptr_t rva = 0x17819460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422254"; using Fn = Fn_Method_422254; };
    ::System::Void Method_422254(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52591_METHOD_422254_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52591_METHOD_422254_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422255 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422255 { static constexpr ::std::uintptr_t rva = 0x178191D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422255"; using Fn = Fn_Method_422255; };
    static ::System::Void Method_422255(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52591_METHOD_422255_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52591_METHOD_422255_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422256 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422256 { static constexpr ::std::uintptr_t rva = 0x17818DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422256"; using Fn = Fn_Method_422256; };
    static ::System::Int32 Method_422256(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52591_METHOD_422256_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52591_METHOD_422256_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52591) == 0x10, "Type_52591 size mismatch");
UNITYSDK_DIAG_POP
