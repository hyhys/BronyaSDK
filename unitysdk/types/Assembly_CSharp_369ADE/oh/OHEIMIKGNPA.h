#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/kj/KJFIKOKBCCA.h"

#define OHEIMIKGNPA_CTOR_OFFSET UNITYSDK_OFFSET(0xCF46CE0)
#define OHEIMIKGNPA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCF46F80)
#define OHEIMIKGNPA_PREPAREDATA_OFFSET UNITYSDK_OFFSET(0xCF46FD0)
#define OHEIMIKGNPA_REGISTEREVENTCALLBACK_OFFSET UNITYSDK_OFFSET(0xCF47050)
#define OHEIMIKGNPA_UNREGISTEREVENTCALLBACK_OFFSET UNITYSDK_OFFSET(0xCF471E0)

namespace offsets {
struct OHEIMIKGNPA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55113u;
    static constexpr ::std::size_t kSize = 0x100u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HOADGOKCPDG = 0x68u;
    static constexpr ::std::size_t kField_MPKAFEJFNKN = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF46CE0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCF46F80u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_m_PrepareData = 0xCF46FD0u;
    static constexpr int kSlot_m_PrepareData = 12;
    static constexpr ::std::uintptr_t kRva_m_RegisterEventCallback = 0xCF47050u;
    static constexpr int kSlot_m_RegisterEventCallback = 10;
    static constexpr ::std::uintptr_t kRva_m_UnregisterEventCallback = 0xCF471E0u;
    static constexpr int kSlot_m_UnregisterEventCallback = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OHEIMIKGNPA_TypeDefinitionIndex = 55113u;
#pragma pack(push, 1)
class OHEIMIKGNPA : public ::Il2CppObject {
public:
    using u_u_c = ::OHEIMIKGNPA__u_u_c;
    ::std::uint8_t _pad_0x10[0x58];
    ::RPG::Client::FiveDimGameInstance* HOADGOKCPDG; // 0x68
    ::KJFIKOKBCCA MPKAFEJFNKN; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::PMOJMJFBDFB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF46CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::PMOJMJFBDFB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHEIMIKGNPA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::PMOJMJFBDFB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHEIMIKGNPA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCF46F80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHEIMIKGNPA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHEIMIKGNPA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_PrepareData = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_PrepareData { static constexpr ::std::uintptr_t rva = 0xCF46FD0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_PrepareData"; using Fn = Fn_m_PrepareData; };
    ::System::Boolean m_PrepareData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHEIMIKGNPA_PREPAREDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHEIMIKGNPA_PREPAREDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_m_PrepareData() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_RegisterEventCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterEventCallback { static constexpr ::std::uintptr_t rva = 0xCF47050u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_RegisterEventCallback"; using Fn = Fn_m_RegisterEventCallback; };
    ::System::Void m_RegisterEventCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHEIMIKGNPA_REGISTEREVENTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHEIMIKGNPA_REGISTEREVENTCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_RegisterEventCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_UnregisterEventCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnregisterEventCallback { static constexpr ::std::uintptr_t rva = 0xCF471E0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "_UnregisterEventCallback"; using Fn = Fn_m_UnregisterEventCallback; };
    ::System::Void m_UnregisterEventCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHEIMIKGNPA_UNREGISTEREVENTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHEIMIKGNPA_UNREGISTEREVENTCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_UnregisterEventCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OHEIMIKGNPA) == 0x100, "OHEIMIKGNPA size mismatch");
static_assert(offsetof(OHEIMIKGNPA, HOADGOKCPDG) == 0x68, "OHEIMIKGNPA.HOADGOKCPDG offset mismatch");
static_assert(offsetof(OHEIMIKGNPA, MPKAFEJFNKN) == 0x70, "OHEIMIKGNPA.MPKAFEJFNKN offset mismatch");
UNITYSDK_DIAG_POP
