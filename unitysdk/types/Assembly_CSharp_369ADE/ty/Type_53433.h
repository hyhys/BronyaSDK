#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53433_METHOD_511905_OFFSET UNITYSDK_OFFSET(0x16299210)
#define TYPE_53433_METHOD_511906_OFFSET UNITYSDK_OFFSET(0x16298FC0)
#define TYPE_53433_METHOD_511907_OFFSET UNITYSDK_OFFSET(0x16298BC0)

namespace offsets {
struct Type_53433_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53433u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511905 = 0x16299210u;
    static constexpr ::std::uintptr_t kRva_Method_511906 = 0x16298FC0u;
    static constexpr ::std::uintptr_t kRva_Method_511907 = 0x16298BC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53433_TypeDefinitionIndex = 53433u;
#pragma pack(push, 1)
class Type_53433 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511905 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511905 { static constexpr ::std::uintptr_t rva = 0x16299210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511905"; using Fn = Fn_Method_511905; };
    ::System::Void Method_511905(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53433_METHOD_511905_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53433_METHOD_511905_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511906 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511906 { static constexpr ::std::uintptr_t rva = 0x16298FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511906"; using Fn = Fn_Method_511906; };
    static ::System::Void Method_511906(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53433_METHOD_511906_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53433_METHOD_511906_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511907 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511907 { static constexpr ::std::uintptr_t rva = 0x16298BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511907"; using Fn = Fn_Method_511907; };
    static ::System::Int32 Method_511907(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53433_METHOD_511907_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53433_METHOD_511907_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53433) == 0x10, "Type_53433 size mismatch");
UNITYSDK_DIAG_POP
