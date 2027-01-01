#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53848_METHOD_513166_OFFSET UNITYSDK_OFFSET(0x16388310)
#define TYPE_53848_METHOD_513167_OFFSET UNITYSDK_OFFSET(0x163880E0)
#define TYPE_53848_METHOD_513168_OFFSET UNITYSDK_OFFSET(0x16387CE0)

namespace offsets {
struct Type_53848_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53848u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513166 = 0x16388310u;
    static constexpr ::std::uintptr_t kRva_Method_513167 = 0x163880E0u;
    static constexpr ::std::uintptr_t kRva_Method_513168 = 0x16387CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53848_TypeDefinitionIndex = 53848u;
#pragma pack(push, 1)
class Type_53848 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513166 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513166 { static constexpr ::std::uintptr_t rva = 0x16388310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513166"; using Fn = Fn_Method_513166; };
    ::System::Void Method_513166(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53848_METHOD_513166_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53848_METHOD_513166_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513167 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513167 { static constexpr ::std::uintptr_t rva = 0x163880E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513167"; using Fn = Fn_Method_513167; };
    static ::System::Void Method_513167(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53848_METHOD_513167_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53848_METHOD_513167_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513168 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513168 { static constexpr ::std::uintptr_t rva = 0x16387CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513168"; using Fn = Fn_Method_513168; };
    static ::System::Int32 Method_513168(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53848_METHOD_513168_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53848_METHOD_513168_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53848) == 0x10, "Type_53848 size mismatch");
UNITYSDK_DIAG_POP
