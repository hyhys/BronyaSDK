#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52837_METHOD_510069_OFFSET UNITYSDK_OFFSET(0x1619D4C0)
#define TYPE_52837_METHOD_510070_OFFSET UNITYSDK_OFFSET(0x1619D270)
#define TYPE_52837_METHOD_510071_OFFSET UNITYSDK_OFFSET(0x1619CE70)

namespace offsets {
struct Type_52837_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52837u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510069 = 0x1619D4C0u;
    static constexpr ::std::uintptr_t kRva_Method_510070 = 0x1619D270u;
    static constexpr ::std::uintptr_t kRva_Method_510071 = 0x1619CE70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52837_TypeDefinitionIndex = 52837u;
#pragma pack(push, 1)
class Type_52837 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510069 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510069 { static constexpr ::std::uintptr_t rva = 0x1619D4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510069"; using Fn = Fn_Method_510069; };
    ::System::Void Method_510069(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52837_METHOD_510069_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52837_METHOD_510069_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510070 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510070 { static constexpr ::std::uintptr_t rva = 0x1619D270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510070"; using Fn = Fn_Method_510070; };
    static ::System::Void Method_510070(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52837_METHOD_510070_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52837_METHOD_510070_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510071 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510071 { static constexpr ::std::uintptr_t rva = 0x1619CE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510071"; using Fn = Fn_Method_510071; };
    static ::System::Int32 Method_510071(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52837_METHOD_510071_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52837_METHOD_510071_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52837) == 0x10, "Type_52837 size mismatch");
UNITYSDK_DIAG_POP
