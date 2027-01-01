#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53724_METHOD_512778_OFFSET UNITYSDK_OFFSET(0x16350790)
#define TYPE_53724_METHOD_512779_OFFSET UNITYSDK_OFFSET(0x16350540)
#define TYPE_53724_METHOD_512780_OFFSET UNITYSDK_OFFSET(0x16350140)

namespace offsets {
struct Type_53724_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53724u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512778 = 0x16350790u;
    static constexpr ::std::uintptr_t kRva_Method_512779 = 0x16350540u;
    static constexpr ::std::uintptr_t kRva_Method_512780 = 0x16350140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53724_TypeDefinitionIndex = 53724u;
#pragma pack(push, 1)
class Type_53724 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512778 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512778 { static constexpr ::std::uintptr_t rva = 0x16350790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512778"; using Fn = Fn_Method_512778; };
    ::System::Void Method_512778(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53724_METHOD_512778_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53724_METHOD_512778_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512779 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512779 { static constexpr ::std::uintptr_t rva = 0x16350540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512779"; using Fn = Fn_Method_512779; };
    static ::System::Void Method_512779(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53724_METHOD_512779_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53724_METHOD_512779_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512780 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512780 { static constexpr ::std::uintptr_t rva = 0x16350140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512780"; using Fn = Fn_Method_512780; };
    static ::System::Int32 Method_512780(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53724_METHOD_512780_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53724_METHOD_512780_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53724) == 0x10, "Type_53724 size mismatch");
UNITYSDK_DIAG_POP
