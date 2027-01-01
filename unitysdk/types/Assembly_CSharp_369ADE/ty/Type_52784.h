#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52784_METHOD_509910_OFFSET UNITYSDK_OFFSET(0x16188580)
#define TYPE_52784_METHOD_509911_OFFSET UNITYSDK_OFFSET(0x16188330)
#define TYPE_52784_METHOD_509912_OFFSET UNITYSDK_OFFSET(0x16187F30)

namespace offsets {
struct Type_52784_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52784u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_509910 = 0x16188580u;
    static constexpr ::std::uintptr_t kRva_Method_509911 = 0x16188330u;
    static constexpr ::std::uintptr_t kRva_Method_509912 = 0x16187F30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52784_TypeDefinitionIndex = 52784u;
#pragma pack(push, 1)
class Type_52784 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_509910 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_509910 { static constexpr ::std::uintptr_t rva = 0x16188580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509910"; using Fn = Fn_Method_509910; };
    ::System::Void Method_509910(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52784_METHOD_509910_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52784_METHOD_509910_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_509911 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509911 { static constexpr ::std::uintptr_t rva = 0x16188330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509911"; using Fn = Fn_Method_509911; };
    static ::System::Void Method_509911(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52784_METHOD_509911_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52784_METHOD_509911_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_509912 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509912 { static constexpr ::std::uintptr_t rva = 0x16187F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509912"; using Fn = Fn_Method_509912; };
    static ::System::Int32 Method_509912(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52784_METHOD_509912_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52784_METHOD_509912_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52784) == 0x10, "Type_52784 size mismatch");
UNITYSDK_DIAG_POP
