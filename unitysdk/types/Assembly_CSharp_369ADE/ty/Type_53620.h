#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53620_METHOD_512466_OFFSET UNITYSDK_OFFSET(0x16327490)
#define TYPE_53620_METHOD_512467_OFFSET UNITYSDK_OFFSET(0x16327240)
#define TYPE_53620_METHOD_512468_OFFSET UNITYSDK_OFFSET(0x16326E40)

namespace offsets {
struct Type_53620_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53620u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512466 = 0x16327490u;
    static constexpr ::std::uintptr_t kRva_Method_512467 = 0x16327240u;
    static constexpr ::std::uintptr_t kRva_Method_512468 = 0x16326E40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53620_TypeDefinitionIndex = 53620u;
#pragma pack(push, 1)
class Type_53620 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512466 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512466 { static constexpr ::std::uintptr_t rva = 0x16327490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512466"; using Fn = Fn_Method_512466; };
    ::System::Void Method_512466(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53620_METHOD_512466_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53620_METHOD_512466_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512467 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512467 { static constexpr ::std::uintptr_t rva = 0x16327240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512467"; using Fn = Fn_Method_512467; };
    static ::System::Void Method_512467(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53620_METHOD_512467_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53620_METHOD_512467_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512468 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512468 { static constexpr ::std::uintptr_t rva = 0x16326E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512468"; using Fn = Fn_Method_512468; };
    static ::System::Int32 Method_512468(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53620_METHOD_512468_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53620_METHOD_512468_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53620) == 0x10, "Type_53620 size mismatch");
UNITYSDK_DIAG_POP
