#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52802_METHOD_509964_OFFSET UNITYSDK_OFFSET(0x1618F760)
#define TYPE_52802_METHOD_509965_OFFSET UNITYSDK_OFFSET(0x1618F510)
#define TYPE_52802_METHOD_509966_OFFSET UNITYSDK_OFFSET(0x1618F110)

namespace offsets {
struct Type_52802_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52802u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_509964 = 0x1618F760u;
    static constexpr ::std::uintptr_t kRva_Method_509965 = 0x1618F510u;
    static constexpr ::std::uintptr_t kRva_Method_509966 = 0x1618F110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52802_TypeDefinitionIndex = 52802u;
#pragma pack(push, 1)
class Type_52802 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_509964 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_509964 { static constexpr ::std::uintptr_t rva = 0x1618F760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509964"; using Fn = Fn_Method_509964; };
    ::System::Void Method_509964(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52802_METHOD_509964_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52802_METHOD_509964_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_509965 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509965 { static constexpr ::std::uintptr_t rva = 0x1618F510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509965"; using Fn = Fn_Method_509965; };
    static ::System::Void Method_509965(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52802_METHOD_509965_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52802_METHOD_509965_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_509966 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509966 { static constexpr ::std::uintptr_t rva = 0x1618F110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509966"; using Fn = Fn_Method_509966; };
    static ::System::Int32 Method_509966(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52802_METHOD_509966_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52802_METHOD_509966_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52802) == 0x10, "Type_52802 size mismatch");
UNITYSDK_DIAG_POP
