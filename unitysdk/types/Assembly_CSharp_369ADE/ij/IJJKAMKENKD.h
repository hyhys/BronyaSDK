#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IJJKAMKENKD_CTOR_OFFSET UNITYSDK_OFFSET(0xBE087F0)
#define IJJKAMKENKD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBE08A30)
#define IJJKAMKENKD_TICK_OFFSET UNITYSDK_OFFSET(0xBE08A80)
#define IJJKAMKENKD_PREPAREDATA_OFFSET UNITYSDK_OFFSET(0xBE08BD0)
#define IJJKAMKENKD_REGISTEREVENTCALLBACK_OFFSET UNITYSDK_OFFSET(0xBE08DA0)
#define IJJKAMKENKD_UNREGISTEREVENTCALLBACK_OFFSET UNITYSDK_OFFSET(0xBE08E90)
#define IJJKAMKENKD_JLNIGEMKDJH_OFFSET UNITYSDK_OFFSET(0xBE08F70)
#define IJJKAMKENKD_JPAIJHBHHJH_OFFSET UNITYSDK_OFFSET(0xBE09030)
#define IJJKAMKENKD_KLIKKBOKKMI_OFFSET UNITYSDK_OFFSET(0xBE08CA0)

namespace offsets {
struct IJJKAMKENKD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61259u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KJEGMDFNNNC = 0x68u;
    static constexpr ::std::size_t kField_HFHILHOCPNL = 0x70u;
    static constexpr ::std::size_t kField_PNBLLILCHAG = 0x74u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE087F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBE08A30u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xBE08A80u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_m_PrepareData = 0xBE08BD0u;
    static constexpr int kSlot_m_PrepareData = 12;
    static constexpr ::std::uintptr_t kRva_m_RegisterEventCallback = 0xBE08DA0u;
    static constexpr int kSlot_m_RegisterEventCallback = 10;
    static constexpr ::std::uintptr_t kRva_m_UnregisterEventCallback = 0xBE08E90u;
    static constexpr int kSlot_m_UnregisterEventCallback = 11;
    static constexpr ::std::uintptr_t kRva_JLNIGEMKDJH = 0xBE08F70u;
    static constexpr ::std::uintptr_t kRva_JPAIJHBHHJH = 0xBE09030u;
    static constexpr ::std::uintptr_t kRva_KLIKKBOKKMI = 0xBE08CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJJKAMKENKD_TypeDefinitionIndex = 61259u;
#pragma pack(push, 1)
class IJJKAMKENKD : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x58];
    ::LGBHONLHNPN* KJEGMDFNNNC; // 0x68
    ::System::Int32 HFHILHOCPNL; // 0x70
    ::System::Int32 PNBLLILCHAG; // 0x74
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitAnimStateChangeV2*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE087F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitAnimStateChangeV2* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJJKAMKENKD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitAnimStateChangeV2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJJKAMKENKD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBE08A30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJJKAMKENKD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJJKAMKENKD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xBE08A80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJJKAMKENKD_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJJKAMKENKD_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_m_PrepareData = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_PrepareData { static constexpr ::std::uintptr_t rva = 0xBE08BD0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_PrepareData"; using Fn = Fn_m_PrepareData; };
    ::System::Boolean m_PrepareData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJJKAMKENKD_PREPAREDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJJKAMKENKD_PREPAREDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_m_PrepareData() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_RegisterEventCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterEventCallback { static constexpr ::std::uintptr_t rva = 0xBE08DA0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_RegisterEventCallback"; using Fn = Fn_m_RegisterEventCallback; };
    ::System::Void m_RegisterEventCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJJKAMKENKD_REGISTEREVENTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJJKAMKENKD_REGISTEREVENTCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_RegisterEventCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_UnregisterEventCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnregisterEventCallback { static constexpr ::std::uintptr_t rva = 0xBE08E90u; static constexpr int slot = 11; static constexpr ::std::string_view name = "_UnregisterEventCallback"; using Fn = Fn_m_UnregisterEventCallback; };
    ::System::Void m_UnregisterEventCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJJKAMKENKD_UNREGISTEREVENTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJJKAMKENKD_UNREGISTEREVENTCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_UnregisterEventCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_JLNIGEMKDJH = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_JLNIGEMKDJH { static constexpr ::std::uintptr_t rva = 0xBE08F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLNIGEMKDJH"; using Fn = Fn_JLNIGEMKDJH; };
    ::System::Void JLNIGEMKDJH(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJJKAMKENKD_JLNIGEMKDJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJJKAMKENKD_JLNIGEMKDJH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JPAIJHBHHJH = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_JPAIJHBHHJH { static constexpr ::std::uintptr_t rva = 0xBE09030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPAIJHBHHJH"; using Fn = Fn_JPAIJHBHHJH; };
    ::System::Void JPAIJHBHHJH(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJJKAMKENKD_JPAIJHBHHJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJJKAMKENKD_JPAIJHBHHJH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KLIKKBOKKMI = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_KLIKKBOKKMI { static constexpr ::std::uintptr_t rva = 0xBE08CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLIKKBOKKMI"; using Fn = Fn_KLIKKBOKKMI; };
    ::System::Boolean KLIKKBOKKMI(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJJKAMKENKD_KLIKKBOKKMI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJJKAMKENKD_KLIKKBOKKMI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJJKAMKENKD) == 0x78, "IJJKAMKENKD size mismatch");
static_assert(offsetof(IJJKAMKENKD, KJEGMDFNNNC) == 0x68, "IJJKAMKENKD.KJEGMDFNNNC offset mismatch");
static_assert(offsetof(IJJKAMKENKD, HFHILHOCPNL) == 0x70, "IJJKAMKENKD.HFHILHOCPNL offset mismatch");
static_assert(offsetof(IJJKAMKENKD, PNBLLILCHAG) == 0x74, "IJJKAMKENKD.PNBLLILCHAG offset mismatch");
UNITYSDK_DIAG_POP
