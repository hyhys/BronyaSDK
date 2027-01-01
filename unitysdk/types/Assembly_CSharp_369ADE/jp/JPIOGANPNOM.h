#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JPIOGANPNOM_CTOR_OFFSET UNITYSDK_OFFSET(0xC1E18B0)
#define JPIOGANPNOM_GETDELTATIME_OFFSET UNITYSDK_OFFSET(0xC1E1AF0)
#define JPIOGANPNOM_ONDITHERZEROVALUECHANGE_OFFSET UNITYSDK_OFFSET(0xC1E1B50)
#define JPIOGANPNOM_ONTEARDOWN_OFFSET UNITYSDK_OFFSET(0xC1E1BB0)
#define JPIOGANPNOM_GETLEVELVARINVISIBLEREASON_OFFSET UNITYSDK_OFFSET(0xC1E1CC0)
#define JPIOGANPNOM_GETENTITYVISIBLECOMPONENTREASON_OFFSET UNITYSDK_OFFSET(0xC1E1D10)
#define JPIOGANPNOM_GETCUSTOMVISIBLESOURCE_OFFSET UNITYSDK_OFFSET(0xC1E1D60)
#define JPIOGANPNOM_AAJNAFJEDHB_OFFSET UNITYSDK_OFFSET(0xC1E1DB0)

namespace offsets {
struct JPIOGANPNOM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80500u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x68u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1E18B0u;
    static constexpr ::std::uintptr_t kRva_m_GetDeltaTime = 0xC1E1AF0u;
    static constexpr int kSlot_m_GetDeltaTime = 6;
    static constexpr ::std::uintptr_t kRva_m_OnDitherZeroValueChange = 0xC1E1B50u;
    static constexpr int kSlot_m_OnDitherZeroValueChange = 7;
    static constexpr ::std::uintptr_t kRva_m_OnTearDown = 0xC1E1BB0u;
    static constexpr int kSlot_m_OnTearDown = 8;
    static constexpr ::std::uintptr_t kRva_m_GetLevelVarInvisibleReason = 0xC1E1CC0u;
    static constexpr int kSlot_m_GetLevelVarInvisibleReason = 9;
    static constexpr ::std::uintptr_t kRva_m_GetEntityVisibleComponentReason = 0xC1E1D10u;
    static constexpr int kSlot_m_GetEntityVisibleComponentReason = 10;
    static constexpr ::std::uintptr_t kRva_m_GetCustomVisibleSource = 0xC1E1D60u;
    static constexpr int kSlot_m_GetCustomVisibleSource = 11;
    static constexpr ::std::uintptr_t kRva_AAJNAFJEDHB = 0xC1E1DB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPIOGANPNOM_TypeDefinitionIndex = 80500u;
#pragma pack(push, 1)
class JPIOGANPNOM : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x58];
    ::NDDFLGNNMDK* FKINCGODJEP; // 0x68
    ::PEEDLCHFAFL* PDENFEFCAGN; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1E18B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NDDFLGNNMDK* a1, ::PEEDLCHFAFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPIOGANPNOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPIOGANPNOM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetDeltaTime = ::System::Single (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_m_GetDeltaTime { static constexpr ::std::uintptr_t rva = 0xC1E1AF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "_GetDeltaTime"; using Fn = Fn_m_GetDeltaTime; };
    ::System::Single m_GetDeltaTime(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPIOGANPNOM_GETDELTATIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPIOGANPNOM_GETDELTATIME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_m_GetDeltaTime(::HIOEAKHGILF* a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_m_OnDitherZeroValueChange = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_m_OnDitherZeroValueChange { static constexpr ::std::uintptr_t rva = 0xC1E1B50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "_OnDitherZeroValueChange"; using Fn = Fn_m_OnDitherZeroValueChange; };
    ::System::Void m_OnDitherZeroValueChange(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPIOGANPNOM_ONDITHERZEROVALUECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPIOGANPNOM_ONDITHERZEROVALUECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDitherZeroValueChange(::HIOEAKHGILF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_m_OnTearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnTearDown { static constexpr ::std::uintptr_t rva = 0xC1E1BB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_OnTearDown"; using Fn = Fn_m_OnTearDown; };
    ::System::Void m_OnTearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPIOGANPNOM_ONTEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPIOGANPNOM_ONTEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnTearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_GetLevelVarInvisibleReason = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetLevelVarInvisibleReason { static constexpr ::std::uintptr_t rva = 0xC1E1CC0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_GetLevelVarInvisibleReason"; using Fn = Fn_m_GetLevelVarInvisibleReason; };
    ::System::UInt32 m_GetLevelVarInvisibleReason(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPIOGANPNOM_GETLEVELVARINVISIBLEREASON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPIOGANPNOM_GETLEVELVARINVISIBLEREASON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_m_GetLevelVarInvisibleReason() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_GetEntityVisibleComponentReason = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetEntityVisibleComponentReason { static constexpr ::std::uintptr_t rva = 0xC1E1D10u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_GetEntityVisibleComponentReason"; using Fn = Fn_m_GetEntityVisibleComponentReason; };
    ::System::UInt32 m_GetEntityVisibleComponentReason(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPIOGANPNOM_GETENTITYVISIBLECOMPONENTREASON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPIOGANPNOM_GETENTITYVISIBLECOMPONENTREASON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_m_GetEntityVisibleComponentReason() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_GetCustomVisibleSource = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCustomVisibleSource { static constexpr ::std::uintptr_t rva = 0xC1E1D60u; static constexpr int slot = 11; static constexpr ::std::string_view name = "_GetCustomVisibleSource"; using Fn = Fn_m_GetCustomVisibleSource; };
    ::System::UInt32 m_GetCustomVisibleSource(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPIOGANPNOM_GETCUSTOMVISIBLESOURCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPIOGANPNOM_GETCUSTOMVISIBLESOURCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_m_GetCustomVisibleSource() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_AAJNAFJEDHB = ::System::Void (*)(void*, ::Entitas::IContext*, ::Entitas::IEntity*, const ::MethodInfo*);
    struct Hook_AAJNAFJEDHB { static constexpr ::std::uintptr_t rva = 0xC1E1DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAJNAFJEDHB"; using Fn = Fn_AAJNAFJEDHB; };
    ::System::Void AAJNAFJEDHB(::Entitas::IContext* a1, ::Entitas::IEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPIOGANPNOM_AAJNAFJEDHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IContext*, ::Entitas::IEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPIOGANPNOM_AAJNAFJEDHB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JPIOGANPNOM) == 0x78, "JPIOGANPNOM size mismatch");
static_assert(offsetof(JPIOGANPNOM, FKINCGODJEP) == 0x68, "JPIOGANPNOM.FKINCGODJEP offset mismatch");
static_assert(offsetof(JPIOGANPNOM, PDENFEFCAGN) == 0x70, "JPIOGANPNOM.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
