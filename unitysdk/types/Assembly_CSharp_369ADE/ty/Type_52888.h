#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52888_METHOD_510222_OFFSET UNITYSDK_OFFSET(0x161B1900)
#define TYPE_52888_METHOD_510223_OFFSET UNITYSDK_OFFSET(0x161B16B0)
#define TYPE_52888_METHOD_510224_OFFSET UNITYSDK_OFFSET(0x161B12B0)

namespace offsets {
struct Type_52888_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52888u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510222 = 0x161B1900u;
    static constexpr ::std::uintptr_t kRva_Method_510223 = 0x161B16B0u;
    static constexpr ::std::uintptr_t kRva_Method_510224 = 0x161B12B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52888_TypeDefinitionIndex = 52888u;
#pragma pack(push, 1)
class Type_52888 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510222 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510222 { static constexpr ::std::uintptr_t rva = 0x161B1900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510222"; using Fn = Fn_Method_510222; };
    ::System::Void Method_510222(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52888_METHOD_510222_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52888_METHOD_510222_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510223 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510223 { static constexpr ::std::uintptr_t rva = 0x161B16B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510223"; using Fn = Fn_Method_510223; };
    static ::System::Void Method_510223(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52888_METHOD_510223_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52888_METHOD_510223_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510224 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510224 { static constexpr ::std::uintptr_t rva = 0x161B12B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510224"; using Fn = Fn_Method_510224; };
    static ::System::Int32 Method_510224(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52888_METHOD_510224_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52888_METHOD_510224_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52888) == 0x10, "Type_52888 size mismatch");
UNITYSDK_DIAG_POP
