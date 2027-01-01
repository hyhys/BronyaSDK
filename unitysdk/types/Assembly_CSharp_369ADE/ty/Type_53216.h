#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53216_METHOD_511254_OFFSET UNITYSDK_OFFSET(0x16243030)
#define TYPE_53216_METHOD_511255_OFFSET UNITYSDK_OFFSET(0x16242E00)
#define TYPE_53216_METHOD_511256_OFFSET UNITYSDK_OFFSET(0x16242A00)

namespace offsets {
struct Type_53216_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53216u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511254 = 0x16243030u;
    static constexpr ::std::uintptr_t kRva_Method_511255 = 0x16242E00u;
    static constexpr ::std::uintptr_t kRva_Method_511256 = 0x16242A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53216_TypeDefinitionIndex = 53216u;
#pragma pack(push, 1)
class Type_53216 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511254 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511254 { static constexpr ::std::uintptr_t rva = 0x16243030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511254"; using Fn = Fn_Method_511254; };
    ::System::Void Method_511254(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53216_METHOD_511254_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53216_METHOD_511254_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511255 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511255 { static constexpr ::std::uintptr_t rva = 0x16242E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511255"; using Fn = Fn_Method_511255; };
    static ::System::Void Method_511255(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53216_METHOD_511255_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53216_METHOD_511255_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511256 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511256 { static constexpr ::std::uintptr_t rva = 0x16242A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511256"; using Fn = Fn_Method_511256; };
    static ::System::Int32 Method_511256(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53216_METHOD_511256_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53216_METHOD_511256_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53216) == 0x10, "Type_53216 size mismatch");
UNITYSDK_DIAG_POP
