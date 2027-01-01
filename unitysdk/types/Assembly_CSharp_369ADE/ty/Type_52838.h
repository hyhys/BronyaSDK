#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52838_METHOD_510072_OFFSET UNITYSDK_OFFSET(0x1619DB20)
#define TYPE_52838_METHOD_510073_OFFSET UNITYSDK_OFFSET(0x1619D8D0)
#define TYPE_52838_METHOD_510074_OFFSET UNITYSDK_OFFSET(0x1619D4D0)

namespace offsets {
struct Type_52838_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52838u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510072 = 0x1619DB20u;
    static constexpr ::std::uintptr_t kRva_Method_510073 = 0x1619D8D0u;
    static constexpr ::std::uintptr_t kRva_Method_510074 = 0x1619D4D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52838_TypeDefinitionIndex = 52838u;
#pragma pack(push, 1)
class Type_52838 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510072 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510072 { static constexpr ::std::uintptr_t rva = 0x1619DB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510072"; using Fn = Fn_Method_510072; };
    ::System::Void Method_510072(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52838_METHOD_510072_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52838_METHOD_510072_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510073 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510073 { static constexpr ::std::uintptr_t rva = 0x1619D8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510073"; using Fn = Fn_Method_510073; };
    static ::System::Void Method_510073(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52838_METHOD_510073_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52838_METHOD_510073_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510074 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510074 { static constexpr ::std::uintptr_t rva = 0x1619D4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510074"; using Fn = Fn_Method_510074; };
    static ::System::Int32 Method_510074(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52838_METHOD_510074_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52838_METHOD_510074_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52838) == 0x10, "Type_52838 size mismatch");
UNITYSDK_DIAG_POP
