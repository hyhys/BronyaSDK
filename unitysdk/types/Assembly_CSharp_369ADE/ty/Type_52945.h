#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52945_METHOD_510393_OFFSET UNITYSDK_OFFSET(0x161C8420)
#define TYPE_52945_METHOD_510394_OFFSET UNITYSDK_OFFSET(0x161C81D0)
#define TYPE_52945_METHOD_510395_OFFSET UNITYSDK_OFFSET(0x161C7DD0)

namespace offsets {
struct Type_52945_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52945u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510393 = 0x161C8420u;
    static constexpr ::std::uintptr_t kRva_Method_510394 = 0x161C81D0u;
    static constexpr ::std::uintptr_t kRva_Method_510395 = 0x161C7DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52945_TypeDefinitionIndex = 52945u;
#pragma pack(push, 1)
class Type_52945 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510393 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510393 { static constexpr ::std::uintptr_t rva = 0x161C8420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510393"; using Fn = Fn_Method_510393; };
    ::System::Void Method_510393(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52945_METHOD_510393_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52945_METHOD_510393_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510394 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510394 { static constexpr ::std::uintptr_t rva = 0x161C81D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510394"; using Fn = Fn_Method_510394; };
    static ::System::Void Method_510394(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52945_METHOD_510394_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52945_METHOD_510394_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510395 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510395 { static constexpr ::std::uintptr_t rva = 0x161C7DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510395"; using Fn = Fn_Method_510395; };
    static ::System::Int32 Method_510395(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52945_METHOD_510395_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52945_METHOD_510395_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52945) == 0x10, "Type_52945 size mismatch");
UNITYSDK_DIAG_POP
