#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GNMHAEFBMPC_CTOR_OFFSET UNITYSDK_OFFSET(0x175BF9D0)
#define GNMHAEFBMPC_ILEMLGEGLCC_OFFSET UNITYSDK_OFFSET(0x175BFBE0)
#define GNMHAEFBMPC_REGISTEREVENTCALLBACK_OFFSET UNITYSDK_OFFSET(0x175BFC40)
#define GNMHAEFBMPC_UNREGISTEREVENTCALLBACK_OFFSET UNITYSDK_OFFSET(0x175BFEC0)
#define GNMHAEFBMPC_PREPAREDATA_OFFSET UNITYSDK_OFFSET(0x175C00D0)

namespace offsets {
struct GNMHAEFBMPC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55765u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LDJGOLCFGMA = 0x68u;
    static constexpr ::std::size_t kField_PEEFHNHDBMF = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175BF9D0u;
    static constexpr ::std::uintptr_t kRva_ILEMLGEGLCC = 0x175BFBE0u;
    static constexpr ::std::uintptr_t kRva_m_RegisterEventCallback = 0x175BFC40u;
    static constexpr int kSlot_m_RegisterEventCallback = 10;
    static constexpr ::std::uintptr_t kRva_m_UnregisterEventCallback = 0x175BFEC0u;
    static constexpr int kSlot_m_UnregisterEventCallback = 11;
    static constexpr ::std::uintptr_t kRva_m_PrepareData = 0x175C00D0u;
    static constexpr int kSlot_m_PrepareData = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNMHAEFBMPC_TypeDefinitionIndex = 55765u;
#pragma pack(push, 1)
class GNMHAEFBMPC : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x58];
    ::System::String* LDJGOLCFGMA; // 0x68
    ::System::UInt32 PEEFHNHDBMF; // 0x70
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitGroupPropertyChange*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175BF9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitGroupPropertyChange* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNMHAEFBMPC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitGroupPropertyChange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNMHAEFBMPC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ILEMLGEGLCC = ::System::Void (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_ILEMLGEGLCC { static constexpr ::std::uintptr_t rva = 0x175BFBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILEMLGEGLCC"; using Fn = Fn_ILEMLGEGLCC; };
    ::System::Void ILEMLGEGLCC(::System::UInt32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNMHAEFBMPC_ILEMLGEGLCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNMHAEFBMPC_ILEMLGEGLCC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RegisterEventCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterEventCallback { static constexpr ::std::uintptr_t rva = 0x175BFC40u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_RegisterEventCallback"; using Fn = Fn_m_RegisterEventCallback; };
    ::System::Void m_RegisterEventCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNMHAEFBMPC_REGISTEREVENTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNMHAEFBMPC_REGISTEREVENTCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_RegisterEventCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_UnregisterEventCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnregisterEventCallback { static constexpr ::std::uintptr_t rva = 0x175BFEC0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "_UnregisterEventCallback"; using Fn = Fn_m_UnregisterEventCallback; };
    ::System::Void m_UnregisterEventCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNMHAEFBMPC_UNREGISTEREVENTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNMHAEFBMPC_UNREGISTEREVENTCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_UnregisterEventCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_m_PrepareData = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_PrepareData { static constexpr ::std::uintptr_t rva = 0x175C00D0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_PrepareData"; using Fn = Fn_m_PrepareData; };
    ::System::Boolean m_PrepareData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNMHAEFBMPC_PREPAREDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNMHAEFBMPC_PREPAREDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_m_PrepareData() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNMHAEFBMPC) == 0x78, "GNMHAEFBMPC size mismatch");
static_assert(offsetof(GNMHAEFBMPC, LDJGOLCFGMA) == 0x68, "GNMHAEFBMPC.LDJGOLCFGMA offset mismatch");
static_assert(offsetof(GNMHAEFBMPC, PEEFHNHDBMF) == 0x70, "GNMHAEFBMPC.PEEFHNHDBMF offset mismatch");
UNITYSDK_DIAG_POP
