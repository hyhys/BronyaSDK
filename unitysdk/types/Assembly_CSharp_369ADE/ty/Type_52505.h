#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52505_METHOD_421996_OFFSET UNITYSDK_OFFSET(0x178A07F0)
#define TYPE_52505_METHOD_421997_OFFSET UNITYSDK_OFFSET(0x178A0560)
#define TYPE_52505_METHOD_421998_OFFSET UNITYSDK_OFFSET(0x178A0130)

namespace offsets {
struct Type_52505_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52505u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_421996 = 0x178A07F0u;
    static constexpr ::std::uintptr_t kRva_Method_421997 = 0x178A0560u;
    static constexpr ::std::uintptr_t kRva_Method_421998 = 0x178A0130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52505_TypeDefinitionIndex = 52505u;
#pragma pack(push, 1)
class Type_52505 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_421996 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_421996 { static constexpr ::std::uintptr_t rva = 0x178A07F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_421996"; using Fn = Fn_Method_421996; };
    ::System::Void Method_421996(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52505_METHOD_421996_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52505_METHOD_421996_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_421997 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_421997 { static constexpr ::std::uintptr_t rva = 0x178A0560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_421997"; using Fn = Fn_Method_421997; };
    static ::System::Void Method_421997(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52505_METHOD_421997_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52505_METHOD_421997_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_421998 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_421998 { static constexpr ::std::uintptr_t rva = 0x178A0130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_421998"; using Fn = Fn_Method_421998; };
    static ::System::Int32 Method_421998(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52505_METHOD_421998_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52505_METHOD_421998_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52505) == 0x10, "Type_52505 size mismatch");
UNITYSDK_DIAG_POP
