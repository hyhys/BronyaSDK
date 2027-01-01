#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52567_METHOD_422182_OFFSET UNITYSDK_OFFSET(0xE58AD30)
#define TYPE_52567_METHOD_422183_OFFSET UNITYSDK_OFFSET(0xE58AAA0)
#define TYPE_52567_METHOD_422184_OFFSET UNITYSDK_OFFSET(0xE58A670)

namespace offsets {
struct Type_52567_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52567u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422182 = 0xE58AD30u;
    static constexpr ::std::uintptr_t kRva_Method_422183 = 0xE58AAA0u;
    static constexpr ::std::uintptr_t kRva_Method_422184 = 0xE58A670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52567_TypeDefinitionIndex = 52567u;
#pragma pack(push, 1)
class Type_52567 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422182 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422182 { static constexpr ::std::uintptr_t rva = 0xE58AD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422182"; using Fn = Fn_Method_422182; };
    ::System::Void Method_422182(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52567_METHOD_422182_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52567_METHOD_422182_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422183 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422183 { static constexpr ::std::uintptr_t rva = 0xE58AAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422183"; using Fn = Fn_Method_422183; };
    static ::System::Void Method_422183(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52567_METHOD_422183_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52567_METHOD_422183_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422184 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422184 { static constexpr ::std::uintptr_t rva = 0xE58A670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422184"; using Fn = Fn_Method_422184; };
    static ::System::Int32 Method_422184(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52567_METHOD_422184_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52567_METHOD_422184_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52567) == 0x10, "Type_52567 size mismatch");
UNITYSDK_DIAG_POP
