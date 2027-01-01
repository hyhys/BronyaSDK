#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52588_METHOD_422245_OFFSET UNITYSDK_OFFSET(0xD4F1160)
#define TYPE_52588_METHOD_422246_OFFSET UNITYSDK_OFFSET(0xD4F0ED0)
#define TYPE_52588_METHOD_422247_OFFSET UNITYSDK_OFFSET(0xD4F0AA0)

namespace offsets {
struct Type_52588_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52588u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422245 = 0xD4F1160u;
    static constexpr ::std::uintptr_t kRva_Method_422246 = 0xD4F0ED0u;
    static constexpr ::std::uintptr_t kRva_Method_422247 = 0xD4F0AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52588_TypeDefinitionIndex = 52588u;
#pragma pack(push, 1)
class Type_52588 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422245 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422245 { static constexpr ::std::uintptr_t rva = 0xD4F1160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422245"; using Fn = Fn_Method_422245; };
    ::System::Void Method_422245(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52588_METHOD_422245_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52588_METHOD_422245_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422246 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422246 { static constexpr ::std::uintptr_t rva = 0xD4F0ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422246"; using Fn = Fn_Method_422246; };
    static ::System::Void Method_422246(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52588_METHOD_422246_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52588_METHOD_422246_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422247 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422247 { static constexpr ::std::uintptr_t rva = 0xD4F0AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422247"; using Fn = Fn_Method_422247; };
    static ::System::Int32 Method_422247(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52588_METHOD_422247_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52588_METHOD_422247_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52588) == 0x10, "Type_52588 size mismatch");
UNITYSDK_DIAG_POP
