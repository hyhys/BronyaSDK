#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53623_METHOD_512475_OFFSET UNITYSDK_OFFSET(0x163287B0)
#define TYPE_53623_METHOD_512476_OFFSET UNITYSDK_OFFSET(0x16328560)
#define TYPE_53623_METHOD_512477_OFFSET UNITYSDK_OFFSET(0x16328160)

namespace offsets {
struct Type_53623_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53623u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512475 = 0x163287B0u;
    static constexpr ::std::uintptr_t kRva_Method_512476 = 0x16328560u;
    static constexpr ::std::uintptr_t kRva_Method_512477 = 0x16328160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53623_TypeDefinitionIndex = 53623u;
#pragma pack(push, 1)
class Type_53623 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512475 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512475 { static constexpr ::std::uintptr_t rva = 0x163287B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512475"; using Fn = Fn_Method_512475; };
    ::System::Void Method_512475(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53623_METHOD_512475_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53623_METHOD_512475_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512476 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512476 { static constexpr ::std::uintptr_t rva = 0x16328560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512476"; using Fn = Fn_Method_512476; };
    static ::System::Void Method_512476(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53623_METHOD_512476_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53623_METHOD_512476_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512477 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512477 { static constexpr ::std::uintptr_t rva = 0x16328160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512477"; using Fn = Fn_Method_512477; };
    static ::System::Int32 Method_512477(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53623_METHOD_512477_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53623_METHOD_512477_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53623) == 0x10, "Type_53623 size mismatch");
UNITYSDK_DIAG_POP
