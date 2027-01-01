#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52686_METHOD_460398_OFFSET UNITYSDK_OFFSET(0xBFCE850)
#define TYPE_52686_METHOD_460399_OFFSET UNITYSDK_OFFSET(0xBFCE5C0)
#define TYPE_52686_METHOD_460400_OFFSET UNITYSDK_OFFSET(0xBFCE190)

namespace offsets {
struct Type_52686_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52686u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_460398 = 0xBFCE850u;
    static constexpr ::std::uintptr_t kRva_Method_460399 = 0xBFCE5C0u;
    static constexpr ::std::uintptr_t kRva_Method_460400 = 0xBFCE190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52686_TypeDefinitionIndex = 52686u;
#pragma pack(push, 1)
class Type_52686 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_460398 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_460398 { static constexpr ::std::uintptr_t rva = 0xBFCE850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_460398"; using Fn = Fn_Method_460398; };
    ::System::Void Method_460398(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52686_METHOD_460398_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52686_METHOD_460398_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_460399 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_460399 { static constexpr ::std::uintptr_t rva = 0xBFCE5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_460399"; using Fn = Fn_Method_460399; };
    static ::System::Void Method_460399(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52686_METHOD_460399_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52686_METHOD_460399_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_460400 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_460400 { static constexpr ::std::uintptr_t rva = 0xBFCE190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_460400"; using Fn = Fn_Method_460400; };
    static ::System::Int32 Method_460400(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52686_METHOD_460400_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52686_METHOD_460400_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52686) == 0x10, "Type_52686 size mismatch");
UNITYSDK_DIAG_POP
