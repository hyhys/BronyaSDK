#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53526_METHOD_512184_OFFSET UNITYSDK_OFFSET(0x162BE140)
#define TYPE_53526_METHOD_512185_OFFSET UNITYSDK_OFFSET(0x162BDEF0)
#define TYPE_53526_METHOD_512186_OFFSET UNITYSDK_OFFSET(0x162BDAF0)

namespace offsets {
struct Type_53526_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53526u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512184 = 0x162BE140u;
    static constexpr ::std::uintptr_t kRva_Method_512185 = 0x162BDEF0u;
    static constexpr ::std::uintptr_t kRva_Method_512186 = 0x162BDAF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53526_TypeDefinitionIndex = 53526u;
#pragma pack(push, 1)
class Type_53526 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512184 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512184 { static constexpr ::std::uintptr_t rva = 0x162BE140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512184"; using Fn = Fn_Method_512184; };
    ::System::Void Method_512184(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53526_METHOD_512184_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53526_METHOD_512184_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512185 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512185 { static constexpr ::std::uintptr_t rva = 0x162BDEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512185"; using Fn = Fn_Method_512185; };
    static ::System::Void Method_512185(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53526_METHOD_512185_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53526_METHOD_512185_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512186 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512186 { static constexpr ::std::uintptr_t rva = 0x162BDAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512186"; using Fn = Fn_Method_512186; };
    static ::System::Int32 Method_512186(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53526_METHOD_512186_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53526_METHOD_512186_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53526) == 0x10, "Type_53526 size mismatch");
UNITYSDK_DIAG_POP
