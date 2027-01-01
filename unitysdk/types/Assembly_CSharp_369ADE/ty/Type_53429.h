#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53429_METHOD_511893_OFFSET UNITYSDK_OFFSET(0x16297890)
#define TYPE_53429_METHOD_511894_OFFSET UNITYSDK_OFFSET(0x16297640)
#define TYPE_53429_METHOD_511895_OFFSET UNITYSDK_OFFSET(0x16297240)

namespace offsets {
struct Type_53429_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53429u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511893 = 0x16297890u;
    static constexpr ::std::uintptr_t kRva_Method_511894 = 0x16297640u;
    static constexpr ::std::uintptr_t kRva_Method_511895 = 0x16297240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53429_TypeDefinitionIndex = 53429u;
#pragma pack(push, 1)
class Type_53429 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511893 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511893 { static constexpr ::std::uintptr_t rva = 0x16297890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511893"; using Fn = Fn_Method_511893; };
    ::System::Void Method_511893(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53429_METHOD_511893_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53429_METHOD_511893_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511894 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511894 { static constexpr ::std::uintptr_t rva = 0x16297640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511894"; using Fn = Fn_Method_511894; };
    static ::System::Void Method_511894(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53429_METHOD_511894_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53429_METHOD_511894_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511895 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511895 { static constexpr ::std::uintptr_t rva = 0x16297240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511895"; using Fn = Fn_Method_511895; };
    static ::System::Int32 Method_511895(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53429_METHOD_511895_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53429_METHOD_511895_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53429) == 0x10, "Type_53429 size mismatch");
UNITYSDK_DIAG_POP
