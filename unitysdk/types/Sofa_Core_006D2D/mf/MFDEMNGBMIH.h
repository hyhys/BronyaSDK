#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/mo/MODNDLELMFB.h"

#define MFDEMNGBMIH_CTOR_OFFSET UNITYSDK_OFFSET(0x20E26C30)
#define MFDEMNGBMIH_GET_SCHEDULEPHASE_OFFSET UNITYSDK_OFFSET(0x20E26B60)
#define MFDEMNGBMIH_SET_SCHEDULEPHASE_OFFSET UNITYSDK_OFFSET(0x20E26B70)
#define MFDEMNGBMIH_LBNOBPHBEDJ_OFFSET UNITYSDK_OFFSET(0x20E26B80)

namespace offsets {
struct MFDEMNGBMIH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45980u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SchedulePhase_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E26C30u;
    static constexpr ::std::uintptr_t kRva_get_SchedulePhase = 0x20E26B60u;
    static constexpr ::std::uintptr_t kRva_set_SchedulePhase = 0x20E26B70u;
    static constexpr ::std::uintptr_t kRva_LBNOBPHBEDJ = 0x20E26B80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MFDEMNGBMIH_TypeDefinitionIndex = 45980u;
#pragma pack(push, 1)
class MFDEMNGBMIH : public ::Il2CppObject {
public:
    ::std::uint8_t m_SchedulePhase_k_u_BackingField[0x8]; // 0x10 (opaque: System.Nullable<MODNDLELMFB>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E26C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFDEMNGBMIH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFDEMNGBMIH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SchedulePhase = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SchedulePhase { static constexpr ::std::uintptr_t rva = 0x20E26B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SchedulePhase"; using Fn = Fn_get_SchedulePhase; };
    ::Il2CppObject* get_SchedulePhase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFDEMNGBMIH_GET_SCHEDULEPHASE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFDEMNGBMIH_GET_SCHEDULEPHASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SchedulePhase = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_SchedulePhase { static constexpr ::std::uintptr_t rva = 0x20E26B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SchedulePhase"; using Fn = Fn_set_SchedulePhase; };
    ::System::Void set_SchedulePhase(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFDEMNGBMIH_SET_SCHEDULEPHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFDEMNGBMIH_SET_SCHEDULEPHASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LBNOBPHBEDJ = ::System::Void (*)(void*, ::MODNDLELMFB, const ::MethodInfo*);
    struct Hook_LBNOBPHBEDJ { static constexpr ::std::uintptr_t rva = 0x20E26B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBNOBPHBEDJ"; using Fn = Fn_LBNOBPHBEDJ; };
    ::System::Void LBNOBPHBEDJ(::MODNDLELMFB a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFDEMNGBMIH_LBNOBPHBEDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MODNDLELMFB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFDEMNGBMIH_LBNOBPHBEDJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MFDEMNGBMIH) == 0x18, "MFDEMNGBMIH size mismatch");
static_assert(offsetof(MFDEMNGBMIH, m_SchedulePhase_k_u_BackingField) == 0x10, "MFDEMNGBMIH.m_SchedulePhase_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
