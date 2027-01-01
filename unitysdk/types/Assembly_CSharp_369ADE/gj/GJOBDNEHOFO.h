#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GJOBDNEHOFO_CTOR_OFFSET UNITYSDK_OFFSET(0x17510FA0)
#define GJOBDNEHOFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17511230)
#define GJOBDNEHOFO_PREPAREDATA_OFFSET UNITYSDK_OFFSET(0x175112A0)
#define GJOBDNEHOFO_REGISTEREVENTCALLBACK_OFFSET UNITYSDK_OFFSET(0x175114E0)
#define GJOBDNEHOFO_UNREGISTEREVENTCALLBACK_OFFSET UNITYSDK_OFFSET(0x175115A0)
#define GJOBDNEHOFO_ILEMLGEGLCC_OFFSET UNITYSDK_OFFSET(0x17511660)
#define GJOBDNEHOFO_KDFLCALIPBJ_OFFSET UNITYSDK_OFFSET(0x175116F0)

namespace offsets {
struct GJOBDNEHOFO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55282u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HDBOBADLEML = 0x68u;
    static constexpr ::std::size_t kField_PEEFHNHDBMF = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17510FA0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17511230u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_m_PrepareData = 0x175112A0u;
    static constexpr int kSlot_m_PrepareData = 12;
    static constexpr ::std::uintptr_t kRva_m_RegisterEventCallback = 0x175114E0u;
    static constexpr int kSlot_m_RegisterEventCallback = 10;
    static constexpr ::std::uintptr_t kRva_m_UnregisterEventCallback = 0x175115A0u;
    static constexpr int kSlot_m_UnregisterEventCallback = 11;
    static constexpr ::std::uintptr_t kRva_ILEMLGEGLCC = 0x17511660u;
    static constexpr ::std::uintptr_t kRva_KDFLCALIPBJ = 0x175116F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GJOBDNEHOFO_TypeDefinitionIndex = 55282u;
#pragma pack(push, 1)
class GJOBDNEHOFO : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x58];
    ::Il2CppObject* HDBOBADLEML; // 0x68
    ::System::UInt32 PEEFHNHDBMF; // 0x70
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitMapPoseSwitcherRemove*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17510FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitMapPoseSwitcherRemove* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJOBDNEHOFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitMapPoseSwitcherRemove*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJOBDNEHOFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17511230u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJOBDNEHOFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJOBDNEHOFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_PrepareData = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_PrepareData { static constexpr ::std::uintptr_t rva = 0x175112A0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_PrepareData"; using Fn = Fn_m_PrepareData; };
    ::System::Boolean m_PrepareData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJOBDNEHOFO_PREPAREDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJOBDNEHOFO_PREPAREDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_m_PrepareData() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_RegisterEventCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterEventCallback { static constexpr ::std::uintptr_t rva = 0x175114E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_RegisterEventCallback"; using Fn = Fn_m_RegisterEventCallback; };
    ::System::Void m_RegisterEventCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJOBDNEHOFO_REGISTEREVENTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJOBDNEHOFO_REGISTEREVENTCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_RegisterEventCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_UnregisterEventCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnregisterEventCallback { static constexpr ::std::uintptr_t rva = 0x175115A0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "_UnregisterEventCallback"; using Fn = Fn_m_UnregisterEventCallback; };
    ::System::Void m_UnregisterEventCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJOBDNEHOFO_UNREGISTEREVENTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJOBDNEHOFO_UNREGISTEREVENTCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_UnregisterEventCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_ILEMLGEGLCC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ILEMLGEGLCC { static constexpr ::std::uintptr_t rva = 0x17511660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILEMLGEGLCC"; using Fn = Fn_ILEMLGEGLCC; };
    ::System::Void ILEMLGEGLCC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJOBDNEHOFO_ILEMLGEGLCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJOBDNEHOFO_ILEMLGEGLCC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KDFLCALIPBJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KDFLCALIPBJ { static constexpr ::std::uintptr_t rva = 0x175116F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDFLCALIPBJ"; using Fn = Fn_KDFLCALIPBJ; };
    ::System::Boolean KDFLCALIPBJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJOBDNEHOFO_KDFLCALIPBJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJOBDNEHOFO_KDFLCALIPBJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GJOBDNEHOFO) == 0x78, "GJOBDNEHOFO size mismatch");
static_assert(offsetof(GJOBDNEHOFO, HDBOBADLEML) == 0x68, "GJOBDNEHOFO.HDBOBADLEML offset mismatch");
static_assert(offsetof(GJOBDNEHOFO, PEEFHNHDBMF) == 0x70, "GJOBDNEHOFO.PEEFHNHDBMF offset mismatch");
UNITYSDK_DIAG_POP
