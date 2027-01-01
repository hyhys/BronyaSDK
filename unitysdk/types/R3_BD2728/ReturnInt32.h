#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define R3_RETURNINT32_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3EE050)
#define R3_RETURNINT32_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E3EE0D0)
#define R3_RETURNINT32_GETOBSERVABLE_OFFSET UNITYSDK_OFFSET(0x1E3ECC20)
#define R3_RETURNINT32_SUBSCRIBECORE_OFFSET UNITYSDK_OFFSET(0x1E3EE070)

namespace R3 {
namespace offsets {
struct ReturnInt32_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10380u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_value = 0x10u;
    static constexpr ::std::uint32_t kStatic__3 = 0x840u;
    static constexpr ::std::uint32_t kStatic__6 = 0x848u;
    static constexpr ::std::uint32_t kStatic__8 = 0x850u;
    static constexpr ::std::uint32_t kStatic__2 = 0x858u;
    static constexpr ::std::uint32_t kStatic__4 = 0x860u;
    static constexpr ::std::uint32_t kStatic__m1 = 0x868u;
    static constexpr ::std::uint32_t kStatic__9 = 0x870u;
    static constexpr ::std::uint32_t kStatic__5 = 0x878u;
    static constexpr ::std::uint32_t kStatic__0 = 0x880u;
    static constexpr ::std::uint32_t kStatic__7 = 0x888u;
    static constexpr ::std::uint32_t kStatic__1 = 0x890u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3EE050u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E3EE0D0u;
    static constexpr ::std::uintptr_t kRva_GetObservable = 0x1E3ECC20u;
    static constexpr ::std::uintptr_t kRva_SubscribeCore = 0x1E3EE070u;
    static constexpr int kSlot_SubscribeCore = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReturnInt32_TypeDefinitionIndex = 10380u;
#pragma pack(push, 1)
class ReturnInt32 : public ::Il2CppObject {
public:
    ::System::Int32 value; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ReturnInt32_TypeDefinitionIndex, 0x840u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__6() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ReturnInt32_TypeDefinitionIndex, 0x848u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__8() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ReturnInt32_TypeDefinitionIndex, 0x850u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ReturnInt32_TypeDefinitionIndex, 0x858u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__4() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ReturnInt32_TypeDefinitionIndex, 0x860u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__m1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ReturnInt32_TypeDefinitionIndex, 0x868u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__9() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ReturnInt32_TypeDefinitionIndex, 0x870u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__5() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ReturnInt32_TypeDefinitionIndex, 0x878u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ReturnInt32_TypeDefinitionIndex, 0x880u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__7() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ReturnInt32_TypeDefinitionIndex, 0x888u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ReturnInt32_TypeDefinitionIndex, 0x890u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3EE050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_RETURNINT32_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_RETURNINT32_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E3EE0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_RETURNINT32_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_RETURNINT32_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetObservable = ::Il2CppObject* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetObservable { static constexpr ::std::uintptr_t rva = 0x1E3ECC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetObservable"; using Fn = Fn_GetObservable; };
    static ::Il2CppObject* GetObservable(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_RETURNINT32_GETOBSERVABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_RETURNINT32_GETOBSERVABLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SubscribeCore = ::System::IDisposable* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SubscribeCore { static constexpr ::std::uintptr_t rva = 0x1E3EE070u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SubscribeCore"; using Fn = Fn_SubscribeCore; };
    ::System::IDisposable* SubscribeCore(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_RETURNINT32_SUBSCRIBECORE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IDisposable* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_RETURNINT32_SUBSCRIBECORE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::IDisposable* CallVirtual_SubscribeCore(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::IDisposable*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReturnInt32) == 0x18, "ReturnInt32 size mismatch");
static_assert(offsetof(ReturnInt32, value) == 0x10, "ReturnInt32.value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace R3
