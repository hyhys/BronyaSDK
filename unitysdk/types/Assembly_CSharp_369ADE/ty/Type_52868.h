#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52868_METHOD_510162_OFFSET UNITYSDK_OFFSET(0x161A99C0)
#define TYPE_52868_METHOD_510163_OFFSET UNITYSDK_OFFSET(0x161A9770)
#define TYPE_52868_METHOD_510164_OFFSET UNITYSDK_OFFSET(0x161A9370)

namespace offsets {
struct Type_52868_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52868u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510162 = 0x161A99C0u;
    static constexpr ::std::uintptr_t kRva_Method_510163 = 0x161A9770u;
    static constexpr ::std::uintptr_t kRva_Method_510164 = 0x161A9370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52868_TypeDefinitionIndex = 52868u;
#pragma pack(push, 1)
class Type_52868 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510162 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510162 { static constexpr ::std::uintptr_t rva = 0x161A99C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510162"; using Fn = Fn_Method_510162; };
    ::System::Void Method_510162(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52868_METHOD_510162_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52868_METHOD_510162_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510163 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510163 { static constexpr ::std::uintptr_t rva = 0x161A9770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510163"; using Fn = Fn_Method_510163; };
    static ::System::Void Method_510163(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52868_METHOD_510163_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52868_METHOD_510163_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510164 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510164 { static constexpr ::std::uintptr_t rva = 0x161A9370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510164"; using Fn = Fn_Method_510164; };
    static ::System::Int32 Method_510164(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52868_METHOD_510164_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52868_METHOD_510164_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52868) == 0x10, "Type_52868 size mismatch");
UNITYSDK_DIAG_POP
