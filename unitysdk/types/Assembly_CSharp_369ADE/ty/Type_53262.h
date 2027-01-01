#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53262_METHOD_511392_OFFSET UNITYSDK_OFFSET(0x16255430)
#define TYPE_53262_METHOD_511393_OFFSET UNITYSDK_OFFSET(0x162551E0)
#define TYPE_53262_METHOD_511394_OFFSET UNITYSDK_OFFSET(0x16254DE0)

namespace offsets {
struct Type_53262_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53262u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511392 = 0x16255430u;
    static constexpr ::std::uintptr_t kRva_Method_511393 = 0x162551E0u;
    static constexpr ::std::uintptr_t kRva_Method_511394 = 0x16254DE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53262_TypeDefinitionIndex = 53262u;
#pragma pack(push, 1)
class Type_53262 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511392 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511392 { static constexpr ::std::uintptr_t rva = 0x16255430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511392"; using Fn = Fn_Method_511392; };
    ::System::Void Method_511392(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53262_METHOD_511392_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53262_METHOD_511392_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511393 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511393 { static constexpr ::std::uintptr_t rva = 0x162551E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511393"; using Fn = Fn_Method_511393; };
    static ::System::Void Method_511393(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53262_METHOD_511393_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53262_METHOD_511393_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511394 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511394 { static constexpr ::std::uintptr_t rva = 0x16254DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511394"; using Fn = Fn_Method_511394; };
    static ::System::Int32 Method_511394(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53262_METHOD_511394_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53262_METHOD_511394_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53262) == 0x10, "Type_53262 size mismatch");
UNITYSDK_DIAG_POP
