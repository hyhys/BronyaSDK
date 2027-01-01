#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52560_METHOD_422161_OFFSET UNITYSDK_OFFSET(0xDAE6AD0)
#define TYPE_52560_METHOD_422162_OFFSET UNITYSDK_OFFSET(0xDAE6840)
#define TYPE_52560_METHOD_422163_OFFSET UNITYSDK_OFFSET(0xDAE6410)

namespace offsets {
struct Type_52560_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52560u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422161 = 0xDAE6AD0u;
    static constexpr ::std::uintptr_t kRva_Method_422162 = 0xDAE6840u;
    static constexpr ::std::uintptr_t kRva_Method_422163 = 0xDAE6410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52560_TypeDefinitionIndex = 52560u;
#pragma pack(push, 1)
class Type_52560 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422161 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422161 { static constexpr ::std::uintptr_t rva = 0xDAE6AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422161"; using Fn = Fn_Method_422161; };
    ::System::Void Method_422161(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52560_METHOD_422161_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52560_METHOD_422161_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422162 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422162 { static constexpr ::std::uintptr_t rva = 0xDAE6840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422162"; using Fn = Fn_Method_422162; };
    static ::System::Void Method_422162(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52560_METHOD_422162_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52560_METHOD_422162_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422163 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422163 { static constexpr ::std::uintptr_t rva = 0xDAE6410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422163"; using Fn = Fn_Method_422163; };
    static ::System::Int32 Method_422163(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52560_METHOD_422163_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52560_METHOD_422163_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52560) == 0x10, "Type_52560 size mismatch");
UNITYSDK_DIAG_POP
