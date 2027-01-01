#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52740_METHOD_484185_OFFSET UNITYSDK_OFFSET(0x1617AD40)
#define TYPE_52740_METHOD_484186_OFFSET UNITYSDK_OFFSET(0x1617AAF0)
#define TYPE_52740_METHOD_484187_OFFSET UNITYSDK_OFFSET(0x1617A6F0)

namespace offsets {
struct Type_52740_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52740u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_484185 = 0x1617AD40u;
    static constexpr ::std::uintptr_t kRva_Method_484186 = 0x1617AAF0u;
    static constexpr ::std::uintptr_t kRva_Method_484187 = 0x1617A6F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52740_TypeDefinitionIndex = 52740u;
#pragma pack(push, 1)
class Type_52740 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_484185 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_484185 { static constexpr ::std::uintptr_t rva = 0x1617AD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_484185"; using Fn = Fn_Method_484185; };
    ::System::Void Method_484185(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52740_METHOD_484185_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52740_METHOD_484185_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_484186 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_484186 { static constexpr ::std::uintptr_t rva = 0x1617AAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_484186"; using Fn = Fn_Method_484186; };
    static ::System::Void Method_484186(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52740_METHOD_484186_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52740_METHOD_484186_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_484187 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_484187 { static constexpr ::std::uintptr_t rva = 0x1617A6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_484187"; using Fn = Fn_Method_484187; };
    static ::System::Int32 Method_484187(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52740_METHOD_484187_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52740_METHOD_484187_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52740) == 0x10, "Type_52740 size mismatch");
UNITYSDK_DIAG_POP
