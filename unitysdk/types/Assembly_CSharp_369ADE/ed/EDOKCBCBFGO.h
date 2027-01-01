#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EDOKCBCBFGO_CTOR_OFFSET UNITYSDK_OFFSET(0x15D17910)
#define EDOKCBCBFGO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x15D17CC0)
#define EDOKCBCBFGO_PREPAREDATA_OFFSET UNITYSDK_OFFSET(0x15D17D20)
#define EDOKCBCBFGO_REGISTEREVENTCALLBACK_OFFSET UNITYSDK_OFFSET(0x15D17E70)
#define EDOKCBCBFGO_UNREGISTEREVENTCALLBACK_OFFSET UNITYSDK_OFFSET(0x15D17F30)
#define EDOKCBCBFGO_CKADGNFLODD_OFFSET UNITYSDK_OFFSET(0x15D17FF0)

namespace offsets {
struct EDOKCBCBFGO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55786u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JOMIMCLABPL = 0x68u;
    static constexpr ::std::size_t kField_LKAKKKHGMHK = 0x70u;
    static constexpr ::std::size_t kField_KKKADHHBMLD = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15D17910u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x15D17CC0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_m_PrepareData = 0x15D17D20u;
    static constexpr int kSlot_m_PrepareData = 12;
    static constexpr ::std::uintptr_t kRva_m_RegisterEventCallback = 0x15D17E70u;
    static constexpr int kSlot_m_RegisterEventCallback = 10;
    static constexpr ::std::uintptr_t kRva_m_UnregisterEventCallback = 0x15D17F30u;
    static constexpr int kSlot_m_UnregisterEventCallback = 11;
    static constexpr ::std::uintptr_t kRva_CKADGNFLODD = 0x15D17FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EDOKCBCBFGO_TypeDefinitionIndex = 55786u;
#pragma pack(push, 1)
class EDOKCBCBFGO : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x58];
    ::RPG::Client::MissionModule* JOMIMCLABPL; // 0x68
    ::Il2CppObject* LKAKKKHGMHK; // 0x70
    ::RPG::Client::MapDef* KKKADHHBMLD; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitSubMissionStateChange*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15D17910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitSubMissionStateChange* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDOKCBCBFGO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitSubMissionStateChange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDOKCBCBFGO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x15D17CC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDOKCBCBFGO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDOKCBCBFGO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_PrepareData = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_PrepareData { static constexpr ::std::uintptr_t rva = 0x15D17D20u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_PrepareData"; using Fn = Fn_m_PrepareData; };
    ::System::Boolean m_PrepareData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDOKCBCBFGO_PREPAREDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDOKCBCBFGO_PREPAREDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_m_PrepareData() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_RegisterEventCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterEventCallback { static constexpr ::std::uintptr_t rva = 0x15D17E70u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_RegisterEventCallback"; using Fn = Fn_m_RegisterEventCallback; };
    ::System::Void m_RegisterEventCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDOKCBCBFGO_REGISTEREVENTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDOKCBCBFGO_REGISTEREVENTCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_RegisterEventCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_UnregisterEventCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnregisterEventCallback { static constexpr ::std::uintptr_t rva = 0x15D17F30u; static constexpr int slot = 11; static constexpr ::std::string_view name = "_UnregisterEventCallback"; using Fn = Fn_m_UnregisterEventCallback; };
    ::System::Void m_UnregisterEventCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDOKCBCBFGO_UNREGISTEREVENTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDOKCBCBFGO_UNREGISTEREVENTCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_UnregisterEventCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_CKADGNFLODD = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::SubMissionState, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CKADGNFLODD { static constexpr ::std::uintptr_t rva = 0x15D17FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKADGNFLODD"; using Fn = Fn_CKADGNFLODD; };
    ::System::Void CKADGNFLODD(::System::UInt32 a1, ::RPG::GameCore::SubMissionState a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDOKCBCBFGO_CKADGNFLODD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::SubMissionState, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDOKCBCBFGO_CKADGNFLODD_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EDOKCBCBFGO) == 0x80, "EDOKCBCBFGO size mismatch");
static_assert(offsetof(EDOKCBCBFGO, JOMIMCLABPL) == 0x68, "EDOKCBCBFGO.JOMIMCLABPL offset mismatch");
static_assert(offsetof(EDOKCBCBFGO, LKAKKKHGMHK) == 0x70, "EDOKCBCBFGO.LKAKKKHGMHK offset mismatch");
static_assert(offsetof(EDOKCBCBFGO, KKKADHHBMLD) == 0x78, "EDOKCBCBFGO.KKKADHHBMLD offset mismatch");
UNITYSDK_DIAG_POP
