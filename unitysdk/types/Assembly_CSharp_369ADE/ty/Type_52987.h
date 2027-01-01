#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52987_METHOD_510564_OFFSET UNITYSDK_OFFSET(0x161E7B00)
#define TYPE_52987_METHOD_510565_OFFSET UNITYSDK_OFFSET(0x161E78B0)
#define TYPE_52987_METHOD_510566_OFFSET UNITYSDK_OFFSET(0x161E74B0)

namespace offsets {
struct Type_52987_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52987u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510564 = 0x161E7B00u;
    static constexpr ::std::uintptr_t kRva_Method_510565 = 0x161E78B0u;
    static constexpr ::std::uintptr_t kRva_Method_510566 = 0x161E74B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52987_TypeDefinitionIndex = 52987u;
#pragma pack(push, 1)
class Type_52987 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510564 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510564 { static constexpr ::std::uintptr_t rva = 0x161E7B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510564"; using Fn = Fn_Method_510564; };
    ::System::Void Method_510564(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52987_METHOD_510564_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52987_METHOD_510564_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510565 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510565 { static constexpr ::std::uintptr_t rva = 0x161E78B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510565"; using Fn = Fn_Method_510565; };
    static ::System::Void Method_510565(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52987_METHOD_510565_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52987_METHOD_510565_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510566 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510566 { static constexpr ::std::uintptr_t rva = 0x161E74B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510566"; using Fn = Fn_Method_510566; };
    static ::System::Int32 Method_510566(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52987_METHOD_510566_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52987_METHOD_510566_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52987) == 0x10, "Type_52987 size mismatch");
UNITYSDK_DIAG_POP
