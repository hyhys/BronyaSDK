#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52473_METHOD_413413_OFFSET UNITYSDK_OFFSET(0xF2F5FF0)
#define TYPE_52473_METHOD_413414_OFFSET UNITYSDK_OFFSET(0xF2F5D60)
#define TYPE_52473_METHOD_413415_OFFSET UNITYSDK_OFFSET(0xF2F5930)

namespace offsets {
struct Type_52473_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52473u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_413413 = 0xF2F5FF0u;
    static constexpr ::std::uintptr_t kRva_Method_413414 = 0xF2F5D60u;
    static constexpr ::std::uintptr_t kRva_Method_413415 = 0xF2F5930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52473_TypeDefinitionIndex = 52473u;
#pragma pack(push, 1)
class Type_52473 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_413413 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_413413 { static constexpr ::std::uintptr_t rva = 0xF2F5FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_413413"; using Fn = Fn_Method_413413; };
    ::System::Void Method_413413(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52473_METHOD_413413_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52473_METHOD_413413_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_413414 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_413414 { static constexpr ::std::uintptr_t rva = 0xF2F5D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_413414"; using Fn = Fn_Method_413414; };
    static ::System::Void Method_413414(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52473_METHOD_413414_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52473_METHOD_413414_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_413415 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_413415 { static constexpr ::std::uintptr_t rva = 0xF2F5930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_413415"; using Fn = Fn_Method_413415; };
    static ::System::Int32 Method_413415(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52473_METHOD_413415_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52473_METHOD_413415_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52473) == 0x10, "Type_52473 size mismatch");
UNITYSDK_DIAG_POP
