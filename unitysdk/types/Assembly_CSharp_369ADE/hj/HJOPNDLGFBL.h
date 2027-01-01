#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HJOPNDLGFBL_CTOR_OFFSET UNITYSDK_OFFSET(0x178030E0)
#define HJOPNDLGFBL_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17802FC0)
#define HJOPNDLGFBL_UPDATE_OFFSET UNITYSDK_OFFSET(0x17803180)
#define HJOPNDLGFBL_GETACCUMULATEDORBCOUNT_OFFSET UNITYSDK_OFFSET(0x178035F0)
#define HJOPNDLGFBL_GET_SETTLED_OFFSET UNITYSDK_OFFSET(0x17803680)
#define HJOPNDLGFBL_SET_SETTLED_OFFSET UNITYSDK_OFFSET(0x17803690)
#define HJOPNDLGFBL_GET_GRAYORBCOUNT_OFFSET UNITYSDK_OFFSET(0x178036A0)
#define HJOPNDLGFBL_GET_BLUEORBCOUNT_OFFSET UNITYSDK_OFFSET(0x17803760)
#define HJOPNDLGFBL_GET_GOLDORBCOUNT_OFFSET UNITYSDK_OFFSET(0x17803820)

namespace offsets {
struct HJOPNDLGFBL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70852u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EONGILIPALO = 0x10u;
    static constexpr ::std::size_t kField_m_Settled_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178030E0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x17802FC0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x17803180u;
    static constexpr int kSlot_Update = 4;
    static constexpr ::std::uintptr_t kRva_GetAccumulatedOrbCount = 0x178035F0u;
    static constexpr int kSlot_GetAccumulatedOrbCount = 6;
    static constexpr ::std::uintptr_t kRva_get_Settled = 0x17803680u;
    static constexpr int kSlot_get_Settled = 5;
    static constexpr ::std::uintptr_t kRva_set_Settled = 0x17803690u;
    static constexpr ::std::uintptr_t kRva_get_GrayOrbCount = 0x178036A0u;
    static constexpr int kSlot_get_GrayOrbCount = 7;
    static constexpr ::std::uintptr_t kRva_get_BlueOrbCount = 0x17803760u;
    static constexpr int kSlot_get_BlueOrbCount = 8;
    static constexpr ::std::uintptr_t kRva_get_GoldOrbCount = 0x17803820u;
    static constexpr int kSlot_get_GoldOrbCount = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HJOPNDLGFBL_TypeDefinitionIndex = 70852u;
#pragma pack(push, 1)
class HJOPNDLGFBL : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* EONGILIPALO; // 0x10
    ::System::Boolean m_Settled_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178030E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJOPNDLGFBL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJOPNDLGFBL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::HJOPNDLGFBL* (*)(::EOLKILAIAKL*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x17802FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::HJOPNDLGFBL* BPLPBPMEODA(::EOLKILAIAKL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJOPNDLGFBL_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HJOPNDLGFBL* (*)(::EOLKILAIAKL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJOPNDLGFBL_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::EOLKILAIAKL*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x17803180u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::EOLKILAIAKL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJOPNDLGFBL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EOLKILAIAKL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJOPNDLGFBL_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::EOLKILAIAKL* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GetAccumulatedOrbCount = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAccumulatedOrbCount { static constexpr ::std::uintptr_t rva = 0x178035F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetAccumulatedOrbCount"; using Fn = Fn_GetAccumulatedOrbCount; };
    ::System::UInt32 GetAccumulatedOrbCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJOPNDLGFBL_GETACCUMULATEDORBCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJOPNDLGFBL_GETACCUMULATEDORBCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetAccumulatedOrbCount(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_get_Settled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Settled { static constexpr ::std::uintptr_t rva = 0x17803680u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Settled"; using Fn = Fn_get_Settled; };
    ::System::Boolean get_Settled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJOPNDLGFBL_GET_SETTLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJOPNDLGFBL_GET_SETTLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_Settled() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_Settled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Settled { static constexpr ::std::uintptr_t rva = 0x17803690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Settled"; using Fn = Fn_set_Settled; };
    ::System::Void set_Settled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJOPNDLGFBL_SET_SETTLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJOPNDLGFBL_SET_SETTLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GrayOrbCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GrayOrbCount { static constexpr ::std::uintptr_t rva = 0x178036A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_GrayOrbCount"; using Fn = Fn_get_GrayOrbCount; };
    ::System::UInt32 get_GrayOrbCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJOPNDLGFBL_GET_GRAYORBCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJOPNDLGFBL_GET_GRAYORBCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_GrayOrbCount() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_BlueOrbCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlueOrbCount { static constexpr ::std::uintptr_t rva = 0x17803760u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_BlueOrbCount"; using Fn = Fn_get_BlueOrbCount; };
    ::System::UInt32 get_BlueOrbCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJOPNDLGFBL_GET_BLUEORBCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJOPNDLGFBL_GET_BLUEORBCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_BlueOrbCount() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_GoldOrbCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GoldOrbCount { static constexpr ::std::uintptr_t rva = 0x17803820u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_GoldOrbCount"; using Fn = Fn_get_GoldOrbCount; };
    ::System::UInt32 get_GoldOrbCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJOPNDLGFBL_GET_GOLDORBCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJOPNDLGFBL_GET_GOLDORBCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_GoldOrbCount() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HJOPNDLGFBL) == 0x20, "HJOPNDLGFBL size mismatch");
static_assert(offsetof(HJOPNDLGFBL, EONGILIPALO) == 0x10, "HJOPNDLGFBL.EONGILIPALO offset mismatch");
static_assert(offsetof(HJOPNDLGFBL, m_Settled_k_u_BackingField) == 0x18, "HJOPNDLGFBL.m_Settled_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
