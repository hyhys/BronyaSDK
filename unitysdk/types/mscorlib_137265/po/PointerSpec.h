#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_POINTERSPEC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E259DB0)
#define SYSTEM_POINTERSPEC_RESOLVE_OFFSET UNITYSDK_OFFSET(0x1E259DC0)
#define SYSTEM_POINTERSPEC_APPEND_OFFSET UNITYSDK_OFFSET(0x1E259E80)
#define SYSTEM_POINTERSPEC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E259EB0)

namespace System {
namespace offsets {
struct PointerSpec_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 446u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pointer_level = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E259DB0u;
    static constexpr ::std::uintptr_t kRva_Resolve = 0x1E259DC0u;
    static constexpr int kSlot_Resolve = 4;
    static constexpr ::std::uintptr_t kRva_Append = 0x1E259E80u;
    static constexpr int kSlot_Append = 5;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E259EB0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PointerSpec_TypeDefinitionIndex = 446u;
#pragma pack(push, 1)
class PointerSpec : public ::Il2CppObject {
public:
    ::System::Int32 pointer_level; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E259DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_POINTERSPEC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_POINTERSPEC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Resolve = ::System::Type* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_Resolve { static constexpr ::std::uintptr_t rva = 0x1E259DC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Resolve"; using Fn = Fn_Resolve; };
    ::System::Type* Resolve(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_POINTERSPEC_RESOLVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_POINTERSPEC_RESOLVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Type* CallVirtual_Resolve(::System::Type* a1) {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Append = ::System::Text::StringBuilder* (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_Append { static constexpr ::std::uintptr_t rva = 0x1E259E80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Append"; using Fn = Fn_Append; };
    ::System::Text::StringBuilder* Append(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_POINTERSPEC_APPEND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_POINTERSPEC_APPEND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Text::StringBuilder* CallVirtual_Append(::System::Text::StringBuilder* a1) {
        return ::unitysdk::invoke_virtual<::System::Text::StringBuilder*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E259EB0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_POINTERSPEC_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_POINTERSPEC_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PointerSpec) == 0x18, "PointerSpec size mismatch");
static_assert(offsetof(PointerSpec, pointer_level) == 0x10, "PointerSpec.pointer_level offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
