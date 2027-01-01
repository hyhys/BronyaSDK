#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52526_METHOD_422059_OFFSET UNITYSDK_OFFSET(0xCF1C4F0)
#define TYPE_52526_METHOD_422060_OFFSET UNITYSDK_OFFSET(0xCF1C260)
#define TYPE_52526_METHOD_422061_OFFSET UNITYSDK_OFFSET(0xCF1BE30)

namespace offsets {
struct Type_52526_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52526u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422059 = 0xCF1C4F0u;
    static constexpr ::std::uintptr_t kRva_Method_422060 = 0xCF1C260u;
    static constexpr ::std::uintptr_t kRva_Method_422061 = 0xCF1BE30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52526_TypeDefinitionIndex = 52526u;
#pragma pack(push, 1)
class Type_52526 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422059 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422059 { static constexpr ::std::uintptr_t rva = 0xCF1C4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422059"; using Fn = Fn_Method_422059; };
    ::System::Void Method_422059(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52526_METHOD_422059_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52526_METHOD_422059_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422060 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422060 { static constexpr ::std::uintptr_t rva = 0xCF1C260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422060"; using Fn = Fn_Method_422060; };
    static ::System::Void Method_422060(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52526_METHOD_422060_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52526_METHOD_422060_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422061 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422061 { static constexpr ::std::uintptr_t rva = 0xCF1BE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422061"; using Fn = Fn_Method_422061; };
    static ::System::Int32 Method_422061(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52526_METHOD_422061_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52526_METHOD_422061_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52526) == 0x10, "Type_52526 size mismatch");
UNITYSDK_DIAG_POP
