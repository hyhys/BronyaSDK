#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52835_METHOD_510063_OFFSET UNITYSDK_OFFSET(0x1619C800)
#define TYPE_52835_METHOD_510064_OFFSET UNITYSDK_OFFSET(0x1619C5B0)
#define TYPE_52835_METHOD_510065_OFFSET UNITYSDK_OFFSET(0x1619C1B0)

namespace offsets {
struct Type_52835_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52835u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510063 = 0x1619C800u;
    static constexpr ::std::uintptr_t kRva_Method_510064 = 0x1619C5B0u;
    static constexpr ::std::uintptr_t kRva_Method_510065 = 0x1619C1B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52835_TypeDefinitionIndex = 52835u;
#pragma pack(push, 1)
class Type_52835 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510063 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510063 { static constexpr ::std::uintptr_t rva = 0x1619C800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510063"; using Fn = Fn_Method_510063; };
    ::System::Void Method_510063(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52835_METHOD_510063_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52835_METHOD_510063_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510064 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510064 { static constexpr ::std::uintptr_t rva = 0x1619C5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510064"; using Fn = Fn_Method_510064; };
    static ::System::Void Method_510064(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52835_METHOD_510064_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52835_METHOD_510064_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510065 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510065 { static constexpr ::std::uintptr_t rva = 0x1619C1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510065"; using Fn = Fn_Method_510065; };
    static ::System::Int32 Method_510065(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52835_METHOD_510065_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52835_METHOD_510065_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52835) == 0x10, "Type_52835 size mismatch");
UNITYSDK_DIAG_POP
