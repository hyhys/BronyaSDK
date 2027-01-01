#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define R3_RETURNUNIT_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3EE310)
#define R3_RETURNUNIT_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E3EE390)
#define R3_RETURNUNIT_SUBSCRIBECORE_OFFSET UNITYSDK_OFFSET(0x1E3EE330)

namespace R3 {
namespace offsets {
struct ReturnUnit_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10378u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_Instance = 0x7F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3EE310u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E3EE390u;
    static constexpr ::std::uintptr_t kRva_SubscribeCore = 0x1E3EE330u;
    static constexpr int kSlot_SubscribeCore = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReturnUnit_TypeDefinitionIndex = 10378u;
#pragma pack(push, 1)
class ReturnUnit : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_Instance() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ReturnUnit_TypeDefinitionIndex, 0x7F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3EE310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_RETURNUNIT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_RETURNUNIT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E3EE390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_RETURNUNIT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_RETURNUNIT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SubscribeCore = ::System::IDisposable* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SubscribeCore { static constexpr ::std::uintptr_t rva = 0x1E3EE330u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SubscribeCore"; using Fn = Fn_SubscribeCore; };
    ::System::IDisposable* SubscribeCore(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_RETURNUNIT_SUBSCRIBECORE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IDisposable* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_RETURNUNIT_SUBSCRIBECORE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::IDisposable* CallVirtual_SubscribeCore(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::IDisposable*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace R3
