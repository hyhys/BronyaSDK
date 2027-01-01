#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53606_METHOD_512424_OFFSET UNITYSDK_OFFSET(0x16321BB0)
#define TYPE_53606_METHOD_512425_OFFSET UNITYSDK_OFFSET(0x16321960)
#define TYPE_53606_METHOD_512426_OFFSET UNITYSDK_OFFSET(0x16321560)

namespace offsets {
struct Type_53606_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53606u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512424 = 0x16321BB0u;
    static constexpr ::std::uintptr_t kRva_Method_512425 = 0x16321960u;
    static constexpr ::std::uintptr_t kRva_Method_512426 = 0x16321560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53606_TypeDefinitionIndex = 53606u;
#pragma pack(push, 1)
class Type_53606 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512424 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512424 { static constexpr ::std::uintptr_t rva = 0x16321BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512424"; using Fn = Fn_Method_512424; };
    ::System::Void Method_512424(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53606_METHOD_512424_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53606_METHOD_512424_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512425 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512425 { static constexpr ::std::uintptr_t rva = 0x16321960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512425"; using Fn = Fn_Method_512425; };
    static ::System::Void Method_512425(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53606_METHOD_512425_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53606_METHOD_512425_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512426 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512426 { static constexpr ::std::uintptr_t rva = 0x16321560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512426"; using Fn = Fn_Method_512426; };
    static ::System::Int32 Method_512426(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53606_METHOD_512426_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53606_METHOD_512426_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53606) == 0x10, "Type_53606 size mismatch");
UNITYSDK_DIAG_POP
