#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52769_METHOD_509865_OFFSET UNITYSDK_OFFSET(0x16182640)
#define TYPE_52769_METHOD_509866_OFFSET UNITYSDK_OFFSET(0x16182410)
#define TYPE_52769_METHOD_509867_OFFSET UNITYSDK_OFFSET(0x16182010)

namespace offsets {
struct Type_52769_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52769u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_509865 = 0x16182640u;
    static constexpr ::std::uintptr_t kRva_Method_509866 = 0x16182410u;
    static constexpr ::std::uintptr_t kRva_Method_509867 = 0x16182010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52769_TypeDefinitionIndex = 52769u;
#pragma pack(push, 1)
class Type_52769 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_509865 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_509865 { static constexpr ::std::uintptr_t rva = 0x16182640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509865"; using Fn = Fn_Method_509865; };
    ::System::Void Method_509865(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52769_METHOD_509865_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52769_METHOD_509865_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_509866 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509866 { static constexpr ::std::uintptr_t rva = 0x16182410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509866"; using Fn = Fn_Method_509866; };
    static ::System::Void Method_509866(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52769_METHOD_509866_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52769_METHOD_509866_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_509867 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509867 { static constexpr ::std::uintptr_t rva = 0x16182010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509867"; using Fn = Fn_Method_509867; };
    static ::System::Int32 Method_509867(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52769_METHOD_509867_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52769_METHOD_509867_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52769) == 0x10, "Type_52769 size mismatch");
UNITYSDK_DIAG_POP
