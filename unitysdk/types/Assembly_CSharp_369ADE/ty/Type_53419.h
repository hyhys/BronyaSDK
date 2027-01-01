#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53419_METHOD_511863_OFFSET UNITYSDK_OFFSET(0x16293990)
#define TYPE_53419_METHOD_511864_OFFSET UNITYSDK_OFFSET(0x16293740)
#define TYPE_53419_METHOD_511865_OFFSET UNITYSDK_OFFSET(0x16293340)

namespace offsets {
struct Type_53419_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53419u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511863 = 0x16293990u;
    static constexpr ::std::uintptr_t kRva_Method_511864 = 0x16293740u;
    static constexpr ::std::uintptr_t kRva_Method_511865 = 0x16293340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53419_TypeDefinitionIndex = 53419u;
#pragma pack(push, 1)
class Type_53419 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511863 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511863 { static constexpr ::std::uintptr_t rva = 0x16293990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511863"; using Fn = Fn_Method_511863; };
    ::System::Void Method_511863(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53419_METHOD_511863_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53419_METHOD_511863_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511864 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511864 { static constexpr ::std::uintptr_t rva = 0x16293740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511864"; using Fn = Fn_Method_511864; };
    static ::System::Void Method_511864(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53419_METHOD_511864_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53419_METHOD_511864_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511865 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511865 { static constexpr ::std::uintptr_t rva = 0x16293340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511865"; using Fn = Fn_Method_511865; };
    static ::System::Int32 Method_511865(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53419_METHOD_511865_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53419_METHOD_511865_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53419) == 0x10, "Type_53419 size mismatch");
UNITYSDK_DIAG_POP
