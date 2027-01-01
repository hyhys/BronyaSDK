#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KNDDGMGIING_CTOR_OFFSET UNITYSDK_OFFSET(0xC4D63F0)
#define KNDDGMGIING_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC4D67A0)
#define KNDDGMGIING_REGISTEREVENTCALLBACK_OFFSET UNITYSDK_OFFSET(0xC4D67F0)
#define KNDDGMGIING_UNREGISTEREVENTCALLBACK_OFFSET UNITYSDK_OFFSET(0xC4D69E0)
#define KNDDGMGIING_ILEMLGEGLCC_OFFSET UNITYSDK_OFFSET(0xC4D6AB0)
#define KNDDGMGIING_FDNOADPOCHD_OFFSET UNITYSDK_OFFSET(0xC4D6BC0)
#define KNDDGMGIING_LIBHFBCFACP_OFFSET UNITYSDK_OFFSET(0xC4D6980)

namespace offsets {
struct KNDDGMGIING_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54743u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MOOADPLGAIH = 0x68u;
    static constexpr ::std::size_t kField_FGMKCOANOOK = 0x70u;
    static constexpr ::std::size_t kField_JGGDKOCIEGH = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4D63F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC4D67A0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_m_RegisterEventCallback = 0xC4D67F0u;
    static constexpr int kSlot_m_RegisterEventCallback = 10;
    static constexpr ::std::uintptr_t kRva_m_UnregisterEventCallback = 0xC4D69E0u;
    static constexpr int kSlot_m_UnregisterEventCallback = 11;
    static constexpr ::std::uintptr_t kRva_ILEMLGEGLCC = 0xC4D6AB0u;
    static constexpr ::std::uintptr_t kRva_FDNOADPOCHD = 0xC4D6BC0u;
    static constexpr ::std::uintptr_t kRva_LIBHFBCFACP = 0xC4D6980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KNDDGMGIING_TypeDefinitionIndex = 54743u;
#pragma pack(push, 1)
class KNDDGMGIING : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x58];
    ::RPG::GameCore::GameEntity* MOOADPLGAIH; // 0x68
    ::System::String* FGMKCOANOOK; // 0x70
    ::System::UInt32 JGGDKOCIEGH; // 0x78
    ::std::uint8_t _tail_pad_0x7C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitEntityEvent*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4D63F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitEntityEvent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNDDGMGIING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitEntityEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNDDGMGIING_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC4D67A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNDDGMGIING_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNDDGMGIING_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_RegisterEventCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterEventCallback { static constexpr ::std::uintptr_t rva = 0xC4D67F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_RegisterEventCallback"; using Fn = Fn_m_RegisterEventCallback; };
    ::System::Void m_RegisterEventCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNDDGMGIING_REGISTEREVENTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNDDGMGIING_REGISTEREVENTCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_RegisterEventCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_UnregisterEventCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnregisterEventCallback { static constexpr ::std::uintptr_t rva = 0xC4D69E0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "_UnregisterEventCallback"; using Fn = Fn_m_UnregisterEventCallback; };
    ::System::Void m_UnregisterEventCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNDDGMGIING_UNREGISTEREVENTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNDDGMGIING_UNREGISTEREVENTCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_UnregisterEventCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_ILEMLGEGLCC = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_ILEMLGEGLCC { static constexpr ::std::uintptr_t rva = 0xC4D6AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILEMLGEGLCC"; using Fn = Fn_ILEMLGEGLCC; };
    ::System::Void ILEMLGEGLCC(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNDDGMGIING_ILEMLGEGLCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNDDGMGIING_ILEMLGEGLCC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FDNOADPOCHD = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FDNOADPOCHD { static constexpr ::std::uintptr_t rva = 0xC4D6BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDNOADPOCHD"; using Fn = Fn_FDNOADPOCHD; };
    ::System::Boolean FDNOADPOCHD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNDDGMGIING_FDNOADPOCHD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNDDGMGIING_FDNOADPOCHD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LIBHFBCFACP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LIBHFBCFACP { static constexpr ::std::uintptr_t rva = 0xC4D6980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIBHFBCFACP"; using Fn = Fn_LIBHFBCFACP; };
    ::System::Void LIBHFBCFACP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNDDGMGIING_LIBHFBCFACP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNDDGMGIING_LIBHFBCFACP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KNDDGMGIING) == 0x80, "KNDDGMGIING size mismatch");
static_assert(offsetof(KNDDGMGIING, MOOADPLGAIH) == 0x68, "KNDDGMGIING.MOOADPLGAIH offset mismatch");
static_assert(offsetof(KNDDGMGIING, FGMKCOANOOK) == 0x70, "KNDDGMGIING.FGMKCOANOOK offset mismatch");
static_assert(offsetof(KNDDGMGIING, JGGDKOCIEGH) == 0x78, "KNDDGMGIING.JGGDKOCIEGH offset mismatch");
UNITYSDK_DIAG_POP
