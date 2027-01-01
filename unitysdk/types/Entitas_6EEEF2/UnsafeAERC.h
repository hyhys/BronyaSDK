#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ENTITAS_UNSAFEAERC_CTOR_OFFSET UNITYSDK_OFFSET(0x17E9C980)
#define ENTITAS_UNSAFEAERC_GET_RETAINCOUNT_OFFSET UNITYSDK_OFFSET(0x17E9C950)
#define ENTITAS_UNSAFEAERC_RETAIN_OFFSET UNITYSDK_OFFSET(0x17E9C960)
#define ENTITAS_UNSAFEAERC_RELEASE_OFFSET UNITYSDK_OFFSET(0x17E9C970)

namespace Entitas {
namespace offsets {
struct UnsafeAERC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10154u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__retainCount = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E9C980u;
    static constexpr ::std::uintptr_t kRva_get_retainCount = 0x17E9C950u;
    static constexpr int kSlot_get_retainCount = 4;
    static constexpr ::std::uintptr_t kRva_Retain = 0x17E9C960u;
    static constexpr int kSlot_Retain = 5;
    static constexpr ::std::uintptr_t kRva_Release = 0x17E9C970u;
    static constexpr int kSlot_Release = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnsafeAERC_TypeDefinitionIndex = 10154u;
#pragma pack(push, 1)
class UnsafeAERC : public ::Il2CppObject {
public:
    ::System::Int32 _retainCount; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E9C980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_UNSAFEAERC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_UNSAFEAERC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_retainCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_retainCount { static constexpr ::std::uintptr_t rva = 0x17E9C950u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_retainCount"; using Fn = Fn_get_retainCount; };
    ::System::Int32 get_retainCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_UNSAFEAERC_GET_RETAINCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_UNSAFEAERC_GET_RETAINCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_retainCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Retain = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Retain { static constexpr ::std::uintptr_t rva = 0x17E9C960u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Retain"; using Fn = Fn_Retain; };
    ::System::Void Retain(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_UNSAFEAERC_RETAIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_UNSAFEAERC_RETAIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Retain(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Release = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Release { static constexpr ::std::uintptr_t rva = 0x17E9C970u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Release"; using Fn = Fn_Release; };
    ::System::Void Release(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_UNSAFEAERC_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_UNSAFEAERC_RELEASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Release(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnsafeAERC) == 0x18, "UnsafeAERC size mismatch");
static_assert(offsetof(UnsafeAERC, _retainCount) == 0x10, "UnsafeAERC._retainCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Entitas
