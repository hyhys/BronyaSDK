#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53588_METHOD_512370_OFFSET UNITYSDK_OFFSET(0x1631A990)
#define TYPE_53588_METHOD_512371_OFFSET UNITYSDK_OFFSET(0x1631A740)
#define TYPE_53588_METHOD_512372_OFFSET UNITYSDK_OFFSET(0x1631A340)

namespace offsets {
struct Type_53588_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53588u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512370 = 0x1631A990u;
    static constexpr ::std::uintptr_t kRva_Method_512371 = 0x1631A740u;
    static constexpr ::std::uintptr_t kRva_Method_512372 = 0x1631A340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53588_TypeDefinitionIndex = 53588u;
#pragma pack(push, 1)
class Type_53588 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512370 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512370 { static constexpr ::std::uintptr_t rva = 0x1631A990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512370"; using Fn = Fn_Method_512370; };
    ::System::Void Method_512370(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53588_METHOD_512370_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53588_METHOD_512370_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512371 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512371 { static constexpr ::std::uintptr_t rva = 0x1631A740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512371"; using Fn = Fn_Method_512371; };
    static ::System::Void Method_512371(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53588_METHOD_512371_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53588_METHOD_512371_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512372 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512372 { static constexpr ::std::uintptr_t rva = 0x1631A340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512372"; using Fn = Fn_Method_512372; };
    static ::System::Int32 Method_512372(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53588_METHOD_512372_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53588_METHOD_512372_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53588) == 0x10, "Type_53588 size mismatch");
UNITYSDK_DIAG_POP
