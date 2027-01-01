#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_THREADING_ATOMICBOOLEAN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E106AA0)
#define SYSTEM_THREADING_ATOMICBOOLEAN_TRYRELAXEDSET_OFFSET UNITYSDK_OFFSET(0x1E1069F0)
#define SYSTEM_THREADING_ATOMICBOOLEAN_EXCHANGE_OFFSET UNITYSDK_OFFSET(0x1E106A10)
#define SYSTEM_THREADING_ATOMICBOOLEAN_EQUALS_OFFSET UNITYSDK_OFFSET(0x1E106A30)
#define SYSTEM_THREADING_ATOMICBOOLEAN_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1E106A50)
#define SYSTEM_THREADING_ATOMICBOOLEAN_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1E106A90)

namespace System::Threading {
namespace offsets {
struct AtomicBoolean_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 797u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_flag = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E106AA0u;
    static constexpr ::std::uintptr_t kRva_TryRelaxedSet = 0x1E1069F0u;
    static constexpr ::std::uintptr_t kRva_Exchange = 0x1E106A10u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1E106A30u;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1E106A50u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1E106A90u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AtomicBoolean_TypeDefinitionIndex = 797u;
#pragma pack(push, 1)
class AtomicBoolean : public ::Il2CppObject {
public:
    ::System::Int32 flag; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E106AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_ATOMICBOOLEAN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_ATOMICBOOLEAN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryRelaxedSet = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TryRelaxedSet { static constexpr ::std::uintptr_t rva = 0x1E1069F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryRelaxedSet"; using Fn = Fn_TryRelaxedSet; };
    ::System::Boolean TryRelaxedSet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_ATOMICBOOLEAN_TRYRELAXEDSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_ATOMICBOOLEAN_TRYRELAXEDSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Exchange = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Exchange { static constexpr ::std::uintptr_t rva = 0x1E106A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Exchange"; using Fn = Fn_Exchange; };
    ::System::Boolean Exchange(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_ATOMICBOOLEAN_EXCHANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_ATOMICBOOLEAN_EXCHANGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::System::Threading::AtomicBoolean*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1E106A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::System::Threading::AtomicBoolean* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_ATOMICBOOLEAN_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Threading::AtomicBoolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_ATOMICBOOLEAN_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1E106A50u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_ATOMICBOOLEAN_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_ATOMICBOOLEAN_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1E106A90u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_ATOMICBOOLEAN_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_ATOMICBOOLEAN_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AtomicBoolean) == 0x18, "AtomicBoolean size mismatch");
static_assert(offsetof(AtomicBoolean, flag) == 0x10, "AtomicBoolean.flag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading
