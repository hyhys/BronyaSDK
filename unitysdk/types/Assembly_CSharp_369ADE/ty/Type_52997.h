#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52997_METHOD_510594_OFFSET UNITYSDK_OFFSET(0x161EBAC0)
#define TYPE_52997_METHOD_510595_OFFSET UNITYSDK_OFFSET(0x161EB870)
#define TYPE_52997_METHOD_510596_OFFSET UNITYSDK_OFFSET(0x161EB470)

namespace offsets {
struct Type_52997_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52997u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510594 = 0x161EBAC0u;
    static constexpr ::std::uintptr_t kRva_Method_510595 = 0x161EB870u;
    static constexpr ::std::uintptr_t kRva_Method_510596 = 0x161EB470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52997_TypeDefinitionIndex = 52997u;
#pragma pack(push, 1)
class Type_52997 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510594 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510594 { static constexpr ::std::uintptr_t rva = 0x161EBAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510594"; using Fn = Fn_Method_510594; };
    ::System::Void Method_510594(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52997_METHOD_510594_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52997_METHOD_510594_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510595 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510595 { static constexpr ::std::uintptr_t rva = 0x161EB870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510595"; using Fn = Fn_Method_510595; };
    static ::System::Void Method_510595(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52997_METHOD_510595_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52997_METHOD_510595_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510596 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510596 { static constexpr ::std::uintptr_t rva = 0x161EB470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510596"; using Fn = Fn_Method_510596; };
    static ::System::Int32 Method_510596(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52997_METHOD_510596_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52997_METHOD_510596_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52997) == 0x10, "Type_52997 size mismatch");
UNITYSDK_DIAG_POP
