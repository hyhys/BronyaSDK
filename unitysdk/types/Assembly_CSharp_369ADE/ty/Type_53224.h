#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53224_METHOD_511278_OFFSET UNITYSDK_OFFSET(0x162462F0)
#define TYPE_53224_METHOD_511279_OFFSET UNITYSDK_OFFSET(0x162460A0)
#define TYPE_53224_METHOD_511280_OFFSET UNITYSDK_OFFSET(0x16245CA0)

namespace offsets {
struct Type_53224_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53224u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511278 = 0x162462F0u;
    static constexpr ::std::uintptr_t kRva_Method_511279 = 0x162460A0u;
    static constexpr ::std::uintptr_t kRva_Method_511280 = 0x16245CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53224_TypeDefinitionIndex = 53224u;
#pragma pack(push, 1)
class Type_53224 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511278 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511278 { static constexpr ::std::uintptr_t rva = 0x162462F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511278"; using Fn = Fn_Method_511278; };
    ::System::Void Method_511278(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53224_METHOD_511278_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53224_METHOD_511278_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511279 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511279 { static constexpr ::std::uintptr_t rva = 0x162460A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511279"; using Fn = Fn_Method_511279; };
    static ::System::Void Method_511279(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53224_METHOD_511279_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53224_METHOD_511279_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511280 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511280 { static constexpr ::std::uintptr_t rva = 0x16245CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511280"; using Fn = Fn_Method_511280; };
    static ::System::Int32 Method_511280(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53224_METHOD_511280_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53224_METHOD_511280_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53224) == 0x10, "Type_53224 size mismatch");
UNITYSDK_DIAG_POP
