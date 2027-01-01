#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53633_METHOD_512505_OFFSET UNITYSDK_OFFSET(0x1632C710)
#define TYPE_53633_METHOD_512506_OFFSET UNITYSDK_OFFSET(0x1632C4C0)
#define TYPE_53633_METHOD_512507_OFFSET UNITYSDK_OFFSET(0x1632C0C0)

namespace offsets {
struct Type_53633_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53633u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512505 = 0x1632C710u;
    static constexpr ::std::uintptr_t kRva_Method_512506 = 0x1632C4C0u;
    static constexpr ::std::uintptr_t kRva_Method_512507 = 0x1632C0C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53633_TypeDefinitionIndex = 53633u;
#pragma pack(push, 1)
class Type_53633 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512505 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512505 { static constexpr ::std::uintptr_t rva = 0x1632C710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512505"; using Fn = Fn_Method_512505; };
    ::System::Void Method_512505(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53633_METHOD_512505_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53633_METHOD_512505_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512506 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512506 { static constexpr ::std::uintptr_t rva = 0x1632C4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512506"; using Fn = Fn_Method_512506; };
    static ::System::Void Method_512506(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53633_METHOD_512506_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53633_METHOD_512506_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512507 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512507 { static constexpr ::std::uintptr_t rva = 0x1632C0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512507"; using Fn = Fn_Method_512507; };
    static ::System::Int32 Method_512507(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53633_METHOD_512507_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53633_METHOD_512507_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53633) == 0x10, "Type_53633 size mismatch");
UNITYSDK_DIAG_POP
