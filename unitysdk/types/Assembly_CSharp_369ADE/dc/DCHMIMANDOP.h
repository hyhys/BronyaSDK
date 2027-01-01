#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"

#define DCHMIMANDOP_CTOR_OFFSET UNITYSDK_OFFSET(0xF866E20)
#define DCHMIMANDOP_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xF866EA0)
#define DCHMIMANDOP_CIHFGJDCHIA_OFFSET UNITYSDK_OFFSET(0xF866FA0)
#define DCHMIMANDOP_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xF8670A0)
#define DCHMIMANDOP_SET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xF8670B0)
#define DCHMIMANDOP_NIDEEKAKAGA_OFFSET UNITYSDK_OFFSET(0xF8670C0)

namespace offsets {
struct DCHMIMANDOP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86178u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JDPGFIBLFOP = 0x10u;
    static constexpr ::std::size_t kField_GBMLHDDJMJM = 0x18u;
    static constexpr ::std::size_t kField_MIEFAAFDECI = 0x20u;
    static constexpr ::std::size_t kField_m_IsFinished_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF866E20u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xF866EA0u;
    static constexpr ::std::uintptr_t kRva_CIHFGJDCHIA = 0xF866FA0u;
    static constexpr ::std::uintptr_t kRva_get_IsFinished = 0xF8670A0u;
    static constexpr ::std::uintptr_t kRva_set_IsFinished = 0xF8670B0u;
    static constexpr ::std::uintptr_t kRva_NIDEEKAKAGA = 0xF8670C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DCHMIMANDOP_TypeDefinitionIndex = 86178u;
#pragma pack(push, 1)
class DCHMIMANDOP : public ::Il2CppObject {
public:
    ::System::Action* JDPGFIBLFOP; // 0x10
    ::Il2CppObject* GBMLHDDJMJM; // 0x18
    ::Cysharp::Threading::Tasks::UniTaskCompletionSource* MIEFAAFDECI; // 0x20
    ::System::Boolean m_IsFinished_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Action*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF866E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Action* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCHMIMANDOP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCHMIMANDOP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::DCHMIMANDOP* (*)(::CCPMBMBJFIB*, ::System::Action*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xF866EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::DCHMIMANDOP* BPLPBPMEODA(::CCPMBMBJFIB* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCHMIMANDOP_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DCHMIMANDOP* (*)(::CCPMBMBJFIB*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCHMIMANDOP_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CIHFGJDCHIA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CIHFGJDCHIA { static constexpr ::std::uintptr_t rva = 0xF866FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIHFGJDCHIA"; using Fn = Fn_CIHFGJDCHIA; };
    ::System::Void CIHFGJDCHIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCHMIMANDOP_CIHFGJDCHIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCHMIMANDOP_CIHFGJDCHIA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinished { static constexpr ::std::uintptr_t rva = 0xF8670A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinished"; using Fn = Fn_get_IsFinished; };
    ::System::Boolean get_IsFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCHMIMANDOP_GET_ISFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCHMIMANDOP_GET_ISFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFinished = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFinished { static constexpr ::std::uintptr_t rva = 0xF8670B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFinished"; using Fn = Fn_set_IsFinished; };
    ::System::Void set_IsFinished(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCHMIMANDOP_SET_ISFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCHMIMANDOP_SET_ISFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NIDEEKAKAGA = ::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*);
    struct Hook_NIDEEKAKAGA { static constexpr ::std::uintptr_t rva = 0xF8670C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIDEEKAKAGA"; using Fn = Fn_NIDEEKAKAGA; };
    ::Cysharp::Threading::Tasks::UniTask NIDEEKAKAGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCHMIMANDOP_NIDEEKAKAGA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCHMIMANDOP_NIDEEKAKAGA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DCHMIMANDOP) == 0x30, "DCHMIMANDOP size mismatch");
static_assert(offsetof(DCHMIMANDOP, JDPGFIBLFOP) == 0x10, "DCHMIMANDOP.JDPGFIBLFOP offset mismatch");
static_assert(offsetof(DCHMIMANDOP, GBMLHDDJMJM) == 0x18, "DCHMIMANDOP.GBMLHDDJMJM offset mismatch");
static_assert(offsetof(DCHMIMANDOP, MIEFAAFDECI) == 0x20, "DCHMIMANDOP.MIEFAAFDECI offset mismatch");
static_assert(offsetof(DCHMIMANDOP, m_IsFinished_k_u_BackingField) == 0x28, "DCHMIMANDOP.m_IsFinished_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
