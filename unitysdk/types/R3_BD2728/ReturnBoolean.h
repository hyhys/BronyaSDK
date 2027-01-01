#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define R3_RETURNBOOLEAN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3EDF40)
#define R3_RETURNBOOLEAN_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E3EDFC0)
#define R3_RETURNBOOLEAN_SUBSCRIBECORE_OFFSET UNITYSDK_OFFSET(0x1E3EDF60)

namespace R3 {
namespace offsets {
struct ReturnBoolean_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10379u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_value = 0x10u;
    static constexpr ::std::uint32_t kStatic_True = 0x800u;
    static constexpr ::std::uint32_t kStatic_False = 0x808u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3EDF40u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E3EDFC0u;
    static constexpr ::std::uintptr_t kRva_SubscribeCore = 0x1E3EDF60u;
    static constexpr int kSlot_SubscribeCore = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReturnBoolean_TypeDefinitionIndex = 10379u;
#pragma pack(push, 1)
class ReturnBoolean : public ::Il2CppObject {
public:
    ::System::Boolean value; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_True() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ReturnBoolean_TypeDefinitionIndex, 0x800u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_False() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ReturnBoolean_TypeDefinitionIndex, 0x808u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3EDF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_RETURNBOOLEAN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_RETURNBOOLEAN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E3EDFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_RETURNBOOLEAN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_RETURNBOOLEAN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SubscribeCore = ::System::IDisposable* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SubscribeCore { static constexpr ::std::uintptr_t rva = 0x1E3EDF60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SubscribeCore"; using Fn = Fn_SubscribeCore; };
    ::System::IDisposable* SubscribeCore(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_RETURNBOOLEAN_SUBSCRIBECORE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IDisposable* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_RETURNBOOLEAN_SUBSCRIBECORE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::IDisposable* CallVirtual_SubscribeCore(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::IDisposable*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReturnBoolean) == 0x18, "ReturnBoolean size mismatch");
static_assert(offsetof(ReturnBoolean, value) == 0x10, "ReturnBoolean.value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace R3
