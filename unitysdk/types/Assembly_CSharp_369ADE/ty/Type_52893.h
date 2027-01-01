#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52893_METHOD_510237_OFFSET UNITYSDK_OFFSET(0x161B38E0)
#define TYPE_52893_METHOD_510238_OFFSET UNITYSDK_OFFSET(0x161B3690)
#define TYPE_52893_METHOD_510239_OFFSET UNITYSDK_OFFSET(0x161B3290)

namespace offsets {
struct Type_52893_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52893u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510237 = 0x161B38E0u;
    static constexpr ::std::uintptr_t kRva_Method_510238 = 0x161B3690u;
    static constexpr ::std::uintptr_t kRva_Method_510239 = 0x161B3290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52893_TypeDefinitionIndex = 52893u;
#pragma pack(push, 1)
class Type_52893 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510237 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510237 { static constexpr ::std::uintptr_t rva = 0x161B38E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510237"; using Fn = Fn_Method_510237; };
    ::System::Void Method_510237(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52893_METHOD_510237_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52893_METHOD_510237_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510238 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510238 { static constexpr ::std::uintptr_t rva = 0x161B3690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510238"; using Fn = Fn_Method_510238; };
    static ::System::Void Method_510238(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52893_METHOD_510238_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52893_METHOD_510238_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510239 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510239 { static constexpr ::std::uintptr_t rva = 0x161B3290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510239"; using Fn = Fn_Method_510239; };
    static ::System::Int32 Method_510239(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52893_METHOD_510239_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52893_METHOD_510239_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52893) == 0x10, "Type_52893 size mismatch");
UNITYSDK_DIAG_POP
