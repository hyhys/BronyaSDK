#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52713_METHOD_467841_OFFSET UNITYSDK_OFFSET(0xBFFAC80)
#define TYPE_52713_METHOD_467842_OFFSET UNITYSDK_OFFSET(0xBFFA9F0)
#define TYPE_52713_METHOD_467843_OFFSET UNITYSDK_OFFSET(0xBFFA5C0)

namespace offsets {
struct Type_52713_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52713u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_467841 = 0xBFFAC80u;
    static constexpr ::std::uintptr_t kRva_Method_467842 = 0xBFFA9F0u;
    static constexpr ::std::uintptr_t kRva_Method_467843 = 0xBFFA5C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52713_TypeDefinitionIndex = 52713u;
#pragma pack(push, 1)
class Type_52713 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_467841 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_467841 { static constexpr ::std::uintptr_t rva = 0xBFFAC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_467841"; using Fn = Fn_Method_467841; };
    ::System::Void Method_467841(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52713_METHOD_467841_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52713_METHOD_467841_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_467842 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_467842 { static constexpr ::std::uintptr_t rva = 0xBFFA9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_467842"; using Fn = Fn_Method_467842; };
    static ::System::Void Method_467842(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52713_METHOD_467842_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52713_METHOD_467842_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_467843 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_467843 { static constexpr ::std::uintptr_t rva = 0xBFFA5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_467843"; using Fn = Fn_Method_467843; };
    static ::System::Int32 Method_467843(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52713_METHOD_467843_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52713_METHOD_467843_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52713) == 0x10, "Type_52713 size mismatch");
UNITYSDK_DIAG_POP
