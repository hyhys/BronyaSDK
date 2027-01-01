#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52499_METHOD_421978_OFFSET UNITYSDK_OFFSET(0xC1CC120)
#define TYPE_52499_METHOD_421979_OFFSET UNITYSDK_OFFSET(0xC1CBE90)
#define TYPE_52499_METHOD_421980_OFFSET UNITYSDK_OFFSET(0xC1CBA60)

namespace offsets {
struct Type_52499_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52499u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_421978 = 0xC1CC120u;
    static constexpr ::std::uintptr_t kRva_Method_421979 = 0xC1CBE90u;
    static constexpr ::std::uintptr_t kRva_Method_421980 = 0xC1CBA60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52499_TypeDefinitionIndex = 52499u;
#pragma pack(push, 1)
class Type_52499 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_421978 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_421978 { static constexpr ::std::uintptr_t rva = 0xC1CC120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_421978"; using Fn = Fn_Method_421978; };
    ::System::Void Method_421978(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52499_METHOD_421978_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52499_METHOD_421978_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_421979 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_421979 { static constexpr ::std::uintptr_t rva = 0xC1CBE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_421979"; using Fn = Fn_Method_421979; };
    static ::System::Void Method_421979(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52499_METHOD_421979_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52499_METHOD_421979_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_421980 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_421980 { static constexpr ::std::uintptr_t rva = 0xC1CBA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_421980"; using Fn = Fn_Method_421980; };
    static ::System::Int32 Method_421980(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52499_METHOD_421980_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52499_METHOD_421980_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52499) == 0x10, "Type_52499 size mismatch");
UNITYSDK_DIAG_POP
