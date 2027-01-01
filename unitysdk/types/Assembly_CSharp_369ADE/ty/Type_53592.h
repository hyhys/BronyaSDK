#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53592_METHOD_512382_OFFSET UNITYSDK_OFFSET(0x1631C2F0)
#define TYPE_53592_METHOD_512383_OFFSET UNITYSDK_OFFSET(0x1631C0A0)
#define TYPE_53592_METHOD_512384_OFFSET UNITYSDK_OFFSET(0x1631BCA0)

namespace offsets {
struct Type_53592_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53592u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512382 = 0x1631C2F0u;
    static constexpr ::std::uintptr_t kRva_Method_512383 = 0x1631C0A0u;
    static constexpr ::std::uintptr_t kRva_Method_512384 = 0x1631BCA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53592_TypeDefinitionIndex = 53592u;
#pragma pack(push, 1)
class Type_53592 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512382 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512382 { static constexpr ::std::uintptr_t rva = 0x1631C2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512382"; using Fn = Fn_Method_512382; };
    ::System::Void Method_512382(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53592_METHOD_512382_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53592_METHOD_512382_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512383 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512383 { static constexpr ::std::uintptr_t rva = 0x1631C0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512383"; using Fn = Fn_Method_512383; };
    static ::System::Void Method_512383(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53592_METHOD_512383_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53592_METHOD_512383_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512384 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512384 { static constexpr ::std::uintptr_t rva = 0x1631BCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512384"; using Fn = Fn_Method_512384; };
    static ::System::Int32 Method_512384(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53592_METHOD_512384_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53592_METHOD_512384_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53592) == 0x10, "Type_53592 size mismatch");
UNITYSDK_DIAG_POP
