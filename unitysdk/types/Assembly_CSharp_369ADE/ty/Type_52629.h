#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52629_METHOD_422368_OFFSET UNITYSDK_OFFSET(0x1721DA40)
#define TYPE_52629_METHOD_422369_OFFSET UNITYSDK_OFFSET(0x1721D7B0)
#define TYPE_52629_METHOD_422370_OFFSET UNITYSDK_OFFSET(0x1721D380)

namespace offsets {
struct Type_52629_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52629u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422368 = 0x1721DA40u;
    static constexpr ::std::uintptr_t kRva_Method_422369 = 0x1721D7B0u;
    static constexpr ::std::uintptr_t kRva_Method_422370 = 0x1721D380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52629_TypeDefinitionIndex = 52629u;
#pragma pack(push, 1)
class Type_52629 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422368 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422368 { static constexpr ::std::uintptr_t rva = 0x1721DA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422368"; using Fn = Fn_Method_422368; };
    ::System::Void Method_422368(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52629_METHOD_422368_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52629_METHOD_422368_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422369 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422369 { static constexpr ::std::uintptr_t rva = 0x1721D7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422369"; using Fn = Fn_Method_422369; };
    static ::System::Void Method_422369(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52629_METHOD_422369_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52629_METHOD_422369_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422370 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422370 { static constexpr ::std::uintptr_t rva = 0x1721D380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422370"; using Fn = Fn_Method_422370; };
    static ::System::Int32 Method_422370(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52629_METHOD_422370_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52629_METHOD_422370_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52629) == 0x10, "Type_52629 size mismatch");
UNITYSDK_DIAG_POP
