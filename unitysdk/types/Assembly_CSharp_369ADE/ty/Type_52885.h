#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52885_METHOD_510213_OFFSET UNITYSDK_OFFSET(0x161B05E0)
#define TYPE_52885_METHOD_510214_OFFSET UNITYSDK_OFFSET(0x161B0390)
#define TYPE_52885_METHOD_510215_OFFSET UNITYSDK_OFFSET(0x161AFF90)

namespace offsets {
struct Type_52885_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52885u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510213 = 0x161B05E0u;
    static constexpr ::std::uintptr_t kRva_Method_510214 = 0x161B0390u;
    static constexpr ::std::uintptr_t kRva_Method_510215 = 0x161AFF90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52885_TypeDefinitionIndex = 52885u;
#pragma pack(push, 1)
class Type_52885 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510213 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510213 { static constexpr ::std::uintptr_t rva = 0x161B05E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510213"; using Fn = Fn_Method_510213; };
    ::System::Void Method_510213(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52885_METHOD_510213_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52885_METHOD_510213_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510214 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510214 { static constexpr ::std::uintptr_t rva = 0x161B0390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510214"; using Fn = Fn_Method_510214; };
    static ::System::Void Method_510214(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52885_METHOD_510214_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52885_METHOD_510214_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510215 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510215 { static constexpr ::std::uintptr_t rva = 0x161AFF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510215"; using Fn = Fn_Method_510215; };
    static ::System::Int32 Method_510215(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52885_METHOD_510215_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52885_METHOD_510215_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52885) == 0x10, "Type_52885 size mismatch");
UNITYSDK_DIAG_POP
