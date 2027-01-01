#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52861_METHOD_510141_OFFSET UNITYSDK_OFFSET(0x161A6D60)
#define TYPE_52861_METHOD_510142_OFFSET UNITYSDK_OFFSET(0x161A6B10)
#define TYPE_52861_METHOD_510143_OFFSET UNITYSDK_OFFSET(0x161A6710)

namespace offsets {
struct Type_52861_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52861u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510141 = 0x161A6D60u;
    static constexpr ::std::uintptr_t kRva_Method_510142 = 0x161A6B10u;
    static constexpr ::std::uintptr_t kRva_Method_510143 = 0x161A6710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52861_TypeDefinitionIndex = 52861u;
#pragma pack(push, 1)
class Type_52861 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510141 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510141 { static constexpr ::std::uintptr_t rva = 0x161A6D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510141"; using Fn = Fn_Method_510141; };
    ::System::Void Method_510141(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52861_METHOD_510141_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52861_METHOD_510141_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510142 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510142 { static constexpr ::std::uintptr_t rva = 0x161A6B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510142"; using Fn = Fn_Method_510142; };
    static ::System::Void Method_510142(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52861_METHOD_510142_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52861_METHOD_510142_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510143 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510143 { static constexpr ::std::uintptr_t rva = 0x161A6710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510143"; using Fn = Fn_Method_510143; };
    static ::System::Int32 Method_510143(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52861_METHOD_510143_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52861_METHOD_510143_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52861) == 0x10, "Type_52861 size mismatch");
UNITYSDK_DIAG_POP
