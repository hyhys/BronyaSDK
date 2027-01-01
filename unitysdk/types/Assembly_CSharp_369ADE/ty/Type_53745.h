#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53745_METHOD_512841_OFFSET UNITYSDK_OFFSET(0x16358C90)
#define TYPE_53745_METHOD_512842_OFFSET UNITYSDK_OFFSET(0x16358A60)
#define TYPE_53745_METHOD_512843_OFFSET UNITYSDK_OFFSET(0x16358660)

namespace offsets {
struct Type_53745_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53745u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512841 = 0x16358C90u;
    static constexpr ::std::uintptr_t kRva_Method_512842 = 0x16358A60u;
    static constexpr ::std::uintptr_t kRva_Method_512843 = 0x16358660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53745_TypeDefinitionIndex = 53745u;
#pragma pack(push, 1)
class Type_53745 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512841 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512841 { static constexpr ::std::uintptr_t rva = 0x16358C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512841"; using Fn = Fn_Method_512841; };
    ::System::Void Method_512841(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53745_METHOD_512841_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53745_METHOD_512841_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512842 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512842 { static constexpr ::std::uintptr_t rva = 0x16358A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512842"; using Fn = Fn_Method_512842; };
    static ::System::Void Method_512842(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53745_METHOD_512842_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53745_METHOD_512842_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512843 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512843 { static constexpr ::std::uintptr_t rva = 0x16358660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512843"; using Fn = Fn_Method_512843; };
    static ::System::Int32 Method_512843(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53745_METHOD_512843_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53745_METHOD_512843_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53745) == 0x10, "Type_53745 size mismatch");
UNITYSDK_DIAG_POP
