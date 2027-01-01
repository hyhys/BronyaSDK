#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52761_METHOD_509841_OFFSET UNITYSDK_OFFSET(0x1617F360)
#define TYPE_52761_METHOD_509842_OFFSET UNITYSDK_OFFSET(0x1617F110)
#define TYPE_52761_METHOD_509843_OFFSET UNITYSDK_OFFSET(0x1617ED10)

namespace offsets {
struct Type_52761_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52761u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_509841 = 0x1617F360u;
    static constexpr ::std::uintptr_t kRva_Method_509842 = 0x1617F110u;
    static constexpr ::std::uintptr_t kRva_Method_509843 = 0x1617ED10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52761_TypeDefinitionIndex = 52761u;
#pragma pack(push, 1)
class Type_52761 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_509841 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_509841 { static constexpr ::std::uintptr_t rva = 0x1617F360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509841"; using Fn = Fn_Method_509841; };
    ::System::Void Method_509841(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52761_METHOD_509841_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52761_METHOD_509841_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_509842 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509842 { static constexpr ::std::uintptr_t rva = 0x1617F110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509842"; using Fn = Fn_Method_509842; };
    static ::System::Void Method_509842(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52761_METHOD_509842_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52761_METHOD_509842_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_509843 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509843 { static constexpr ::std::uintptr_t rva = 0x1617ED10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509843"; using Fn = Fn_Method_509843; };
    static ::System::Int32 Method_509843(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52761_METHOD_509843_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52761_METHOD_509843_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52761) == 0x10, "Type_52761 size mismatch");
UNITYSDK_DIAG_POP
