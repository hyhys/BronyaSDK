#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52632_METHOD_422377_OFFSET UNITYSDK_OFFSET(0xC162140)
#define TYPE_52632_METHOD_422378_OFFSET UNITYSDK_OFFSET(0xC161EB0)
#define TYPE_52632_METHOD_422379_OFFSET UNITYSDK_OFFSET(0xC161A80)

namespace offsets {
struct Type_52632_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52632u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422377 = 0xC162140u;
    static constexpr ::std::uintptr_t kRva_Method_422378 = 0xC161EB0u;
    static constexpr ::std::uintptr_t kRva_Method_422379 = 0xC161A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52632_TypeDefinitionIndex = 52632u;
#pragma pack(push, 1)
class Type_52632 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422377 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422377 { static constexpr ::std::uintptr_t rva = 0xC162140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422377"; using Fn = Fn_Method_422377; };
    ::System::Void Method_422377(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52632_METHOD_422377_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52632_METHOD_422377_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422378 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422378 { static constexpr ::std::uintptr_t rva = 0xC161EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422378"; using Fn = Fn_Method_422378; };
    static ::System::Void Method_422378(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52632_METHOD_422378_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52632_METHOD_422378_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422379 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422379 { static constexpr ::std::uintptr_t rva = 0xC161A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422379"; using Fn = Fn_Method_422379; };
    static ::System::Int32 Method_422379(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52632_METHOD_422379_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52632_METHOD_422379_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52632) == 0x10, "Type_52632 size mismatch");
UNITYSDK_DIAG_POP
