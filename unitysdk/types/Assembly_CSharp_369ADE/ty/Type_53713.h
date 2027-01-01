#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53713_METHOD_512745_OFFSET UNITYSDK_OFFSET(0x1634C170)
#define TYPE_53713_METHOD_512746_OFFSET UNITYSDK_OFFSET(0x1634BF20)
#define TYPE_53713_METHOD_512747_OFFSET UNITYSDK_OFFSET(0x1634BB20)

namespace offsets {
struct Type_53713_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53713u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512745 = 0x1634C170u;
    static constexpr ::std::uintptr_t kRva_Method_512746 = 0x1634BF20u;
    static constexpr ::std::uintptr_t kRva_Method_512747 = 0x1634BB20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53713_TypeDefinitionIndex = 53713u;
#pragma pack(push, 1)
class Type_53713 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512745 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512745 { static constexpr ::std::uintptr_t rva = 0x1634C170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512745"; using Fn = Fn_Method_512745; };
    ::System::Void Method_512745(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53713_METHOD_512745_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53713_METHOD_512745_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512746 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512746 { static constexpr ::std::uintptr_t rva = 0x1634BF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512746"; using Fn = Fn_Method_512746; };
    static ::System::Void Method_512746(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53713_METHOD_512746_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53713_METHOD_512746_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512747 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512747 { static constexpr ::std::uintptr_t rva = 0x1634BB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512747"; using Fn = Fn_Method_512747; };
    static ::System::Int32 Method_512747(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53713_METHOD_512747_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53713_METHOD_512747_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53713) == 0x10, "Type_53713 size mismatch");
UNITYSDK_DIAG_POP
