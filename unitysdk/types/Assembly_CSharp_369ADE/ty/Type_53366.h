#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53366_METHOD_511704_OFFSET UNITYSDK_OFFSET(0x1627E850)
#define TYPE_53366_METHOD_511705_OFFSET UNITYSDK_OFFSET(0x1627E600)
#define TYPE_53366_METHOD_511706_OFFSET UNITYSDK_OFFSET(0x1627E200)

namespace offsets {
struct Type_53366_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53366u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511704 = 0x1627E850u;
    static constexpr ::std::uintptr_t kRva_Method_511705 = 0x1627E600u;
    static constexpr ::std::uintptr_t kRva_Method_511706 = 0x1627E200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53366_TypeDefinitionIndex = 53366u;
#pragma pack(push, 1)
class Type_53366 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511704 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511704 { static constexpr ::std::uintptr_t rva = 0x1627E850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511704"; using Fn = Fn_Method_511704; };
    ::System::Void Method_511704(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53366_METHOD_511704_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53366_METHOD_511704_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511705 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511705 { static constexpr ::std::uintptr_t rva = 0x1627E600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511705"; using Fn = Fn_Method_511705; };
    static ::System::Void Method_511705(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53366_METHOD_511705_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53366_METHOD_511705_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511706 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511706 { static constexpr ::std::uintptr_t rva = 0x1627E200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511706"; using Fn = Fn_Method_511706; };
    static ::System::Int32 Method_511706(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53366_METHOD_511706_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53366_METHOD_511706_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53366) == 0x10, "Type_53366 size mismatch");
UNITYSDK_DIAG_POP
