#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52907_METHOD_510279_OFFSET UNITYSDK_OFFSET(0x161B9220)
#define TYPE_52907_METHOD_510280_OFFSET UNITYSDK_OFFSET(0x161B8FD0)
#define TYPE_52907_METHOD_510281_OFFSET UNITYSDK_OFFSET(0x161B8BD0)

namespace offsets {
struct Type_52907_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52907u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510279 = 0x161B9220u;
    static constexpr ::std::uintptr_t kRva_Method_510280 = 0x161B8FD0u;
    static constexpr ::std::uintptr_t kRva_Method_510281 = 0x161B8BD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52907_TypeDefinitionIndex = 52907u;
#pragma pack(push, 1)
class Type_52907 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510279 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510279 { static constexpr ::std::uintptr_t rva = 0x161B9220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510279"; using Fn = Fn_Method_510279; };
    ::System::Void Method_510279(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52907_METHOD_510279_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52907_METHOD_510279_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510280 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510280 { static constexpr ::std::uintptr_t rva = 0x161B8FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510280"; using Fn = Fn_Method_510280; };
    static ::System::Void Method_510280(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52907_METHOD_510280_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52907_METHOD_510280_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510281 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510281 { static constexpr ::std::uintptr_t rva = 0x161B8BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510281"; using Fn = Fn_Method_510281; };
    static ::System::Int32 Method_510281(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52907_METHOD_510281_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52907_METHOD_510281_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52907) == 0x10, "Type_52907 size mismatch");
UNITYSDK_DIAG_POP
