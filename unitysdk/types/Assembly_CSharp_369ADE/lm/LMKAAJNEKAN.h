#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LMKAAJNEKAN_CTOR_OFFSET UNITYSDK_OFFSET(0xC795D50)
#define LMKAAJNEKAN_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC795D60)
#define LMKAAJNEKAN_TRIGGERACTION_OFFSET UNITYSDK_OFFSET(0xC795E10)
#define LMKAAJNEKAN_GET_DELTA_OFFSET UNITYSDK_OFFSET(0xC795E80)

namespace offsets {
struct LMKAAJNEKAN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70212u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Delta_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC795D50u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xC795D60u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_TriggerAction = 0xC795E10u;
    static constexpr int kSlot_TriggerAction = 4;
    static constexpr ::std::uintptr_t kRva_get_Delta = 0xC795E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LMKAAJNEKAN_TypeDefinitionIndex = 70212u;
#pragma pack(push, 1)
class LMKAAJNEKAN : public ::Il2CppObject {
public:
    ::System::Int32 m_Delta_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC795D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMKAAJNEKAN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMKAAJNEKAN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xC795D60u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMKAAJNEKAN_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMKAAJNEKAN_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_TriggerAction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerAction { static constexpr ::std::uintptr_t rva = 0xC795E10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "TriggerAction"; using Fn = Fn_TriggerAction; };
    ::System::Void TriggerAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMKAAJNEKAN_TRIGGERACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMKAAJNEKAN_TRIGGERACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TriggerAction() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Delta = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Delta { static constexpr ::std::uintptr_t rva = 0xC795E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Delta"; using Fn = Fn_get_Delta; };
    ::System::Int32 get_Delta(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMKAAJNEKAN_GET_DELTA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMKAAJNEKAN_GET_DELTA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LMKAAJNEKAN) == 0x18, "LMKAAJNEKAN size mismatch");
static_assert(offsetof(LMKAAJNEKAN, m_Delta_k_u_BackingField) == 0x10, "LMKAAJNEKAN.m_Delta_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
