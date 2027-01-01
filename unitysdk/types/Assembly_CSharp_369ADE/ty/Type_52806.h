#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52806_METHOD_509976_OFFSET UNITYSDK_OFFSET(0x161910C0)
#define TYPE_52806_METHOD_509977_OFFSET UNITYSDK_OFFSET(0x16190E70)
#define TYPE_52806_METHOD_509978_OFFSET UNITYSDK_OFFSET(0x16190A70)

namespace offsets {
struct Type_52806_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52806u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_509976 = 0x161910C0u;
    static constexpr ::std::uintptr_t kRva_Method_509977 = 0x16190E70u;
    static constexpr ::std::uintptr_t kRva_Method_509978 = 0x16190A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52806_TypeDefinitionIndex = 52806u;
#pragma pack(push, 1)
class Type_52806 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_509976 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_509976 { static constexpr ::std::uintptr_t rva = 0x161910C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509976"; using Fn = Fn_Method_509976; };
    ::System::Void Method_509976(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52806_METHOD_509976_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52806_METHOD_509976_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_509977 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509977 { static constexpr ::std::uintptr_t rva = 0x16190E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509977"; using Fn = Fn_Method_509977; };
    static ::System::Void Method_509977(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52806_METHOD_509977_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52806_METHOD_509977_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_509978 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509978 { static constexpr ::std::uintptr_t rva = 0x16190A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509978"; using Fn = Fn_Method_509978; };
    static ::System::Int32 Method_509978(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52806_METHOD_509978_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52806_METHOD_509978_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52806) == 0x10, "Type_52806 size mismatch");
UNITYSDK_DIAG_POP
