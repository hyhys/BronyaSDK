#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52707_METHOD_467823_OFFSET UNITYSDK_OFFSET(0xC7EB280)
#define TYPE_52707_METHOD_467824_OFFSET UNITYSDK_OFFSET(0xC7EAFF0)
#define TYPE_52707_METHOD_467825_OFFSET UNITYSDK_OFFSET(0xC7EABC0)

namespace offsets {
struct Type_52707_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52707u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_467823 = 0xC7EB280u;
    static constexpr ::std::uintptr_t kRva_Method_467824 = 0xC7EAFF0u;
    static constexpr ::std::uintptr_t kRva_Method_467825 = 0xC7EABC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52707_TypeDefinitionIndex = 52707u;
#pragma pack(push, 1)
class Type_52707 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_467823 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_467823 { static constexpr ::std::uintptr_t rva = 0xC7EB280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_467823"; using Fn = Fn_Method_467823; };
    ::System::Void Method_467823(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52707_METHOD_467823_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52707_METHOD_467823_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_467824 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_467824 { static constexpr ::std::uintptr_t rva = 0xC7EAFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_467824"; using Fn = Fn_Method_467824; };
    static ::System::Void Method_467824(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52707_METHOD_467824_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52707_METHOD_467824_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_467825 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_467825 { static constexpr ::std::uintptr_t rva = 0xC7EABC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_467825"; using Fn = Fn_Method_467825; };
    static ::System::Int32 Method_467825(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52707_METHOD_467825_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52707_METHOD_467825_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52707) == 0x10, "Type_52707 size mismatch");
UNITYSDK_DIAG_POP
