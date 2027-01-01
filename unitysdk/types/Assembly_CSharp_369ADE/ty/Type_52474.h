#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52474_METHOD_413416_OFFSET UNITYSDK_OFFSET(0xDAEA820)
#define TYPE_52474_METHOD_413417_OFFSET UNITYSDK_OFFSET(0xDAEA590)
#define TYPE_52474_METHOD_413418_OFFSET UNITYSDK_OFFSET(0xDAEA160)

namespace offsets {
struct Type_52474_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52474u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_413416 = 0xDAEA820u;
    static constexpr ::std::uintptr_t kRva_Method_413417 = 0xDAEA590u;
    static constexpr ::std::uintptr_t kRva_Method_413418 = 0xDAEA160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52474_TypeDefinitionIndex = 52474u;
#pragma pack(push, 1)
class Type_52474 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_413416 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_413416 { static constexpr ::std::uintptr_t rva = 0xDAEA820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_413416"; using Fn = Fn_Method_413416; };
    ::System::Void Method_413416(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52474_METHOD_413416_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52474_METHOD_413416_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_413417 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_413417 { static constexpr ::std::uintptr_t rva = 0xDAEA590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_413417"; using Fn = Fn_Method_413417; };
    static ::System::Void Method_413417(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52474_METHOD_413417_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52474_METHOD_413417_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_413418 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_413418 { static constexpr ::std::uintptr_t rva = 0xDAEA160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_413418"; using Fn = Fn_Method_413418; };
    static ::System::Int32 Method_413418(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52474_METHOD_413418_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52474_METHOD_413418_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52474) == 0x10, "Type_52474 size mismatch");
UNITYSDK_DIAG_POP
