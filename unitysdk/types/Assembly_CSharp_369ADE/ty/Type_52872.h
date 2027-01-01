#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52872_METHOD_510174_OFFSET UNITYSDK_OFFSET(0x161AB340)
#define TYPE_52872_METHOD_510175_OFFSET UNITYSDK_OFFSET(0x161AB0F0)
#define TYPE_52872_METHOD_510176_OFFSET UNITYSDK_OFFSET(0x161AACF0)

namespace offsets {
struct Type_52872_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52872u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510174 = 0x161AB340u;
    static constexpr ::std::uintptr_t kRva_Method_510175 = 0x161AB0F0u;
    static constexpr ::std::uintptr_t kRva_Method_510176 = 0x161AACF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52872_TypeDefinitionIndex = 52872u;
#pragma pack(push, 1)
class Type_52872 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510174 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510174 { static constexpr ::std::uintptr_t rva = 0x161AB340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510174"; using Fn = Fn_Method_510174; };
    ::System::Void Method_510174(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52872_METHOD_510174_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52872_METHOD_510174_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510175 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510175 { static constexpr ::std::uintptr_t rva = 0x161AB0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510175"; using Fn = Fn_Method_510175; };
    static ::System::Void Method_510175(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52872_METHOD_510175_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52872_METHOD_510175_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510176 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510176 { static constexpr ::std::uintptr_t rva = 0x161AACF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510176"; using Fn = Fn_Method_510176; };
    static ::System::Int32 Method_510176(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52872_METHOD_510176_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52872_METHOD_510176_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52872) == 0x10, "Type_52872 size mismatch");
UNITYSDK_DIAG_POP
