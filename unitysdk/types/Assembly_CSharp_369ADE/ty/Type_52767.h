#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52767_METHOD_509859_OFFSET UNITYSDK_OFFSET(0x161819A0)
#define TYPE_52767_METHOD_509860_OFFSET UNITYSDK_OFFSET(0x16181750)
#define TYPE_52767_METHOD_509861_OFFSET UNITYSDK_OFFSET(0x16181350)

namespace offsets {
struct Type_52767_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52767u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_509859 = 0x161819A0u;
    static constexpr ::std::uintptr_t kRva_Method_509860 = 0x16181750u;
    static constexpr ::std::uintptr_t kRva_Method_509861 = 0x16181350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52767_TypeDefinitionIndex = 52767u;
#pragma pack(push, 1)
class Type_52767 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_509859 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_509859 { static constexpr ::std::uintptr_t rva = 0x161819A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509859"; using Fn = Fn_Method_509859; };
    ::System::Void Method_509859(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52767_METHOD_509859_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52767_METHOD_509859_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_509860 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509860 { static constexpr ::std::uintptr_t rva = 0x16181750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509860"; using Fn = Fn_Method_509860; };
    static ::System::Void Method_509860(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52767_METHOD_509860_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52767_METHOD_509860_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_509861 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509861 { static constexpr ::std::uintptr_t rva = 0x16181350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509861"; using Fn = Fn_Method_509861; };
    static ::System::Int32 Method_509861(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52767_METHOD_509861_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52767_METHOD_509861_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52767) == 0x10, "Type_52767 size mismatch");
UNITYSDK_DIAG_POP
