#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52530_METHOD_422071_OFFSET UNITYSDK_OFFSET(0xCA8FCE0)
#define TYPE_52530_METHOD_422072_OFFSET UNITYSDK_OFFSET(0xCA8FA50)
#define TYPE_52530_METHOD_422073_OFFSET UNITYSDK_OFFSET(0xCA8F620)

namespace offsets {
struct Type_52530_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52530u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422071 = 0xCA8FCE0u;
    static constexpr ::std::uintptr_t kRva_Method_422072 = 0xCA8FA50u;
    static constexpr ::std::uintptr_t kRva_Method_422073 = 0xCA8F620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52530_TypeDefinitionIndex = 52530u;
#pragma pack(push, 1)
class Type_52530 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422071 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422071 { static constexpr ::std::uintptr_t rva = 0xCA8FCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422071"; using Fn = Fn_Method_422071; };
    ::System::Void Method_422071(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52530_METHOD_422071_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52530_METHOD_422071_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422072 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422072 { static constexpr ::std::uintptr_t rva = 0xCA8FA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422072"; using Fn = Fn_Method_422072; };
    static ::System::Void Method_422072(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52530_METHOD_422072_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52530_METHOD_422072_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422073 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422073 { static constexpr ::std::uintptr_t rva = 0xCA8F620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422073"; using Fn = Fn_Method_422073; };
    static ::System::Int32 Method_422073(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52530_METHOD_422073_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52530_METHOD_422073_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52530) == 0x10, "Type_52530 size mismatch");
UNITYSDK_DIAG_POP
