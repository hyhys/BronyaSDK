#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52685_METHOD_460395_OFFSET UNITYSDK_OFFSET(0xD510ED0)
#define TYPE_52685_METHOD_460396_OFFSET UNITYSDK_OFFSET(0xD510C40)
#define TYPE_52685_METHOD_460397_OFFSET UNITYSDK_OFFSET(0xD510810)

namespace offsets {
struct Type_52685_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52685u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_460395 = 0xD510ED0u;
    static constexpr ::std::uintptr_t kRva_Method_460396 = 0xD510C40u;
    static constexpr ::std::uintptr_t kRva_Method_460397 = 0xD510810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52685_TypeDefinitionIndex = 52685u;
#pragma pack(push, 1)
class Type_52685 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_460395 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_460395 { static constexpr ::std::uintptr_t rva = 0xD510ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_460395"; using Fn = Fn_Method_460395; };
    ::System::Void Method_460395(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52685_METHOD_460395_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52685_METHOD_460395_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_460396 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_460396 { static constexpr ::std::uintptr_t rva = 0xD510C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_460396"; using Fn = Fn_Method_460396; };
    static ::System::Void Method_460396(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52685_METHOD_460396_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52685_METHOD_460396_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_460397 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_460397 { static constexpr ::std::uintptr_t rva = 0xD510810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_460397"; using Fn = Fn_Method_460397; };
    static ::System::Int32 Method_460397(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52685_METHOD_460397_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52685_METHOD_460397_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52685) == 0x10, "Type_52685 size mismatch");
UNITYSDK_DIAG_POP
