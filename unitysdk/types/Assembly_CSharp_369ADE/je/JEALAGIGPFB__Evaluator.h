#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JEALAGIGPFB_EVALUATOR_CTOR_OFFSET UNITYSDK_OFFSET(0xC03F2F0)
#define JEALAGIGPFB_EVALUATOR_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC03F300)
#define JEALAGIGPFB_EVALUATOR_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC03E510)
#define JEALAGIGPFB_EVALUATOR_GET_UNIQUENAME_OFFSET UNITYSDK_OFFSET(0xC03F340)
#define JEALAGIGPFB_EVALUATOR_GET_ISPAUSED_OFFSET UNITYSDK_OFFSET(0xC03F350)
#define JEALAGIGPFB_EVALUATOR_SET_ISPAUSED_OFFSET UNITYSDK_OFFSET(0xC03F360)
#define JEALAGIGPFB_EVALUATOR_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xC03F370)
#define JEALAGIGPFB_EVALUATOR_SET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xC03F380)

namespace offsets {
struct JEALAGIGPFB__Evaluator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59792u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UniqueName_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsFinished_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsPaused_k_u_BackingField = 0x19u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC03F2F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC03F300u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC03E510u;
    static constexpr ::std::uintptr_t kRva_get_UniqueName = 0xC03F340u;
    static constexpr ::std::uintptr_t kRva_get_IsPaused = 0xC03F350u;
    static constexpr ::std::uintptr_t kRva_set_IsPaused = 0xC03F360u;
    static constexpr ::std::uintptr_t kRva_get_IsFinished = 0xC03F370u;
    static constexpr ::std::uintptr_t kRva_set_IsFinished = 0xC03F380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JEALAGIGPFB__Evaluator_TypeDefinitionIndex = 59792u;
#pragma pack(push, 1)
class JEALAGIGPFB__Evaluator : public ::Il2CppObject {
public:
    ::System::String* m_UniqueName_k_u_BackingField; // 0x10
    ::System::Boolean m_IsFinished_k_u_BackingField; // 0x18
    ::System::Boolean m_IsPaused_k_u_BackingField; // 0x19
    ::std::uint8_t _tail_pad_0x1A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC03F2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEALAGIGPFB_EVALUATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEALAGIGPFB_EVALUATOR_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC03F300u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEALAGIGPFB_EVALUATOR_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEALAGIGPFB_EVALUATOR_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC03E510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEALAGIGPFB_EVALUATOR_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEALAGIGPFB_EVALUATOR_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UniqueName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UniqueName { static constexpr ::std::uintptr_t rva = 0xC03F340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UniqueName"; using Fn = Fn_get_UniqueName; };
    ::System::String* get_UniqueName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEALAGIGPFB_EVALUATOR_GET_UNIQUENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEALAGIGPFB_EVALUATOR_GET_UNIQUENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPaused = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPaused { static constexpr ::std::uintptr_t rva = 0xC03F350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPaused"; using Fn = Fn_get_IsPaused; };
    ::System::Boolean get_IsPaused(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEALAGIGPFB_EVALUATOR_GET_ISPAUSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEALAGIGPFB_EVALUATOR_GET_ISPAUSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsPaused = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPaused { static constexpr ::std::uintptr_t rva = 0xC03F360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPaused"; using Fn = Fn_set_IsPaused; };
    ::System::Void set_IsPaused(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEALAGIGPFB_EVALUATOR_SET_ISPAUSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEALAGIGPFB_EVALUATOR_SET_ISPAUSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinished { static constexpr ::std::uintptr_t rva = 0xC03F370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinished"; using Fn = Fn_get_IsFinished; };
    ::System::Boolean get_IsFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEALAGIGPFB_EVALUATOR_GET_ISFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEALAGIGPFB_EVALUATOR_GET_ISFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFinished = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFinished { static constexpr ::std::uintptr_t rva = 0xC03F380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFinished"; using Fn = Fn_set_IsFinished; };
    ::System::Void set_IsFinished(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEALAGIGPFB_EVALUATOR_SET_ISFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEALAGIGPFB_EVALUATOR_SET_ISFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JEALAGIGPFB__Evaluator) == 0x20, "JEALAGIGPFB__Evaluator size mismatch");
static_assert(offsetof(JEALAGIGPFB__Evaluator, m_UniqueName_k_u_BackingField) == 0x10, "JEALAGIGPFB__Evaluator.m_UniqueName_k_u_BackingField offset mismatch");
static_assert(offsetof(JEALAGIGPFB__Evaluator, m_IsFinished_k_u_BackingField) == 0x18, "JEALAGIGPFB__Evaluator.m_IsFinished_k_u_BackingField offset mismatch");
static_assert(offsetof(JEALAGIGPFB__Evaluator, m_IsPaused_k_u_BackingField) == 0x19, "JEALAGIGPFB__Evaluator.m_IsPaused_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
