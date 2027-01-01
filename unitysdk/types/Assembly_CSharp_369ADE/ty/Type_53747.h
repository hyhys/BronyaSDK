#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53747_METHOD_512847_OFFSET UNITYSDK_OFFSET(0x16359930)
#define TYPE_53747_METHOD_512848_OFFSET UNITYSDK_OFFSET(0x163596E0)
#define TYPE_53747_METHOD_512849_OFFSET UNITYSDK_OFFSET(0x163592E0)

namespace offsets {
struct Type_53747_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53747u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512847 = 0x16359930u;
    static constexpr ::std::uintptr_t kRva_Method_512848 = 0x163596E0u;
    static constexpr ::std::uintptr_t kRva_Method_512849 = 0x163592E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53747_TypeDefinitionIndex = 53747u;
#pragma pack(push, 1)
class Type_53747 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512847 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512847 { static constexpr ::std::uintptr_t rva = 0x16359930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512847"; using Fn = Fn_Method_512847; };
    ::System::Void Method_512847(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53747_METHOD_512847_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53747_METHOD_512847_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512848 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512848 { static constexpr ::std::uintptr_t rva = 0x163596E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512848"; using Fn = Fn_Method_512848; };
    static ::System::Void Method_512848(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53747_METHOD_512848_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53747_METHOD_512848_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512849 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512849 { static constexpr ::std::uintptr_t rva = 0x163592E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512849"; using Fn = Fn_Method_512849; };
    static ::System::Int32 Method_512849(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53747_METHOD_512849_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53747_METHOD_512849_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53747) == 0x10, "Type_53747 size mismatch");
UNITYSDK_DIAG_POP
