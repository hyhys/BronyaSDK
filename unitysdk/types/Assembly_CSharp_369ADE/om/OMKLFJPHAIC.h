#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OMKLFJPHAIC_CTOR_OFFSET UNITYSDK_OFFSET(0xD030D00)
#define OMKLFJPHAIC_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD030D10)
#define OMKLFJPHAIC_TRIGGERACTION_OFFSET UNITYSDK_OFFSET(0xD030DC0)
#define OMKLFJPHAIC_GET_NUM_OFFSET UNITYSDK_OFFSET(0xD030E30)
#define OMKLFJPHAIC_GET_DELTA_OFFSET UNITYSDK_OFFSET(0xD030E40)

namespace offsets {
struct OMKLFJPHAIC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70182u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Num_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD030D00u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xD030D10u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_TriggerAction = 0xD030DC0u;
    static constexpr int kSlot_TriggerAction = 5;
    static constexpr ::std::uintptr_t kRva_get_Num = 0xD030E30u;
    static constexpr ::std::uintptr_t kRva_get_Delta = 0xD030E40u;
    static constexpr int kSlot_get_Delta = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OMKLFJPHAIC_TypeDefinitionIndex = 70182u;
#pragma pack(push, 1)
class OMKLFJPHAIC : public ::Il2CppObject {
public:
    ::System::UInt32 m_Num_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD030D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMKLFJPHAIC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMKLFJPHAIC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xD030D10u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMKLFJPHAIC_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMKLFJPHAIC_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_TriggerAction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerAction { static constexpr ::std::uintptr_t rva = 0xD030DC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "TriggerAction"; using Fn = Fn_TriggerAction; };
    ::System::Void TriggerAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMKLFJPHAIC_TRIGGERACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMKLFJPHAIC_TRIGGERACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TriggerAction() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Num = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Num { static constexpr ::std::uintptr_t rva = 0xD030E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Num"; using Fn = Fn_get_Num; };
    ::System::UInt32 get_Num(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMKLFJPHAIC_GET_NUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMKLFJPHAIC_GET_NUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Delta = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Delta { static constexpr ::std::uintptr_t rva = 0xD030E40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Delta"; using Fn = Fn_get_Delta; };
    ::System::Int32 get_Delta(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMKLFJPHAIC_GET_DELTA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMKLFJPHAIC_GET_DELTA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Delta() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OMKLFJPHAIC) == 0x18, "OMKLFJPHAIC size mismatch");
static_assert(offsetof(OMKLFJPHAIC, m_Num_k_u_BackingField) == 0x10, "OMKLFJPHAIC.m_Num_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
