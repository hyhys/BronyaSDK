#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52843_METHOD_510087_OFFSET UNITYSDK_OFFSET(0x1619FB00)
#define TYPE_52843_METHOD_510088_OFFSET UNITYSDK_OFFSET(0x1619F8B0)
#define TYPE_52843_METHOD_510089_OFFSET UNITYSDK_OFFSET(0x1619F4B0)

namespace offsets {
struct Type_52843_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52843u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510087 = 0x1619FB00u;
    static constexpr ::std::uintptr_t kRva_Method_510088 = 0x1619F8B0u;
    static constexpr ::std::uintptr_t kRva_Method_510089 = 0x1619F4B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52843_TypeDefinitionIndex = 52843u;
#pragma pack(push, 1)
class Type_52843 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510087 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510087 { static constexpr ::std::uintptr_t rva = 0x1619FB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510087"; using Fn = Fn_Method_510087; };
    ::System::Void Method_510087(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52843_METHOD_510087_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52843_METHOD_510087_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510088 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510088 { static constexpr ::std::uintptr_t rva = 0x1619F8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510088"; using Fn = Fn_Method_510088; };
    static ::System::Void Method_510088(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52843_METHOD_510088_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52843_METHOD_510088_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510089 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510089 { static constexpr ::std::uintptr_t rva = 0x1619F4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510089"; using Fn = Fn_Method_510089; };
    static ::System::Int32 Method_510089(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52843_METHOD_510089_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52843_METHOD_510089_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52843) == 0x10, "Type_52843 size mismatch");
UNITYSDK_DIAG_POP
