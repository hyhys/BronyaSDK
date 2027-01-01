#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ev/EventType.h"

#define DGCNFOOAFPO_CTOR_OFFSET UNITYSDK_OFFSET(0x1035B960)
#define DGCNFOOAFPO_GET_MUTED_OFFSET UNITYSDK_OFFSET(0x1035B970)
#define DGCNFOOAFPO_SET_MUTED_OFFSET UNITYSDK_OFFSET(0x1035B980)
#define DGCNFOOAFPO_GET_EVENTTYPE_OFFSET UNITYSDK_OFFSET(0x1035B990)
#define DGCNFOOAFPO_GET_RUNTIMEID_OFFSET UNITYSDK_OFFSET(0x1035B9A0)
#define DGCNFOOAFPO_INVOKE_OFFSET UNITYSDK_OFFSET(0x1035B9B0)

namespace offsets {
struct DGCNFOOAFPO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76490u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Muted_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RuntimeID_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_EventType_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1035B960u;
    static constexpr ::std::uintptr_t kRva_get_Muted = 0x1035B970u;
    static constexpr int kSlot_get_Muted = 4;
    static constexpr ::std::uintptr_t kRva_set_Muted = 0x1035B980u;
    static constexpr int kSlot_set_Muted = 5;
    static constexpr ::std::uintptr_t kRva_get_EventType = 0x1035B990u;
    static constexpr int kSlot_get_EventType = 6;
    static constexpr ::std::uintptr_t kRva_get_RuntimeID = 0x1035B9A0u;
    static constexpr int kSlot_get_RuntimeID = 7;
    static constexpr ::std::uintptr_t kRva_Invoke = 0x1035B9B0u;
    static constexpr int kSlot_Invoke = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DGCNFOOAFPO_TypeDefinitionIndex = 76490u;
#pragma pack(push, 1)
class DGCNFOOAFPO : public ::Il2CppObject {
public:
    ::System::Boolean m_Muted_k_u_BackingField; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::UInt32 m_RuntimeID_k_u_BackingField; // 0x14
    ::RPG::GameCore::EventType m_EventType_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::EventType, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1035B960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::EventType a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGCNFOOAFPO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EventType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGCNFOOAFPO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Muted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Muted { static constexpr ::std::uintptr_t rva = 0x1035B970u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Muted"; using Fn = Fn_get_Muted; };
    ::System::Boolean get_Muted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGCNFOOAFPO_GET_MUTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGCNFOOAFPO_GET_MUTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_Muted() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Muted = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Muted { static constexpr ::std::uintptr_t rva = 0x1035B980u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_Muted"; using Fn = Fn_set_Muted; };
    ::System::Void set_Muted(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGCNFOOAFPO_SET_MUTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGCNFOOAFPO_SET_MUTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Muted(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_EventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventType { static constexpr ::std::uintptr_t rva = 0x1035B990u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_EventType"; using Fn = Fn_get_EventType; };
    ::RPG::GameCore::EventType get_EventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGCNFOOAFPO_GET_EVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGCNFOOAFPO_GET_EVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_get_EventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_RuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RuntimeID { static constexpr ::std::uintptr_t rva = 0x1035B9A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_RuntimeID"; using Fn = Fn_get_RuntimeID; };
    ::System::UInt32 get_RuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGCNFOOAFPO_GET_RUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGCNFOOAFPO_GET_RUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_RuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Invoke = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_Invoke { static constexpr ::std::uintptr_t rva = 0x1035B9B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Invoke"; using Fn = Fn_Invoke; };
    ::System::Void Invoke(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGCNFOOAFPO_INVOKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGCNFOOAFPO_INVOKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Invoke(::EKFMIDBJDIA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DGCNFOOAFPO) == 0x20, "DGCNFOOAFPO size mismatch");
static_assert(offsetof(DGCNFOOAFPO, m_Muted_k_u_BackingField) == 0x10, "DGCNFOOAFPO.m_Muted_k_u_BackingField offset mismatch");
static_assert(offsetof(DGCNFOOAFPO, m_RuntimeID_k_u_BackingField) == 0x14, "DGCNFOOAFPO.m_RuntimeID_k_u_BackingField offset mismatch");
static_assert(offsetof(DGCNFOOAFPO, m_EventType_k_u_BackingField) == 0x18, "DGCNFOOAFPO.m_EventType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
