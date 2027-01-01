#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sy/SyncCheckItemBase.h"

#define ICPJMDDLNAC_CTOR_OFFSET UNITYSDK_OFFSET(0x1799B660)
#define ICPJMDDLNAC_FILLNOTIFYTYPESTO_OFFSET UNITYSDK_OFFSET(0x1799B6D0)
#define ICPJMDDLNAC_SUBSCRIBECUSTOMEVENT_OFFSET UNITYSDK_OFFSET(0x1799B7F0)
#define ICPJMDDLNAC_UNSUBSCRIBECUSTOMEVENT_OFFSET UNITYSDK_OFFSET(0x1799B930)
#define ICPJMDDLNAC_DOCHECKIMPL_OFFSET UNITYSDK_OFFSET(0x1799BA70)
#define ICPJMDDLNAC_DINHEENGIDO_OFFSET UNITYSDK_OFFSET(0x1799BAC0)

namespace offsets {
struct ICPJMDDLNAC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68871u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BFGABEFBIEO = 0x10u;
    static constexpr ::std::size_t kField_HEBDLOLLNPK = 0x18u;
    static constexpr ::std::size_t kField_BFPMBBCCHNO = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1799B660u;
    static constexpr ::std::uintptr_t kRva_FillNotifyTypesTo = 0x1799B6D0u;
    static constexpr int kSlot_FillNotifyTypesTo = 16;
    static constexpr ::std::uintptr_t kRva_m_SubscribeCustomEvent = 0x1799B7F0u;
    static constexpr int kSlot_m_SubscribeCustomEvent = 18;
    static constexpr ::std::uintptr_t kRva_m_UnsubscribeCustomEvent = 0x1799B930u;
    static constexpr int kSlot_m_UnsubscribeCustomEvent = 19;
    static constexpr ::std::uintptr_t kRva_m_DoCheckImpl = 0x1799BA70u;
    static constexpr int kSlot_m_DoCheckImpl = 20;
    static constexpr ::std::uintptr_t kRva_DINHEENGIDO = 0x1799BAC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICPJMDDLNAC_TypeDefinitionIndex = 68871u;
#pragma pack(push, 1)
class ICPJMDDLNAC : public ::RPG::Client::SyncCheckItemBase {
public:
    ::RPG::Client::ComposeItemData* BFGABEFBIEO; // 0x10
    ::LACKPFDHOPE* HEBDLOLLNPK; // 0x18
    ::RPG::Client::CheckItemReachWorldLevel* BFPMBBCCHNO; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ComposeItemData*, ::LACKPFDHOPE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1799B660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ComposeItemData* a1, ::LACKPFDHOPE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICPJMDDLNAC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ComposeItemData*, ::LACKPFDHOPE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICPJMDDLNAC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FillNotifyTypesTo = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FillNotifyTypesTo { static constexpr ::std::uintptr_t rva = 0x1799B6D0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "FillNotifyTypesTo"; using Fn = Fn_FillNotifyTypesTo; };
    ::System::Void FillNotifyTypesTo(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICPJMDDLNAC_FILLNOTIFYTYPESTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICPJMDDLNAC_FILLNOTIFYTYPESTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FillNotifyTypesTo(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_m_SubscribeCustomEvent = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_m_SubscribeCustomEvent { static constexpr ::std::uintptr_t rva = 0x1799B7F0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_SubscribeCustomEvent"; using Fn = Fn_m_SubscribeCustomEvent; };
    ::System::Void m_SubscribeCustomEvent(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICPJMDDLNAC_SUBSCRIBECUSTOMEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICPJMDDLNAC_SUBSCRIBECUSTOMEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SubscribeCustomEvent(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_UnsubscribeCustomEvent = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_m_UnsubscribeCustomEvent { static constexpr ::std::uintptr_t rva = 0x1799B930u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_UnsubscribeCustomEvent"; using Fn = Fn_m_UnsubscribeCustomEvent; };
    ::System::Void m_UnsubscribeCustomEvent(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICPJMDDLNAC_UNSUBSCRIBECUSTOMEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICPJMDDLNAC_UNSUBSCRIBECUSTOMEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_UnsubscribeCustomEvent(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_m_DoCheckImpl = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_DoCheckImpl { static constexpr ::std::uintptr_t rva = 0x1799BA70u; static constexpr int slot = 20; static constexpr ::std::string_view name = "_DoCheckImpl"; using Fn = Fn_m_DoCheckImpl; };
    ::System::Boolean m_DoCheckImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICPJMDDLNAC_DOCHECKIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICPJMDDLNAC_DOCHECKIMPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_m_DoCheckImpl() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_DINHEENGIDO = ::RPG::Client::ComposeItemFailedType (*)(void*, const ::MethodInfo*);
    struct Hook_DINHEENGIDO { static constexpr ::std::uintptr_t rva = 0x1799BAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DINHEENGIDO"; using Fn = Fn_DINHEENGIDO; };
    ::RPG::Client::ComposeItemFailedType DINHEENGIDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICPJMDDLNAC_DINHEENGIDO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ComposeItemFailedType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICPJMDDLNAC_DINHEENGIDO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICPJMDDLNAC) == 0x28, "ICPJMDDLNAC size mismatch");
static_assert(offsetof(ICPJMDDLNAC, BFGABEFBIEO) == 0x10, "ICPJMDDLNAC.BFGABEFBIEO offset mismatch");
static_assert(offsetof(ICPJMDDLNAC, HEBDLOLLNPK) == 0x18, "ICPJMDDLNAC.HEBDLOLLNPK offset mismatch");
static_assert(offsetof(ICPJMDDLNAC, BFPMBBCCHNO) == 0x20, "ICPJMDDLNAC.BFPMBBCCHNO offset mismatch");
UNITYSDK_DIAG_POP
