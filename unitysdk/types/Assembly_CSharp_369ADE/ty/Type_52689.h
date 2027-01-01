#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52689_METHOD_463026_OFFSET UNITYSDK_OFFSET(0xF580B10)
#define TYPE_52689_METHOD_463027_OFFSET UNITYSDK_OFFSET(0xF580880)
#define TYPE_52689_METHOD_463028_OFFSET UNITYSDK_OFFSET(0xF580450)

namespace offsets {
struct Type_52689_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52689u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_463026 = 0xF580B10u;
    static constexpr ::std::uintptr_t kRva_Method_463027 = 0xF580880u;
    static constexpr ::std::uintptr_t kRva_Method_463028 = 0xF580450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52689_TypeDefinitionIndex = 52689u;
#pragma pack(push, 1)
class Type_52689 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_463026 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_463026 { static constexpr ::std::uintptr_t rva = 0xF580B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_463026"; using Fn = Fn_Method_463026; };
    ::System::Void Method_463026(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52689_METHOD_463026_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52689_METHOD_463026_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_463027 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_463027 { static constexpr ::std::uintptr_t rva = 0xF580880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_463027"; using Fn = Fn_Method_463027; };
    static ::System::Void Method_463027(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52689_METHOD_463027_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52689_METHOD_463027_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_463028 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_463028 { static constexpr ::std::uintptr_t rva = 0xF580450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_463028"; using Fn = Fn_Method_463028; };
    static ::System::Int32 Method_463028(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52689_METHOD_463028_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52689_METHOD_463028_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52689) == 0x10, "Type_52689 size mismatch");
UNITYSDK_DIAG_POP
