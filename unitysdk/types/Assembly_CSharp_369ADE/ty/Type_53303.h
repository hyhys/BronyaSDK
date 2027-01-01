#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53303_METHOD_511515_OFFSET UNITYSDK_OFFSET(0x16265810)
#define TYPE_53303_METHOD_511516_OFFSET UNITYSDK_OFFSET(0x162655C0)
#define TYPE_53303_METHOD_511517_OFFSET UNITYSDK_OFFSET(0x162651C0)

namespace offsets {
struct Type_53303_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53303u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511515 = 0x16265810u;
    static constexpr ::std::uintptr_t kRva_Method_511516 = 0x162655C0u;
    static constexpr ::std::uintptr_t kRva_Method_511517 = 0x162651C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53303_TypeDefinitionIndex = 53303u;
#pragma pack(push, 1)
class Type_53303 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511515 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511515 { static constexpr ::std::uintptr_t rva = 0x16265810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511515"; using Fn = Fn_Method_511515; };
    ::System::Void Method_511515(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53303_METHOD_511515_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53303_METHOD_511515_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511516 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511516 { static constexpr ::std::uintptr_t rva = 0x162655C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511516"; using Fn = Fn_Method_511516; };
    static ::System::Void Method_511516(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53303_METHOD_511516_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53303_METHOD_511516_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511517 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511517 { static constexpr ::std::uintptr_t rva = 0x162651C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511517"; using Fn = Fn_Method_511517; };
    static ::System::Int32 Method_511517(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53303_METHOD_511517_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53303_METHOD_511517_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53303) == 0x10, "Type_53303 size mismatch");
UNITYSDK_DIAG_POP
