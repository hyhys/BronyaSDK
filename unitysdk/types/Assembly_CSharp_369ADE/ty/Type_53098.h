#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53098_METHOD_510900_OFFSET UNITYSDK_OFFSET(0x16214480)
#define TYPE_53098_METHOD_510901_OFFSET UNITYSDK_OFFSET(0x16214230)
#define TYPE_53098_METHOD_510902_OFFSET UNITYSDK_OFFSET(0x16213E30)

namespace offsets {
struct Type_53098_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53098u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510900 = 0x16214480u;
    static constexpr ::std::uintptr_t kRva_Method_510901 = 0x16214230u;
    static constexpr ::std::uintptr_t kRva_Method_510902 = 0x16213E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53098_TypeDefinitionIndex = 53098u;
#pragma pack(push, 1)
class Type_53098 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510900 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510900 { static constexpr ::std::uintptr_t rva = 0x16214480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510900"; using Fn = Fn_Method_510900; };
    ::System::Void Method_510900(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53098_METHOD_510900_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53098_METHOD_510900_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510901 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510901 { static constexpr ::std::uintptr_t rva = 0x16214230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510901"; using Fn = Fn_Method_510901; };
    static ::System::Void Method_510901(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53098_METHOD_510901_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53098_METHOD_510901_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510902 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510902 { static constexpr ::std::uintptr_t rva = 0x16213E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510902"; using Fn = Fn_Method_510902; };
    static ::System::Int32 Method_510902(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53098_METHOD_510902_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53098_METHOD_510902_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53098) == 0x10, "Type_53098 size mismatch");
UNITYSDK_DIAG_POP
