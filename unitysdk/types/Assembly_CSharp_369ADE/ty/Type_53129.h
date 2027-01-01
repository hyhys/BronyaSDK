#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53129_METHOD_510993_OFFSET UNITYSDK_OFFSET(0x16220880)
#define TYPE_53129_METHOD_510994_OFFSET UNITYSDK_OFFSET(0x16220630)
#define TYPE_53129_METHOD_510995_OFFSET UNITYSDK_OFFSET(0x16220230)

namespace offsets {
struct Type_53129_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53129u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510993 = 0x16220880u;
    static constexpr ::std::uintptr_t kRva_Method_510994 = 0x16220630u;
    static constexpr ::std::uintptr_t kRva_Method_510995 = 0x16220230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53129_TypeDefinitionIndex = 53129u;
#pragma pack(push, 1)
class Type_53129 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510993 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510993 { static constexpr ::std::uintptr_t rva = 0x16220880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510993"; using Fn = Fn_Method_510993; };
    ::System::Void Method_510993(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53129_METHOD_510993_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53129_METHOD_510993_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510994 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510994 { static constexpr ::std::uintptr_t rva = 0x16220630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510994"; using Fn = Fn_Method_510994; };
    static ::System::Void Method_510994(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53129_METHOD_510994_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53129_METHOD_510994_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510995 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510995 { static constexpr ::std::uintptr_t rva = 0x16220230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510995"; using Fn = Fn_Method_510995; };
    static ::System::Int32 Method_510995(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53129_METHOD_510995_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53129_METHOD_510995_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53129) == 0x10, "Type_53129 size mismatch");
UNITYSDK_DIAG_POP
