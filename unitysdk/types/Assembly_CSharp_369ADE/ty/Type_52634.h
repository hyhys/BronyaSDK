#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52634_METHOD_422383_OFFSET UNITYSDK_OFFSET(0xCC7C8F0)
#define TYPE_52634_METHOD_422384_OFFSET UNITYSDK_OFFSET(0xCC7C660)
#define TYPE_52634_METHOD_422385_OFFSET UNITYSDK_OFFSET(0xCC7C230)

namespace offsets {
struct Type_52634_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52634u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422383 = 0xCC7C8F0u;
    static constexpr ::std::uintptr_t kRva_Method_422384 = 0xCC7C660u;
    static constexpr ::std::uintptr_t kRva_Method_422385 = 0xCC7C230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52634_TypeDefinitionIndex = 52634u;
#pragma pack(push, 1)
class Type_52634 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422383 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422383 { static constexpr ::std::uintptr_t rva = 0xCC7C8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422383"; using Fn = Fn_Method_422383; };
    ::System::Void Method_422383(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52634_METHOD_422383_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52634_METHOD_422383_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422384 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422384 { static constexpr ::std::uintptr_t rva = 0xCC7C660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422384"; using Fn = Fn_Method_422384; };
    static ::System::Void Method_422384(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52634_METHOD_422384_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52634_METHOD_422384_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422385 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422385 { static constexpr ::std::uintptr_t rva = 0xCC7C230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422385"; using Fn = Fn_Method_422385; };
    static ::System::Int32 Method_422385(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52634_METHOD_422385_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52634_METHOD_422385_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52634) == 0x10, "Type_52634 size mismatch");
UNITYSDK_DIAG_POP
