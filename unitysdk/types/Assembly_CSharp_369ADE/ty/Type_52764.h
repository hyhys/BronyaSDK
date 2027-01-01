#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52764_METHOD_509850_OFFSET UNITYSDK_OFFSET(0x16180680)
#define TYPE_52764_METHOD_509851_OFFSET UNITYSDK_OFFSET(0x16180430)
#define TYPE_52764_METHOD_509852_OFFSET UNITYSDK_OFFSET(0x16180030)

namespace offsets {
struct Type_52764_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52764u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_509850 = 0x16180680u;
    static constexpr ::std::uintptr_t kRva_Method_509851 = 0x16180430u;
    static constexpr ::std::uintptr_t kRva_Method_509852 = 0x16180030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52764_TypeDefinitionIndex = 52764u;
#pragma pack(push, 1)
class Type_52764 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_509850 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_509850 { static constexpr ::std::uintptr_t rva = 0x16180680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509850"; using Fn = Fn_Method_509850; };
    ::System::Void Method_509850(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52764_METHOD_509850_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52764_METHOD_509850_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_509851 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509851 { static constexpr ::std::uintptr_t rva = 0x16180430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509851"; using Fn = Fn_Method_509851; };
    static ::System::Void Method_509851(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52764_METHOD_509851_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52764_METHOD_509851_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_509852 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509852 { static constexpr ::std::uintptr_t rva = 0x16180030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509852"; using Fn = Fn_Method_509852; };
    static ::System::Int32 Method_509852(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52764_METHOD_509852_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52764_METHOD_509852_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52764) == 0x10, "Type_52764 size mismatch");
UNITYSDK_DIAG_POP
