#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52475_METHOD_413419_OFFSET UNITYSDK_OFFSET(0xBF28D40)
#define TYPE_52475_METHOD_413420_OFFSET UNITYSDK_OFFSET(0xBF28AB0)
#define TYPE_52475_METHOD_413421_OFFSET UNITYSDK_OFFSET(0xBF28680)

namespace offsets {
struct Type_52475_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52475u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_413419 = 0xBF28D40u;
    static constexpr ::std::uintptr_t kRva_Method_413420 = 0xBF28AB0u;
    static constexpr ::std::uintptr_t kRva_Method_413421 = 0xBF28680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52475_TypeDefinitionIndex = 52475u;
#pragma pack(push, 1)
class Type_52475 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_413419 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_413419 { static constexpr ::std::uintptr_t rva = 0xBF28D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_413419"; using Fn = Fn_Method_413419; };
    ::System::Void Method_413419(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52475_METHOD_413419_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52475_METHOD_413419_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_413420 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_413420 { static constexpr ::std::uintptr_t rva = 0xBF28AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_413420"; using Fn = Fn_Method_413420; };
    static ::System::Void Method_413420(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52475_METHOD_413420_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52475_METHOD_413420_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_413421 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_413421 { static constexpr ::std::uintptr_t rva = 0xBF28680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_413421"; using Fn = Fn_Method_413421; };
    static ::System::Int32 Method_413421(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52475_METHOD_413421_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52475_METHOD_413421_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52475) == 0x10, "Type_52475 size mismatch");
UNITYSDK_DIAG_POP
