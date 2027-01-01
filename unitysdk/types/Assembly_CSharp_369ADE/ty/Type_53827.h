#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53827_METHOD_513103_OFFSET UNITYSDK_OFFSET(0x1637FF50)
#define TYPE_53827_METHOD_513104_OFFSET UNITYSDK_OFFSET(0x1637FD00)
#define TYPE_53827_METHOD_513105_OFFSET UNITYSDK_OFFSET(0x1637F900)

namespace offsets {
struct Type_53827_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53827u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513103 = 0x1637FF50u;
    static constexpr ::std::uintptr_t kRva_Method_513104 = 0x1637FD00u;
    static constexpr ::std::uintptr_t kRva_Method_513105 = 0x1637F900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53827_TypeDefinitionIndex = 53827u;
#pragma pack(push, 1)
class Type_53827 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513103 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513103 { static constexpr ::std::uintptr_t rva = 0x1637FF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513103"; using Fn = Fn_Method_513103; };
    ::System::Void Method_513103(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53827_METHOD_513103_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53827_METHOD_513103_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513104 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513104 { static constexpr ::std::uintptr_t rva = 0x1637FD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513104"; using Fn = Fn_Method_513104; };
    static ::System::Void Method_513104(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53827_METHOD_513104_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53827_METHOD_513104_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513105 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513105 { static constexpr ::std::uintptr_t rva = 0x1637F900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513105"; using Fn = Fn_Method_513105; };
    static ::System::Int32 Method_513105(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53827_METHOD_513105_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53827_METHOD_513105_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53827) == 0x10, "Type_53827 size mismatch");
UNITYSDK_DIAG_POP
