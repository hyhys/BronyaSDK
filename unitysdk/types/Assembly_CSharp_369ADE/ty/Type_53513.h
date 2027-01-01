#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53513_METHOD_512145_OFFSET UNITYSDK_OFFSET(0x162B8E60)
#define TYPE_53513_METHOD_512146_OFFSET UNITYSDK_OFFSET(0x162B8C10)
#define TYPE_53513_METHOD_512147_OFFSET UNITYSDK_OFFSET(0x162B8810)

namespace offsets {
struct Type_53513_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53513u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512145 = 0x162B8E60u;
    static constexpr ::std::uintptr_t kRva_Method_512146 = 0x162B8C10u;
    static constexpr ::std::uintptr_t kRva_Method_512147 = 0x162B8810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53513_TypeDefinitionIndex = 53513u;
#pragma pack(push, 1)
class Type_53513 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512145 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512145 { static constexpr ::std::uintptr_t rva = 0x162B8E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512145"; using Fn = Fn_Method_512145; };
    ::System::Void Method_512145(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53513_METHOD_512145_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53513_METHOD_512145_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512146 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512146 { static constexpr ::std::uintptr_t rva = 0x162B8C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512146"; using Fn = Fn_Method_512146; };
    static ::System::Void Method_512146(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53513_METHOD_512146_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53513_METHOD_512146_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512147 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512147 { static constexpr ::std::uintptr_t rva = 0x162B8810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512147"; using Fn = Fn_Method_512147; };
    static ::System::Int32 Method_512147(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53513_METHOD_512147_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53513_METHOD_512147_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53513) == 0x10, "Type_53513 size mismatch");
UNITYSDK_DIAG_POP
