#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53532_METHOD_512202_OFFSET UNITYSDK_OFFSET(0x162C0780)
#define TYPE_53532_METHOD_512203_OFFSET UNITYSDK_OFFSET(0x162C0530)
#define TYPE_53532_METHOD_512204_OFFSET UNITYSDK_OFFSET(0x162C0130)

namespace offsets {
struct Type_53532_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53532u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512202 = 0x162C0780u;
    static constexpr ::std::uintptr_t kRva_Method_512203 = 0x162C0530u;
    static constexpr ::std::uintptr_t kRva_Method_512204 = 0x162C0130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53532_TypeDefinitionIndex = 53532u;
#pragma pack(push, 1)
class Type_53532 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512202 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512202 { static constexpr ::std::uintptr_t rva = 0x162C0780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512202"; using Fn = Fn_Method_512202; };
    ::System::Void Method_512202(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53532_METHOD_512202_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53532_METHOD_512202_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512203 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512203 { static constexpr ::std::uintptr_t rva = 0x162C0530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512203"; using Fn = Fn_Method_512203; };
    static ::System::Void Method_512203(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53532_METHOD_512203_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53532_METHOD_512203_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512204 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512204 { static constexpr ::std::uintptr_t rva = 0x162C0130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512204"; using Fn = Fn_Method_512204; };
    static ::System::Int32 Method_512204(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53532_METHOD_512204_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53532_METHOD_512204_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53532) == 0x10, "Type_53532 size mismatch");
UNITYSDK_DIAG_POP
