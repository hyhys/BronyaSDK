#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_INVARIANTCOMPARER_CTOR_OFFSET UNITYSDK_OFFSET(0x211C73A0)
#define SYSTEM_INVARIANTCOMPARER_CCTOR_OFFSET UNITYSDK_OFFSET(0x211C7560)
#define SYSTEM_INVARIANTCOMPARER_COMPARE_OFFSET UNITYSDK_OFFSET(0x211C7440)

namespace System {
namespace offsets {
struct InvariantComparer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2459u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_compareInfo = 0x10u;
    static constexpr ::std::uint32_t kStatic_Default = 0x3EF10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211C73A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x211C7560u;
    static constexpr ::std::uintptr_t kRva_Compare = 0x211C7440u;
    static constexpr int kSlot_Compare = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InvariantComparer_TypeDefinitionIndex = 2459u;
#pragma pack(push, 1)
class InvariantComparer : public ::Il2CppObject {
public:
    ::System::Globalization::CompareInfo* m_compareInfo; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::InvariantComparer** StaticGet_Default() noexcept {
        return reinterpret_cast<::System::InvariantComparer**>(::Il2CppClass::GetStaticFieldFromIndex(InvariantComparer_TypeDefinitionIndex, 0x3EF10u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211C73A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_INVARIANTCOMPARER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_INVARIANTCOMPARER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x211C7560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_INVARIANTCOMPARER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_INVARIANTCOMPARER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Compare = ::System::Int32 (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Compare { static constexpr ::std::uintptr_t rva = 0x211C7440u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare; };
    ::System::Int32 Compare(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_INVARIANTCOMPARER_COMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_INVARIANTCOMPARER_COMPARE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Compare(::Il2CppObject* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InvariantComparer) == 0x18, "InvariantComparer size mismatch");
static_assert(offsetof(InvariantComparer, m_compareInfo) == 0x10, "InvariantComparer.m_compareInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
