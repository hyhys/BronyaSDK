#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52541_METHOD_422104_OFFSET UNITYSDK_OFFSET(0xDA90620)
#define TYPE_52541_METHOD_422105_OFFSET UNITYSDK_OFFSET(0xDA90390)
#define TYPE_52541_METHOD_422106_OFFSET UNITYSDK_OFFSET(0xDA8FF60)

namespace offsets {
struct Type_52541_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52541u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422104 = 0xDA90620u;
    static constexpr ::std::uintptr_t kRva_Method_422105 = 0xDA90390u;
    static constexpr ::std::uintptr_t kRva_Method_422106 = 0xDA8FF60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52541_TypeDefinitionIndex = 52541u;
#pragma pack(push, 1)
class Type_52541 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422104 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422104 { static constexpr ::std::uintptr_t rva = 0xDA90620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422104"; using Fn = Fn_Method_422104; };
    ::System::Void Method_422104(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52541_METHOD_422104_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52541_METHOD_422104_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422105 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422105 { static constexpr ::std::uintptr_t rva = 0xDA90390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422105"; using Fn = Fn_Method_422105; };
    static ::System::Void Method_422105(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52541_METHOD_422105_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52541_METHOD_422105_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422106 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422106 { static constexpr ::std::uintptr_t rva = 0xDA8FF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422106"; using Fn = Fn_Method_422106; };
    static ::System::Int32 Method_422106(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52541_METHOD_422106_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52541_METHOD_422106_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52541) == 0x10, "Type_52541 size mismatch");
UNITYSDK_DIAG_POP
