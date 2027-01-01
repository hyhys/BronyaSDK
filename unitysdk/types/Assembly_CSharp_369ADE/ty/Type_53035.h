#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53035_METHOD_510708_OFFSET UNITYSDK_OFFSET(0x161FABC0)
#define TYPE_53035_METHOD_510709_OFFSET UNITYSDK_OFFSET(0x161FA970)
#define TYPE_53035_METHOD_510710_OFFSET UNITYSDK_OFFSET(0x161FA570)

namespace offsets {
struct Type_53035_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53035u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510708 = 0x161FABC0u;
    static constexpr ::std::uintptr_t kRva_Method_510709 = 0x161FA970u;
    static constexpr ::std::uintptr_t kRva_Method_510710 = 0x161FA570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53035_TypeDefinitionIndex = 53035u;
#pragma pack(push, 1)
class Type_53035 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510708 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510708 { static constexpr ::std::uintptr_t rva = 0x161FABC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510708"; using Fn = Fn_Method_510708; };
    ::System::Void Method_510708(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53035_METHOD_510708_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53035_METHOD_510708_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510709 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510709 { static constexpr ::std::uintptr_t rva = 0x161FA970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510709"; using Fn = Fn_Method_510709; };
    static ::System::Void Method_510709(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53035_METHOD_510709_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53035_METHOD_510709_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510710 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510710 { static constexpr ::std::uintptr_t rva = 0x161FA570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510710"; using Fn = Fn_Method_510710; };
    static ::System::Int32 Method_510710(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53035_METHOD_510710_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53035_METHOD_510710_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53035) == 0x10, "Type_53035 size mismatch");
UNITYSDK_DIAG_POP
