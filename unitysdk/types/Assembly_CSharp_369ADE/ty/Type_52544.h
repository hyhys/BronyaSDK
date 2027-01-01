#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52544_METHOD_422113_OFFSET UNITYSDK_OFFSET(0x173CE350)
#define TYPE_52544_METHOD_422114_OFFSET UNITYSDK_OFFSET(0x173CE0C0)
#define TYPE_52544_METHOD_422115_OFFSET UNITYSDK_OFFSET(0x173CDC90)

namespace offsets {
struct Type_52544_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52544u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422113 = 0x173CE350u;
    static constexpr ::std::uintptr_t kRva_Method_422114 = 0x173CE0C0u;
    static constexpr ::std::uintptr_t kRva_Method_422115 = 0x173CDC90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52544_TypeDefinitionIndex = 52544u;
#pragma pack(push, 1)
class Type_52544 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422113 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422113 { static constexpr ::std::uintptr_t rva = 0x173CE350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422113"; using Fn = Fn_Method_422113; };
    ::System::Void Method_422113(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52544_METHOD_422113_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52544_METHOD_422113_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422114 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422114 { static constexpr ::std::uintptr_t rva = 0x173CE0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422114"; using Fn = Fn_Method_422114; };
    static ::System::Void Method_422114(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52544_METHOD_422114_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52544_METHOD_422114_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422115 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422115 { static constexpr ::std::uintptr_t rva = 0x173CDC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422115"; using Fn = Fn_Method_422115; };
    static ::System::Int32 Method_422115(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52544_METHOD_422115_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52544_METHOD_422115_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52544) == 0x10, "Type_52544 size mismatch");
UNITYSDK_DIAG_POP
