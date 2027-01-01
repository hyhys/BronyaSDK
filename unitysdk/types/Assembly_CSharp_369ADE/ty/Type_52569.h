#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52569_METHOD_422188_OFFSET UNITYSDK_OFFSET(0x170A43F0)
#define TYPE_52569_METHOD_422189_OFFSET UNITYSDK_OFFSET(0x170A4160)
#define TYPE_52569_METHOD_422190_OFFSET UNITYSDK_OFFSET(0x170A3D30)

namespace offsets {
struct Type_52569_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52569u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422188 = 0x170A43F0u;
    static constexpr ::std::uintptr_t kRva_Method_422189 = 0x170A4160u;
    static constexpr ::std::uintptr_t kRva_Method_422190 = 0x170A3D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52569_TypeDefinitionIndex = 52569u;
#pragma pack(push, 1)
class Type_52569 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422188 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422188 { static constexpr ::std::uintptr_t rva = 0x170A43F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422188"; using Fn = Fn_Method_422188; };
    ::System::Void Method_422188(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52569_METHOD_422188_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52569_METHOD_422188_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422189 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422189 { static constexpr ::std::uintptr_t rva = 0x170A4160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422189"; using Fn = Fn_Method_422189; };
    static ::System::Void Method_422189(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52569_METHOD_422189_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52569_METHOD_422189_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422190 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422190 { static constexpr ::std::uintptr_t rva = 0x170A3D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422190"; using Fn = Fn_Method_422190; };
    static ::System::Int32 Method_422190(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52569_METHOD_422190_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52569_METHOD_422190_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52569) == 0x10, "Type_52569 size mismatch");
UNITYSDK_DIAG_POP
