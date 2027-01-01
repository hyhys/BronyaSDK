#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52884_METHOD_510210_OFFSET UNITYSDK_OFFSET(0x161AFF80)
#define TYPE_52884_METHOD_510211_OFFSET UNITYSDK_OFFSET(0x161AFD30)
#define TYPE_52884_METHOD_510212_OFFSET UNITYSDK_OFFSET(0x161AF930)

namespace offsets {
struct Type_52884_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52884u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510210 = 0x161AFF80u;
    static constexpr ::std::uintptr_t kRva_Method_510211 = 0x161AFD30u;
    static constexpr ::std::uintptr_t kRva_Method_510212 = 0x161AF930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52884_TypeDefinitionIndex = 52884u;
#pragma pack(push, 1)
class Type_52884 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510210 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510210 { static constexpr ::std::uintptr_t rva = 0x161AFF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510210"; using Fn = Fn_Method_510210; };
    ::System::Void Method_510210(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52884_METHOD_510210_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52884_METHOD_510210_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510211 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510211 { static constexpr ::std::uintptr_t rva = 0x161AFD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510211"; using Fn = Fn_Method_510211; };
    static ::System::Void Method_510211(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52884_METHOD_510211_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52884_METHOD_510211_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510212 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510212 { static constexpr ::std::uintptr_t rva = 0x161AF930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510212"; using Fn = Fn_Method_510212; };
    static ::System::Int32 Method_510212(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52884_METHOD_510212_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52884_METHOD_510212_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52884) == 0x10, "Type_52884 size mismatch");
UNITYSDK_DIAG_POP
