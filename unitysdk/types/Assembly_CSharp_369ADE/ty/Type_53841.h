#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53841_METHOD_513145_OFFSET UNITYSDK_OFFSET(0x16385750)
#define TYPE_53841_METHOD_513146_OFFSET UNITYSDK_OFFSET(0x16385520)
#define TYPE_53841_METHOD_513147_OFFSET UNITYSDK_OFFSET(0x16385120)

namespace offsets {
struct Type_53841_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53841u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513145 = 0x16385750u;
    static constexpr ::std::uintptr_t kRva_Method_513146 = 0x16385520u;
    static constexpr ::std::uintptr_t kRva_Method_513147 = 0x16385120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53841_TypeDefinitionIndex = 53841u;
#pragma pack(push, 1)
class Type_53841 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513145 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513145 { static constexpr ::std::uintptr_t rva = 0x16385750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513145"; using Fn = Fn_Method_513145; };
    ::System::Void Method_513145(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53841_METHOD_513145_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53841_METHOD_513145_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513146 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513146 { static constexpr ::std::uintptr_t rva = 0x16385520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513146"; using Fn = Fn_Method_513146; };
    static ::System::Void Method_513146(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53841_METHOD_513146_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53841_METHOD_513146_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513147 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513147 { static constexpr ::std::uintptr_t rva = 0x16385120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513147"; using Fn = Fn_Method_513147; };
    static ::System::Int32 Method_513147(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53841_METHOD_513147_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53841_METHOD_513147_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53841) == 0x10, "Type_53841 size mismatch");
UNITYSDK_DIAG_POP
