#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53854_METHOD_513184_OFFSET UNITYSDK_OFFSET(0x1638A8B0)
#define TYPE_53854_METHOD_513185_OFFSET UNITYSDK_OFFSET(0x1638A680)
#define TYPE_53854_METHOD_513186_OFFSET UNITYSDK_OFFSET(0x1638A280)

namespace offsets {
struct Type_53854_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53854u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513184 = 0x1638A8B0u;
    static constexpr ::std::uintptr_t kRva_Method_513185 = 0x1638A680u;
    static constexpr ::std::uintptr_t kRva_Method_513186 = 0x1638A280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53854_TypeDefinitionIndex = 53854u;
#pragma pack(push, 1)
class Type_53854 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513184 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513184 { static constexpr ::std::uintptr_t rva = 0x1638A8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513184"; using Fn = Fn_Method_513184; };
    ::System::Void Method_513184(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53854_METHOD_513184_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53854_METHOD_513184_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513185 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513185 { static constexpr ::std::uintptr_t rva = 0x1638A680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513185"; using Fn = Fn_Method_513185; };
    static ::System::Void Method_513185(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53854_METHOD_513185_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53854_METHOD_513185_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513186 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513186 { static constexpr ::std::uintptr_t rva = 0x1638A280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513186"; using Fn = Fn_Method_513186; };
    static ::System::Int32 Method_513186(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53854_METHOD_513186_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53854_METHOD_513186_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53854) == 0x10, "Type_53854 size mismatch");
UNITYSDK_DIAG_POP
