#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OAFKCMFEAAA_CTOR_OFFSET UNITYSDK_OFFSET(0xCDE2F70)
#define OAFKCMFEAAA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCDE33D0)
#define OAFKCMFEAAA_TICK_OFFSET UNITYSDK_OFFSET(0xCDE3420)
#define OAFKCMFEAAA_PREPAREDATA_OFFSET UNITYSDK_OFFSET(0xCDE3570)
#define OAFKCMFEAAA_REGISTEREVENTCALLBACK_OFFSET UNITYSDK_OFFSET(0xCDE3780)
#define OAFKCMFEAAA_UNREGISTEREVENTCALLBACK_OFFSET UNITYSDK_OFFSET(0xCDE3880)
#define OAFKCMFEAAA_JLNIGEMKDJH_OFFSET UNITYSDK_OFFSET(0xCDE3970)
#define OAFKCMFEAAA_JPAIJHBHHJH_OFFSET UNITYSDK_OFFSET(0xCDE3AB0)
#define OAFKCMFEAAA_KLIKKBOKKMI_OFFSET UNITYSDK_OFFSET(0xCDE3680)

namespace offsets {
struct OAFKCMFEAAA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61340u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KJEGMDFNNNC = 0x68u;
    static constexpr ::std::size_t kField_LKIHOLGNJNF = 0x70u;
    static constexpr ::std::size_t kField_MDKANMOOKBF = 0x78u;
    static constexpr ::std::size_t kField_EKINBDOHPFH = 0x80u;
    static constexpr ::std::size_t kField_PNBLLILCHAG = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDE2F70u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCDE33D0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCDE3420u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_m_PrepareData = 0xCDE3570u;
    static constexpr int kSlot_m_PrepareData = 12;
    static constexpr ::std::uintptr_t kRva_m_RegisterEventCallback = 0xCDE3780u;
    static constexpr int kSlot_m_RegisterEventCallback = 10;
    static constexpr ::std::uintptr_t kRva_m_UnregisterEventCallback = 0xCDE3880u;
    static constexpr int kSlot_m_UnregisterEventCallback = 11;
    static constexpr ::std::uintptr_t kRva_JLNIGEMKDJH = 0xCDE3970u;
    static constexpr ::std::uintptr_t kRva_JPAIJHBHHJH = 0xCDE3AB0u;
    static constexpr ::std::uintptr_t kRva_KLIKKBOKKMI = 0xCDE3680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OAFKCMFEAAA_TypeDefinitionIndex = 61340u;
#pragma pack(push, 1)
class OAFKCMFEAAA : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x58];
    ::LGBHONLHNPN* KJEGMDFNNNC; // 0x68
    ::Il2CppArray<::System::Int32>* LKIHOLGNJNF; // 0x70
    ::PHPFBBDLPNL__CILKEHEOHCP* MDKANMOOKBF; // 0x78
    ::Il2CppArray<::System::Int32>* EKINBDOHPFH; // 0x80
    ::System::Int32 PNBLLILCHAG; // 0x88
    ::std::uint8_t _tail_pad_0x8C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitTargetAnimStateChange*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDE2F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitTargetAnimStateChange* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAFKCMFEAAA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitTargetAnimStateChange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAFKCMFEAAA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCDE33D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAFKCMFEAAA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAFKCMFEAAA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCDE3420u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAFKCMFEAAA_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAFKCMFEAAA_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_m_PrepareData = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_PrepareData { static constexpr ::std::uintptr_t rva = 0xCDE3570u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_PrepareData"; using Fn = Fn_m_PrepareData; };
    ::System::Boolean m_PrepareData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAFKCMFEAAA_PREPAREDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAFKCMFEAAA_PREPAREDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_m_PrepareData() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_RegisterEventCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterEventCallback { static constexpr ::std::uintptr_t rva = 0xCDE3780u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_RegisterEventCallback"; using Fn = Fn_m_RegisterEventCallback; };
    ::System::Void m_RegisterEventCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAFKCMFEAAA_REGISTEREVENTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAFKCMFEAAA_REGISTEREVENTCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_RegisterEventCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_UnregisterEventCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnregisterEventCallback { static constexpr ::std::uintptr_t rva = 0xCDE3880u; static constexpr int slot = 11; static constexpr ::std::string_view name = "_UnregisterEventCallback"; using Fn = Fn_m_UnregisterEventCallback; };
    ::System::Void m_UnregisterEventCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAFKCMFEAAA_UNREGISTEREVENTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAFKCMFEAAA_UNREGISTEREVENTCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_UnregisterEventCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_JLNIGEMKDJH = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_JLNIGEMKDJH { static constexpr ::std::uintptr_t rva = 0xCDE3970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLNIGEMKDJH"; using Fn = Fn_JLNIGEMKDJH; };
    ::System::Void JLNIGEMKDJH(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAFKCMFEAAA_JLNIGEMKDJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAFKCMFEAAA_JLNIGEMKDJH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JPAIJHBHHJH = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_JPAIJHBHHJH { static constexpr ::std::uintptr_t rva = 0xCDE3AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPAIJHBHHJH"; using Fn = Fn_JPAIJHBHHJH; };
    ::System::Void JPAIJHBHHJH(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAFKCMFEAAA_JPAIJHBHHJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAFKCMFEAAA_JPAIJHBHHJH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KLIKKBOKKMI = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_KLIKKBOKKMI { static constexpr ::std::uintptr_t rva = 0xCDE3680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLIKKBOKKMI"; using Fn = Fn_KLIKKBOKKMI; };
    ::System::Boolean KLIKKBOKKMI(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAFKCMFEAAA_KLIKKBOKKMI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAFKCMFEAAA_KLIKKBOKKMI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OAFKCMFEAAA) == 0x90, "OAFKCMFEAAA size mismatch");
static_assert(offsetof(OAFKCMFEAAA, KJEGMDFNNNC) == 0x68, "OAFKCMFEAAA.KJEGMDFNNNC offset mismatch");
static_assert(offsetof(OAFKCMFEAAA, LKIHOLGNJNF) == 0x70, "OAFKCMFEAAA.LKIHOLGNJNF offset mismatch");
static_assert(offsetof(OAFKCMFEAAA, MDKANMOOKBF) == 0x78, "OAFKCMFEAAA.MDKANMOOKBF offset mismatch");
static_assert(offsetof(OAFKCMFEAAA, EKINBDOHPFH) == 0x80, "OAFKCMFEAAA.EKINBDOHPFH offset mismatch");
static_assert(offsetof(OAFKCMFEAAA, PNBLLILCHAG) == 0x88, "OAFKCMFEAAA.PNBLLILCHAG offset mismatch");
UNITYSDK_DIAG_POP
