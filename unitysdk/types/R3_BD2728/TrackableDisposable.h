#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define R3_TRACKABLEDISPOSABLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3EDC50)
#define R3_TRACKABLEDISPOSABLE_GET_DISPOSABLE_OFFSET UNITYSDK_OFFSET(0x1E3EEB80)
#define R3_TRACKABLEDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E3EEB90)
#define R3_TRACKABLEDISPOSABLE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E3EED80)

namespace R3 {
namespace offsets {
struct TrackableDisposable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10392u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__disposable_P = 0x10u;
    static constexpr ::std::size_t kField__trackingId_P = 0x18u;
    static constexpr ::std::size_t kField_disposed = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3EDC50u;
    static constexpr ::std::uintptr_t kRva_get_Disposable = 0x1E3EEB80u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E3EEB90u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E3EED80u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrackableDisposable_TypeDefinitionIndex = 10392u;
#pragma pack(push, 1)
class TrackableDisposable : public ::Il2CppObject {
public:
    ::System::IDisposable* _disposable_P; // 0x10
    ::System::Int32 _trackingId_P; // 0x18
    ::System::Int32 disposed; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IDisposable*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3EDC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IDisposable* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_TRACKABLEDISPOSABLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IDisposable*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_TRACKABLEDISPOSABLE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Disposable = ::System::IDisposable* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Disposable { static constexpr ::std::uintptr_t rva = 0x1E3EEB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Disposable"; using Fn = Fn_get_Disposable; };
    ::System::IDisposable* get_Disposable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_TRACKABLEDISPOSABLE_GET_DISPOSABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IDisposable* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_TRACKABLEDISPOSABLE_GET_DISPOSABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E3EEB90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_TRACKABLEDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_TRACKABLEDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E3EED80u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_TRACKABLEDISPOSABLE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_TRACKABLEDISPOSABLE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrackableDisposable) == 0x20, "TrackableDisposable size mismatch");
static_assert(offsetof(TrackableDisposable, _disposable_P) == 0x10, "TrackableDisposable._disposable_P offset mismatch");
static_assert(offsetof(TrackableDisposable, _trackingId_P) == 0x18, "TrackableDisposable._trackingId_P offset mismatch");
static_assert(offsetof(TrackableDisposable, disposed) == 0x1C, "TrackableDisposable.disposed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace R3
