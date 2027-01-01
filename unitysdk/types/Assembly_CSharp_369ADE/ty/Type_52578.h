#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52578_METHOD_422215_OFFSET UNITYSDK_OFFSET(0x16F96940)
#define TYPE_52578_METHOD_422216_OFFSET UNITYSDK_OFFSET(0x16F966B0)
#define TYPE_52578_METHOD_422217_OFFSET UNITYSDK_OFFSET(0x16F96280)

namespace offsets {
struct Type_52578_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52578u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422215 = 0x16F96940u;
    static constexpr ::std::uintptr_t kRva_Method_422216 = 0x16F966B0u;
    static constexpr ::std::uintptr_t kRva_Method_422217 = 0x16F96280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52578_TypeDefinitionIndex = 52578u;
#pragma pack(push, 1)
class Type_52578 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422215 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422215 { static constexpr ::std::uintptr_t rva = 0x16F96940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422215"; using Fn = Fn_Method_422215; };
    ::System::Void Method_422215(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52578_METHOD_422215_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52578_METHOD_422215_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422216 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422216 { static constexpr ::std::uintptr_t rva = 0x16F966B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422216"; using Fn = Fn_Method_422216; };
    static ::System::Void Method_422216(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52578_METHOD_422216_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52578_METHOD_422216_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422217 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422217 { static constexpr ::std::uintptr_t rva = 0x16F96280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422217"; using Fn = Fn_Method_422217; };
    static ::System::Int32 Method_422217(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52578_METHOD_422217_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52578_METHOD_422217_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52578) == 0x10, "Type_52578 size mismatch");
UNITYSDK_DIAG_POP
