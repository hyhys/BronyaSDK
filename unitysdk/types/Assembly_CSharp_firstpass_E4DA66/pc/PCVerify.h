#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PCVERIFY_CTOR_OFFSET UNITYSDK_OFFSET(0xB9B0F40)
#define MIHOYO_SDK_PCVERIFY_INVOKERETURN_OFFSET UNITYSDK_OFFSET(0xB9B0F20)
#define MIHOYO_SDK_PCVERIFY_INVOKE_OFFSET UNITYSDK_OFFSET(0xB9B0F30)

namespace MiHoYo::SDK {
namespace offsets {
struct PCVerify_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48118u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9B0F40u;
    static constexpr ::std::uintptr_t kRva_InvokeReturn = 0xB9B0F20u;
    static constexpr int kSlot_InvokeReturn = 4;
    static constexpr ::std::uintptr_t kRva_Invoke = 0xB9B0F30u;
    static constexpr int kSlot_Invoke = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PCVerify_TypeDefinitionIndex = 48118u;
#pragma pack(push, 1)
class PCVerify : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9B0F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PCVERIFY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PCVERIFY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InvokeReturn = ::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_InvokeReturn { static constexpr ::std::uintptr_t rva = 0xB9B0F20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "InvokeReturn"; using Fn = Fn_InvokeReturn; };
    ::System::String* InvokeReturn(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PCVERIFY_INVOKERETURN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PCVERIFY_INVOKERETURN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::String* CallVirtual_InvokeReturn(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_Invoke = ::System::String* (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Invoke { static constexpr ::std::uintptr_t rva = 0xB9B0F30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Invoke"; using Fn = Fn_Invoke; };
    ::System::String* Invoke(::System::String* a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PCVERIFY_INVOKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PCVERIFY_INVOKE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::String* CallVirtual_Invoke(::System::String* a1, ::System::String* a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PCVerify) == 0x10, "PCVerify size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
