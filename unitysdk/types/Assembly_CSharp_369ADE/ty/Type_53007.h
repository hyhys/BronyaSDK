#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53007_METHOD_510624_OFFSET UNITYSDK_OFFSET(0x161EFA40)
#define TYPE_53007_METHOD_510625_OFFSET UNITYSDK_OFFSET(0x161EF7F0)
#define TYPE_53007_METHOD_510626_OFFSET UNITYSDK_OFFSET(0x161EF3F0)

namespace offsets {
struct Type_53007_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53007u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510624 = 0x161EFA40u;
    static constexpr ::std::uintptr_t kRva_Method_510625 = 0x161EF7F0u;
    static constexpr ::std::uintptr_t kRva_Method_510626 = 0x161EF3F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53007_TypeDefinitionIndex = 53007u;
#pragma pack(push, 1)
class Type_53007 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510624 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510624 { static constexpr ::std::uintptr_t rva = 0x161EFA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510624"; using Fn = Fn_Method_510624; };
    ::System::Void Method_510624(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53007_METHOD_510624_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53007_METHOD_510624_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510625 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510625 { static constexpr ::std::uintptr_t rva = 0x161EF7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510625"; using Fn = Fn_Method_510625; };
    static ::System::Void Method_510625(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53007_METHOD_510625_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53007_METHOD_510625_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510626 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510626 { static constexpr ::std::uintptr_t rva = 0x161EF3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510626"; using Fn = Fn_Method_510626; };
    static ::System::Int32 Method_510626(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53007_METHOD_510626_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53007_METHOD_510626_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53007) == 0x10, "Type_53007 size mismatch");
UNITYSDK_DIAG_POP
