#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CACGJDKHFFL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5207A0)
#define CACGJDKHFFL_GET_AMOUNT_OFFSET UNITYSDK_OFFSET(0xD520730)
#define CACGJDKHFFL_SET_AMOUNT_OFFSET UNITYSDK_OFFSET(0xD520740)
#define CACGJDKHFFL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD520750)

namespace offsets {
struct CACGJDKHFFL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88092u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Amount_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5207A0u;
    static constexpr ::std::uintptr_t kRva_get_Amount = 0xD520730u;
    static constexpr int kSlot_get_Amount = 4;
    static constexpr ::std::uintptr_t kRva_set_Amount = 0xD520740u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD520750u;
    static constexpr int kSlot_Dispose = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CACGJDKHFFL_TypeDefinitionIndex = 88092u;
#pragma pack(push, 1)
class CACGJDKHFFL : public ::Il2CppObject {
public:
    ::Il2CppObject* m_Amount_k_u_BackingField; // 0x10
    ::System::Boolean GFAMGLFOMGI; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5207A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CACGJDKHFFL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CACGJDKHFFL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Amount = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Amount { static constexpr ::std::uintptr_t rva = 0xD520730u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Amount"; using Fn = Fn_get_Amount; };
    ::Il2CppObject* get_Amount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CACGJDKHFFL_GET_AMOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CACGJDKHFFL_GET_AMOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Amount() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Amount = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Amount { static constexpr ::std::uintptr_t rva = 0xD520740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Amount"; using Fn = Fn_set_Amount; };
    ::System::Void set_Amount(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CACGJDKHFFL_SET_AMOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CACGJDKHFFL_SET_AMOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD520750u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CACGJDKHFFL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CACGJDKHFFL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CACGJDKHFFL) == 0x20, "CACGJDKHFFL size mismatch");
static_assert(offsetof(CACGJDKHFFL, m_Amount_k_u_BackingField) == 0x10, "CACGJDKHFFL.m_Amount_k_u_BackingField offset mismatch");
static_assert(offsetof(CACGJDKHFFL, GFAMGLFOMGI) == 0x18, "CACGJDKHFFL.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
