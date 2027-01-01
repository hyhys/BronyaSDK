#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53335_METHOD_511611_OFFSET UNITYSDK_OFFSET(0x16272390)
#define TYPE_53335_METHOD_511612_OFFSET UNITYSDK_OFFSET(0x16272160)
#define TYPE_53335_METHOD_511613_OFFSET UNITYSDK_OFFSET(0x16271D60)

namespace offsets {
struct Type_53335_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53335u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511611 = 0x16272390u;
    static constexpr ::std::uintptr_t kRva_Method_511612 = 0x16272160u;
    static constexpr ::std::uintptr_t kRva_Method_511613 = 0x16271D60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53335_TypeDefinitionIndex = 53335u;
#pragma pack(push, 1)
class Type_53335 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511611 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511611 { static constexpr ::std::uintptr_t rva = 0x16272390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511611"; using Fn = Fn_Method_511611; };
    ::System::Void Method_511611(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53335_METHOD_511611_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53335_METHOD_511611_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511612 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511612 { static constexpr ::std::uintptr_t rva = 0x16272160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511612"; using Fn = Fn_Method_511612; };
    static ::System::Void Method_511612(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53335_METHOD_511612_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53335_METHOD_511612_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511613 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511613 { static constexpr ::std::uintptr_t rva = 0x16271D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511613"; using Fn = Fn_Method_511613; };
    static ::System::Int32 Method_511613(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53335_METHOD_511613_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53335_METHOD_511613_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53335) == 0x10, "Type_53335 size mismatch");
UNITYSDK_DIAG_POP
