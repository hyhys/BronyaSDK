#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53226_METHOD_511284_OFFSET UNITYSDK_OFFSET(0x16246FB0)
#define TYPE_53226_METHOD_511285_OFFSET UNITYSDK_OFFSET(0x16246D60)
#define TYPE_53226_METHOD_511286_OFFSET UNITYSDK_OFFSET(0x16246960)

namespace offsets {
struct Type_53226_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53226u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511284 = 0x16246FB0u;
    static constexpr ::std::uintptr_t kRva_Method_511285 = 0x16246D60u;
    static constexpr ::std::uintptr_t kRva_Method_511286 = 0x16246960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53226_TypeDefinitionIndex = 53226u;
#pragma pack(push, 1)
class Type_53226 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511284 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511284 { static constexpr ::std::uintptr_t rva = 0x16246FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511284"; using Fn = Fn_Method_511284; };
    ::System::Void Method_511284(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53226_METHOD_511284_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53226_METHOD_511284_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511285 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511285 { static constexpr ::std::uintptr_t rva = 0x16246D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511285"; using Fn = Fn_Method_511285; };
    static ::System::Void Method_511285(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53226_METHOD_511285_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53226_METHOD_511285_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511286 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511286 { static constexpr ::std::uintptr_t rva = 0x16246960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511286"; using Fn = Fn_Method_511286; };
    static ::System::Int32 Method_511286(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53226_METHOD_511286_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53226_METHOD_511286_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53226) == 0x10, "Type_53226 size mismatch");
UNITYSDK_DIAG_POP
