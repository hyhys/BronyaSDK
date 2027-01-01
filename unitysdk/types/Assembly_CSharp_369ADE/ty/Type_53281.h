#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53281_METHOD_511449_OFFSET UNITYSDK_OFFSET(0x1625CC70)
#define TYPE_53281_METHOD_511450_OFFSET UNITYSDK_OFFSET(0x1625CA20)
#define TYPE_53281_METHOD_511451_OFFSET UNITYSDK_OFFSET(0x1625C620)

namespace offsets {
struct Type_53281_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53281u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511449 = 0x1625CC70u;
    static constexpr ::std::uintptr_t kRva_Method_511450 = 0x1625CA20u;
    static constexpr ::std::uintptr_t kRva_Method_511451 = 0x1625C620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53281_TypeDefinitionIndex = 53281u;
#pragma pack(push, 1)
class Type_53281 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511449 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511449 { static constexpr ::std::uintptr_t rva = 0x1625CC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511449"; using Fn = Fn_Method_511449; };
    ::System::Void Method_511449(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53281_METHOD_511449_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53281_METHOD_511449_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511450 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511450 { static constexpr ::std::uintptr_t rva = 0x1625CA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511450"; using Fn = Fn_Method_511450; };
    static ::System::Void Method_511450(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53281_METHOD_511450_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53281_METHOD_511450_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511451 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511451 { static constexpr ::std::uintptr_t rva = 0x1625C620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511451"; using Fn = Fn_Method_511451; };
    static ::System::Int32 Method_511451(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53281_METHOD_511451_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53281_METHOD_511451_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53281) == 0x10, "Type_53281 size mismatch");
UNITYSDK_DIAG_POP
