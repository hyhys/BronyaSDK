#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52755_METHOD_504453_OFFSET UNITYSDK_OFFSET(0x1617D9E0)
#define TYPE_52755_METHOD_504454_OFFSET UNITYSDK_OFFSET(0x1617D790)
#define TYPE_52755_METHOD_504455_OFFSET UNITYSDK_OFFSET(0x1617D390)

namespace offsets {
struct Type_52755_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52755u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_504453 = 0x1617D9E0u;
    static constexpr ::std::uintptr_t kRva_Method_504454 = 0x1617D790u;
    static constexpr ::std::uintptr_t kRva_Method_504455 = 0x1617D390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52755_TypeDefinitionIndex = 52755u;
#pragma pack(push, 1)
class Type_52755 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_504453 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_504453 { static constexpr ::std::uintptr_t rva = 0x1617D9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_504453"; using Fn = Fn_Method_504453; };
    ::System::Void Method_504453(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52755_METHOD_504453_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52755_METHOD_504453_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_504454 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_504454 { static constexpr ::std::uintptr_t rva = 0x1617D790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_504454"; using Fn = Fn_Method_504454; };
    static ::System::Void Method_504454(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52755_METHOD_504454_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52755_METHOD_504454_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_504455 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_504455 { static constexpr ::std::uintptr_t rva = 0x1617D390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_504455"; using Fn = Fn_Method_504455; };
    static ::System::Int32 Method_504455(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52755_METHOD_504455_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52755_METHOD_504455_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52755) == 0x10, "Type_52755 size mismatch");
UNITYSDK_DIAG_POP
