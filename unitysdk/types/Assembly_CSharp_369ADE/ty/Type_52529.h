#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52529_METHOD_422068_OFFSET UNITYSDK_OFFSET(0x17232A60)
#define TYPE_52529_METHOD_422069_OFFSET UNITYSDK_OFFSET(0x172327D0)
#define TYPE_52529_METHOD_422070_OFFSET UNITYSDK_OFFSET(0x172323A0)

namespace offsets {
struct Type_52529_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52529u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422068 = 0x17232A60u;
    static constexpr ::std::uintptr_t kRva_Method_422069 = 0x172327D0u;
    static constexpr ::std::uintptr_t kRva_Method_422070 = 0x172323A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52529_TypeDefinitionIndex = 52529u;
#pragma pack(push, 1)
class Type_52529 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422068 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422068 { static constexpr ::std::uintptr_t rva = 0x17232A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422068"; using Fn = Fn_Method_422068; };
    ::System::Void Method_422068(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52529_METHOD_422068_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52529_METHOD_422068_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422069 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422069 { static constexpr ::std::uintptr_t rva = 0x172327D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422069"; using Fn = Fn_Method_422069; };
    static ::System::Void Method_422069(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52529_METHOD_422069_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52529_METHOD_422069_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422070 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422070 { static constexpr ::std::uintptr_t rva = 0x172323A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422070"; using Fn = Fn_Method_422070; };
    static ::System::Int32 Method_422070(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52529_METHOD_422070_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52529_METHOD_422070_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52529) == 0x10, "Type_52529 size mismatch");
UNITYSDK_DIAG_POP
