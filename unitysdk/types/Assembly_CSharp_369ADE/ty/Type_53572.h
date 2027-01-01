#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53572_METHOD_512322_OFFSET UNITYSDK_OFFSET(0x16314410)
#define TYPE_53572_METHOD_512323_OFFSET UNITYSDK_OFFSET(0x163141C0)
#define TYPE_53572_METHOD_512324_OFFSET UNITYSDK_OFFSET(0x16313DC0)

namespace offsets {
struct Type_53572_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53572u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512322 = 0x16314410u;
    static constexpr ::std::uintptr_t kRva_Method_512323 = 0x163141C0u;
    static constexpr ::std::uintptr_t kRva_Method_512324 = 0x16313DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53572_TypeDefinitionIndex = 53572u;
#pragma pack(push, 1)
class Type_53572 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512322 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512322 { static constexpr ::std::uintptr_t rva = 0x16314410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512322"; using Fn = Fn_Method_512322; };
    ::System::Void Method_512322(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53572_METHOD_512322_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53572_METHOD_512322_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512323 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512323 { static constexpr ::std::uintptr_t rva = 0x163141C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512323"; using Fn = Fn_Method_512323; };
    static ::System::Void Method_512323(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53572_METHOD_512323_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53572_METHOD_512323_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512324 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512324 { static constexpr ::std::uintptr_t rva = 0x16313DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512324"; using Fn = Fn_Method_512324; };
    static ::System::Int32 Method_512324(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53572_METHOD_512324_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53572_METHOD_512324_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53572) == 0x10, "Type_53572 size mismatch");
UNITYSDK_DIAG_POP
