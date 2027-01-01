#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52652_METHOD_427781_OFFSET UNITYSDK_OFFSET(0x17379C20)
#define TYPE_52652_METHOD_427782_OFFSET UNITYSDK_OFFSET(0x17379990)
#define TYPE_52652_METHOD_427783_OFFSET UNITYSDK_OFFSET(0x17379560)

namespace offsets {
struct Type_52652_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52652u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_427781 = 0x17379C20u;
    static constexpr ::std::uintptr_t kRva_Method_427782 = 0x17379990u;
    static constexpr ::std::uintptr_t kRva_Method_427783 = 0x17379560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52652_TypeDefinitionIndex = 52652u;
#pragma pack(push, 1)
class Type_52652 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_427781 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_427781 { static constexpr ::std::uintptr_t rva = 0x17379C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_427781"; using Fn = Fn_Method_427781; };
    ::System::Void Method_427781(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52652_METHOD_427781_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52652_METHOD_427781_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_427782 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_427782 { static constexpr ::std::uintptr_t rva = 0x17379990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_427782"; using Fn = Fn_Method_427782; };
    static ::System::Void Method_427782(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52652_METHOD_427782_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52652_METHOD_427782_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_427783 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_427783 { static constexpr ::std::uintptr_t rva = 0x17379560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_427783"; using Fn = Fn_Method_427783; };
    static ::System::Int32 Method_427783(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52652_METHOD_427783_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52652_METHOD_427783_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52652) == 0x10, "Type_52652 size mismatch");
UNITYSDK_DIAG_POP
