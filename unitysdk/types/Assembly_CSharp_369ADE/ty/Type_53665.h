#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53665_METHOD_512601_OFFSET UNITYSDK_OFFSET(0x16339210)
#define TYPE_53665_METHOD_512602_OFFSET UNITYSDK_OFFSET(0x16338FC0)
#define TYPE_53665_METHOD_512603_OFFSET UNITYSDK_OFFSET(0x16338BC0)

namespace offsets {
struct Type_53665_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53665u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512601 = 0x16339210u;
    static constexpr ::std::uintptr_t kRva_Method_512602 = 0x16338FC0u;
    static constexpr ::std::uintptr_t kRva_Method_512603 = 0x16338BC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53665_TypeDefinitionIndex = 53665u;
#pragma pack(push, 1)
class Type_53665 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512601 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512601 { static constexpr ::std::uintptr_t rva = 0x16339210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512601"; using Fn = Fn_Method_512601; };
    ::System::Void Method_512601(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53665_METHOD_512601_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53665_METHOD_512601_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512602 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512602 { static constexpr ::std::uintptr_t rva = 0x16338FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512602"; using Fn = Fn_Method_512602; };
    static ::System::Void Method_512602(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53665_METHOD_512602_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53665_METHOD_512602_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512603 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512603 { static constexpr ::std::uintptr_t rva = 0x16338BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512603"; using Fn = Fn_Method_512603; };
    static ::System::Int32 Method_512603(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53665_METHOD_512603_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53665_METHOD_512603_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53665) == 0x10, "Type_53665 size mismatch");
UNITYSDK_DIAG_POP
