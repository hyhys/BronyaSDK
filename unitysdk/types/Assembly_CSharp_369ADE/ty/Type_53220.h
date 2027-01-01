#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53220_METHOD_511266_OFFSET UNITYSDK_OFFSET(0x16244990)
#define TYPE_53220_METHOD_511267_OFFSET UNITYSDK_OFFSET(0x16244740)
#define TYPE_53220_METHOD_511268_OFFSET UNITYSDK_OFFSET(0x16244340)

namespace offsets {
struct Type_53220_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53220u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511266 = 0x16244990u;
    static constexpr ::std::uintptr_t kRva_Method_511267 = 0x16244740u;
    static constexpr ::std::uintptr_t kRva_Method_511268 = 0x16244340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53220_TypeDefinitionIndex = 53220u;
#pragma pack(push, 1)
class Type_53220 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511266 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511266 { static constexpr ::std::uintptr_t rva = 0x16244990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511266"; using Fn = Fn_Method_511266; };
    ::System::Void Method_511266(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53220_METHOD_511266_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53220_METHOD_511266_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511267 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511267 { static constexpr ::std::uintptr_t rva = 0x16244740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511267"; using Fn = Fn_Method_511267; };
    static ::System::Void Method_511267(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53220_METHOD_511267_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53220_METHOD_511267_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511268 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511268 { static constexpr ::std::uintptr_t rva = 0x16244340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511268"; using Fn = Fn_Method_511268; };
    static ::System::Int32 Method_511268(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53220_METHOD_511268_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53220_METHOD_511268_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53220) == 0x10, "Type_53220 size mismatch");
UNITYSDK_DIAG_POP
