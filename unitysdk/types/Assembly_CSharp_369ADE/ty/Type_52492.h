#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52492_METHOD_421957_OFFSET UNITYSDK_OFFSET(0xE578860)
#define TYPE_52492_METHOD_421958_OFFSET UNITYSDK_OFFSET(0xE5785D0)
#define TYPE_52492_METHOD_421959_OFFSET UNITYSDK_OFFSET(0xE5781A0)

namespace offsets {
struct Type_52492_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52492u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_421957 = 0xE578860u;
    static constexpr ::std::uintptr_t kRva_Method_421958 = 0xE5785D0u;
    static constexpr ::std::uintptr_t kRva_Method_421959 = 0xE5781A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52492_TypeDefinitionIndex = 52492u;
#pragma pack(push, 1)
class Type_52492 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_421957 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_421957 { static constexpr ::std::uintptr_t rva = 0xE578860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_421957"; using Fn = Fn_Method_421957; };
    ::System::Void Method_421957(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52492_METHOD_421957_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52492_METHOD_421957_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_421958 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_421958 { static constexpr ::std::uintptr_t rva = 0xE5785D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_421958"; using Fn = Fn_Method_421958; };
    static ::System::Void Method_421958(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52492_METHOD_421958_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52492_METHOD_421958_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_421959 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_421959 { static constexpr ::std::uintptr_t rva = 0xE5781A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_421959"; using Fn = Fn_Method_421959; };
    static ::System::Int32 Method_421959(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52492_METHOD_421959_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52492_METHOD_421959_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52492) == 0x10, "Type_52492 size mismatch");
UNITYSDK_DIAG_POP
