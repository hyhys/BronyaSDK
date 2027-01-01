#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52863_METHOD_510147_OFFSET UNITYSDK_OFFSET(0x161A79E0)
#define TYPE_52863_METHOD_510148_OFFSET UNITYSDK_OFFSET(0x161A77B0)
#define TYPE_52863_METHOD_510149_OFFSET UNITYSDK_OFFSET(0x161A73B0)

namespace offsets {
struct Type_52863_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52863u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510147 = 0x161A79E0u;
    static constexpr ::std::uintptr_t kRva_Method_510148 = 0x161A77B0u;
    static constexpr ::std::uintptr_t kRva_Method_510149 = 0x161A73B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52863_TypeDefinitionIndex = 52863u;
#pragma pack(push, 1)
class Type_52863 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510147 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510147 { static constexpr ::std::uintptr_t rva = 0x161A79E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510147"; using Fn = Fn_Method_510147; };
    ::System::Void Method_510147(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52863_METHOD_510147_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52863_METHOD_510147_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510148 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510148 { static constexpr ::std::uintptr_t rva = 0x161A77B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510148"; using Fn = Fn_Method_510148; };
    static ::System::Void Method_510148(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52863_METHOD_510148_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52863_METHOD_510148_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510149 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510149 { static constexpr ::std::uintptr_t rva = 0x161A73B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510149"; using Fn = Fn_Method_510149; };
    static ::System::Int32 Method_510149(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52863_METHOD_510149_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52863_METHOD_510149_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52863) == 0x10, "Type_52863 size mismatch");
UNITYSDK_DIAG_POP
