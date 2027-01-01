#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52768_METHOD_509862_OFFSET UNITYSDK_OFFSET(0x16182000)
#define TYPE_52768_METHOD_509863_OFFSET UNITYSDK_OFFSET(0x16181DB0)
#define TYPE_52768_METHOD_509864_OFFSET UNITYSDK_OFFSET(0x161819B0)

namespace offsets {
struct Type_52768_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52768u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_509862 = 0x16182000u;
    static constexpr ::std::uintptr_t kRva_Method_509863 = 0x16181DB0u;
    static constexpr ::std::uintptr_t kRva_Method_509864 = 0x161819B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52768_TypeDefinitionIndex = 52768u;
#pragma pack(push, 1)
class Type_52768 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_509862 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_509862 { static constexpr ::std::uintptr_t rva = 0x16182000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509862"; using Fn = Fn_Method_509862; };
    ::System::Void Method_509862(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52768_METHOD_509862_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52768_METHOD_509862_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_509863 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509863 { static constexpr ::std::uintptr_t rva = 0x16181DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509863"; using Fn = Fn_Method_509863; };
    static ::System::Void Method_509863(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52768_METHOD_509863_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52768_METHOD_509863_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_509864 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509864 { static constexpr ::std::uintptr_t rva = 0x161819B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509864"; using Fn = Fn_Method_509864; };
    static ::System::Int32 Method_509864(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52768_METHOD_509864_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52768_METHOD_509864_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52768) == 0x10, "Type_52768 size mismatch");
UNITYSDK_DIAG_POP
