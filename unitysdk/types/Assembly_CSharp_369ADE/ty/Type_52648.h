#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52648_METHOD_425144_OFFSET UNITYSDK_OFFSET(0xCE8BE60)
#define TYPE_52648_METHOD_425145_OFFSET UNITYSDK_OFFSET(0xCE8BBD0)
#define TYPE_52648_METHOD_425146_OFFSET UNITYSDK_OFFSET(0xCE8B7A0)

namespace offsets {
struct Type_52648_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52648u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_425144 = 0xCE8BE60u;
    static constexpr ::std::uintptr_t kRva_Method_425145 = 0xCE8BBD0u;
    static constexpr ::std::uintptr_t kRva_Method_425146 = 0xCE8B7A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52648_TypeDefinitionIndex = 52648u;
#pragma pack(push, 1)
class Type_52648 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_425144 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_425144 { static constexpr ::std::uintptr_t rva = 0xCE8BE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_425144"; using Fn = Fn_Method_425144; };
    ::System::Void Method_425144(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52648_METHOD_425144_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52648_METHOD_425144_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_425145 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_425145 { static constexpr ::std::uintptr_t rva = 0xCE8BBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_425145"; using Fn = Fn_Method_425145; };
    static ::System::Void Method_425145(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52648_METHOD_425145_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52648_METHOD_425145_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_425146 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_425146 { static constexpr ::std::uintptr_t rva = 0xCE8B7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_425146"; using Fn = Fn_Method_425146; };
    static ::System::Int32 Method_425146(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52648_METHOD_425146_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52648_METHOD_425146_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52648) == 0x10, "Type_52648 size mismatch");
UNITYSDK_DIAG_POP
