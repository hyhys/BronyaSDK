#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53733_METHOD_512805_OFFSET UNITYSDK_OFFSET(0x16354090)
#define TYPE_53733_METHOD_512806_OFFSET UNITYSDK_OFFSET(0x16353E40)
#define TYPE_53733_METHOD_512807_OFFSET UNITYSDK_OFFSET(0x16353A40)

namespace offsets {
struct Type_53733_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53733u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512805 = 0x16354090u;
    static constexpr ::std::uintptr_t kRva_Method_512806 = 0x16353E40u;
    static constexpr ::std::uintptr_t kRva_Method_512807 = 0x16353A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53733_TypeDefinitionIndex = 53733u;
#pragma pack(push, 1)
class Type_53733 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512805 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512805 { static constexpr ::std::uintptr_t rva = 0x16354090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512805"; using Fn = Fn_Method_512805; };
    ::System::Void Method_512805(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53733_METHOD_512805_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53733_METHOD_512805_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512806 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512806 { static constexpr ::std::uintptr_t rva = 0x16353E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512806"; using Fn = Fn_Method_512806; };
    static ::System::Void Method_512806(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53733_METHOD_512806_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53733_METHOD_512806_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512807 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512807 { static constexpr ::std::uintptr_t rva = 0x16353A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512807"; using Fn = Fn_Method_512807; };
    static ::System::Int32 Method_512807(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53733_METHOD_512807_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53733_METHOD_512807_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53733) == 0x10, "Type_53733 size mismatch");
UNITYSDK_DIAG_POP
