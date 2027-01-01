#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52556_METHOD_422149_OFFSET UNITYSDK_OFFSET(0xC729A40)
#define TYPE_52556_METHOD_422150_OFFSET UNITYSDK_OFFSET(0xC7297B0)
#define TYPE_52556_METHOD_422151_OFFSET UNITYSDK_OFFSET(0xC729380)

namespace offsets {
struct Type_52556_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52556u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422149 = 0xC729A40u;
    static constexpr ::std::uintptr_t kRva_Method_422150 = 0xC7297B0u;
    static constexpr ::std::uintptr_t kRva_Method_422151 = 0xC729380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52556_TypeDefinitionIndex = 52556u;
#pragma pack(push, 1)
class Type_52556 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422149 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422149 { static constexpr ::std::uintptr_t rva = 0xC729A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422149"; using Fn = Fn_Method_422149; };
    ::System::Void Method_422149(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52556_METHOD_422149_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52556_METHOD_422149_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422150 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422150 { static constexpr ::std::uintptr_t rva = 0xC7297B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422150"; using Fn = Fn_Method_422150; };
    static ::System::Void Method_422150(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52556_METHOD_422150_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52556_METHOD_422150_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422151 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422151 { static constexpr ::std::uintptr_t rva = 0xC729380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422151"; using Fn = Fn_Method_422151; };
    static ::System::Int32 Method_422151(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52556_METHOD_422151_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52556_METHOD_422151_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52556) == 0x10, "Type_52556 size mismatch");
UNITYSDK_DIAG_POP
