#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AJFOBDINJFC_CTOR_OFFSET UNITYSDK_OFFSET(0x12A50800)
#define AJFOBDINJFC_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x12A50A40)
#define AJFOBDINJFC_PREPAREDATA_OFFSET UNITYSDK_OFFSET(0x12A50AC0)
#define AJFOBDINJFC_REGISTEREVENTCALLBACK_OFFSET UNITYSDK_OFFSET(0x12A50C30)
#define AJFOBDINJFC_UNREGISTEREVENTCALLBACK_OFFSET UNITYSDK_OFFSET(0x12A50D70)
#define AJFOBDINJFC_CKADGNFLODD_OFFSET UNITYSDK_OFFSET(0x12A50EB0)
#define AJFOBDINJFC_NFEJNDAIEBE_OFFSET UNITYSDK_OFFSET(0x12A50F50)

namespace offsets {
struct AJFOBDINJFC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55766u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PEEFHNHDBMF = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x12A50800u;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x12A50A40u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_m_PrepareData = 0x12A50AC0u;
    static constexpr int kSlot_m_PrepareData = 12;
    static constexpr ::std::uintptr_t kRva_m_RegisterEventCallback = 0x12A50C30u;
    static constexpr int kSlot_m_RegisterEventCallback = 10;
    static constexpr ::std::uintptr_t kRva_m_UnregisterEventCallback = 0x12A50D70u;
    static constexpr int kSlot_m_UnregisterEventCallback = 11;
    static constexpr ::std::uintptr_t kRva_CKADGNFLODD = 0x12A50EB0u;
    static constexpr ::std::uintptr_t kRva_NFEJNDAIEBE = 0x12A50F50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AJFOBDINJFC_TypeDefinitionIndex = 55766u;
#pragma pack(push, 1)
class AJFOBDINJFC : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x58];
    ::System::UInt32 PEEFHNHDBMF; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitGroupStateChange*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x12A50800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitGroupStateChange* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJFOBDINJFC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitGroupStateChange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJFOBDINJFC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x12A50A40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJFOBDINJFC_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJFOBDINJFC_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_PrepareData = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_PrepareData { static constexpr ::std::uintptr_t rva = 0x12A50AC0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_PrepareData"; using Fn = Fn_m_PrepareData; };
    ::System::Boolean m_PrepareData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJFOBDINJFC_PREPAREDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJFOBDINJFC_PREPAREDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_m_PrepareData() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_RegisterEventCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterEventCallback { static constexpr ::std::uintptr_t rva = 0x12A50C30u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_RegisterEventCallback"; using Fn = Fn_m_RegisterEventCallback; };
    ::System::Void m_RegisterEventCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJFOBDINJFC_REGISTEREVENTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJFOBDINJFC_REGISTEREVENTCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_RegisterEventCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_UnregisterEventCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnregisterEventCallback { static constexpr ::std::uintptr_t rva = 0x12A50D70u; static constexpr int slot = 11; static constexpr ::std::string_view name = "_UnregisterEventCallback"; using Fn = Fn_m_UnregisterEventCallback; };
    ::System::Void m_UnregisterEventCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJFOBDINJFC_UNREGISTEREVENTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJFOBDINJFC_UNREGISTEREVENTCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_UnregisterEventCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_CKADGNFLODD = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CKADGNFLODD { static constexpr ::std::uintptr_t rva = 0x12A50EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKADGNFLODD"; using Fn = Fn_CKADGNFLODD; };
    ::System::Void CKADGNFLODD(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJFOBDINJFC_CKADGNFLODD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJFOBDINJFC_CKADGNFLODD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NFEJNDAIEBE = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NFEJNDAIEBE { static constexpr ::std::uintptr_t rva = 0x12A50F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFEJNDAIEBE"; using Fn = Fn_NFEJNDAIEBE; };
    ::System::Boolean NFEJNDAIEBE(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJFOBDINJFC_NFEJNDAIEBE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJFOBDINJFC_NFEJNDAIEBE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AJFOBDINJFC) == 0x70, "AJFOBDINJFC size mismatch");
static_assert(offsetof(AJFOBDINJFC, PEEFHNHDBMF) == 0x68, "AJFOBDINJFC.PEEFHNHDBMF offset mismatch");
UNITYSDK_DIAG_POP
