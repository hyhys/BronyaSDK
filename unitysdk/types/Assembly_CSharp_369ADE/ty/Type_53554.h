#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53554_METHOD_512268_OFFSET UNITYSDK_OFFSET(0x162C9380)
#define TYPE_53554_METHOD_512269_OFFSET UNITYSDK_OFFSET(0x162C9130)
#define TYPE_53554_METHOD_512270_OFFSET UNITYSDK_OFFSET(0x162C8D30)

namespace offsets {
struct Type_53554_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53554u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512268 = 0x162C9380u;
    static constexpr ::std::uintptr_t kRva_Method_512269 = 0x162C9130u;
    static constexpr ::std::uintptr_t kRva_Method_512270 = 0x162C8D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53554_TypeDefinitionIndex = 53554u;
#pragma pack(push, 1)
class Type_53554 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512268 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512268 { static constexpr ::std::uintptr_t rva = 0x162C9380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512268"; using Fn = Fn_Method_512268; };
    ::System::Void Method_512268(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53554_METHOD_512268_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53554_METHOD_512268_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512269 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512269 { static constexpr ::std::uintptr_t rva = 0x162C9130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512269"; using Fn = Fn_Method_512269; };
    static ::System::Void Method_512269(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53554_METHOD_512269_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53554_METHOD_512269_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512270 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512270 { static constexpr ::std::uintptr_t rva = 0x162C8D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512270"; using Fn = Fn_Method_512270; };
    static ::System::Int32 Method_512270(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53554_METHOD_512270_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53554_METHOD_512270_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53554) == 0x10, "Type_53554 size mismatch");
UNITYSDK_DIAG_POP
