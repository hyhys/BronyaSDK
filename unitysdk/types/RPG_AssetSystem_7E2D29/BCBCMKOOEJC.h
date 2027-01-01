#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BCBCMKOOEJC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3FC900)
#define BCBCMKOOEJC_DKCDKCPOICD_OFFSET UNITYSDK_OFFSET(0x1E3FF210)
#define BCBCMKOOEJC_JNPFADDONIH_OFFSET UNITYSDK_OFFSET(0x1E3FF260)
#define BCBCMKOOEJC_HIPNDJHGLKG_OFFSET UNITYSDK_OFFSET(0x1E3FF2B0)
#define BCBCMKOOEJC_MCEMEHPCOLP_OFFSET UNITYSDK_OFFSET(0x1E3FF320)
#define BCBCMKOOEJC_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x1E3FF390)

namespace offsets {
struct BCBCMKOOEJC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43163u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PFBFGLKAGPA = 0x10u;
    static constexpr ::std::size_t kField_CILMEJOKECG = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3FC900u;
    static constexpr ::std::uintptr_t kRva_DKCDKCPOICD = 0x1E3FF210u;
    static constexpr int kSlot_DKCDKCPOICD = 4;
    static constexpr ::std::uintptr_t kRva_JNPFADDONIH = 0x1E3FF260u;
    static constexpr int kSlot_JNPFADDONIH = 5;
    static constexpr ::std::uintptr_t kRva_HIPNDJHGLKG = 0x1E3FF2B0u;
    static constexpr int kSlot_HIPNDJHGLKG = 6;
    static constexpr ::std::uintptr_t kRva_MCEMEHPCOLP = 0x1E3FF320u;
    static constexpr int kSlot_MCEMEHPCOLP = 7;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x1E3FF390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BCBCMKOOEJC_TypeDefinitionIndex = 43163u;
#pragma pack(push, 1)
class BCBCMKOOEJC : public ::Il2CppObject {
public:
    ::Il2CppArray<::HPPGIADOJBF*>* PFBFGLKAGPA; // 0x10
    ::Il2CppArray<::LFCKLPMBGGI*>* CILMEJOKECG; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3FC900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCBCMKOOEJC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCBCMKOOEJC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DKCDKCPOICD = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_DKCDKCPOICD { static constexpr ::std::uintptr_t rva = 0x1E3FF210u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DKCDKCPOICD"; using Fn = Fn_DKCDKCPOICD; };
    ::System::Int32 DKCDKCPOICD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCBCMKOOEJC_DKCDKCPOICD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCBCMKOOEJC_DKCDKCPOICD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_DKCDKCPOICD() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JNPFADDONIH = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_JNPFADDONIH { static constexpr ::std::uintptr_t rva = 0x1E3FF260u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JNPFADDONIH"; using Fn = Fn_JNPFADDONIH; };
    ::System::Int32 JNPFADDONIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCBCMKOOEJC_JNPFADDONIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCBCMKOOEJC_JNPFADDONIH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_JNPFADDONIH() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_HIPNDJHGLKG = ::LFCKLPMBGGI* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HIPNDJHGLKG { static constexpr ::std::uintptr_t rva = 0x1E3FF2B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HIPNDJHGLKG"; using Fn = Fn_HIPNDJHGLKG; };
    ::LFCKLPMBGGI* HIPNDJHGLKG(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCBCMKOOEJC_HIPNDJHGLKG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LFCKLPMBGGI* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCBCMKOOEJC_HIPNDJHGLKG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::LFCKLPMBGGI* CallVirtual_HIPNDJHGLKG(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::LFCKLPMBGGI*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_MCEMEHPCOLP = ::HPPGIADOJBF* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MCEMEHPCOLP { static constexpr ::std::uintptr_t rva = 0x1E3FF320u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MCEMEHPCOLP"; using Fn = Fn_MCEMEHPCOLP; };
    ::HPPGIADOJBF* MCEMEHPCOLP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCBCMKOOEJC_MCEMEHPCOLP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HPPGIADOJBF* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCBCMKOOEJC_MCEMEHPCOLP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::HPPGIADOJBF* CallVirtual_MCEMEHPCOLP(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::HPPGIADOJBF*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x1E3FF390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCBCMKOOEJC_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCBCMKOOEJC_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BCBCMKOOEJC) == 0x20, "BCBCMKOOEJC size mismatch");
static_assert(offsetof(BCBCMKOOEJC, PFBFGLKAGPA) == 0x10, "BCBCMKOOEJC.PFBFGLKAGPA offset mismatch");
static_assert(offsetof(BCBCMKOOEJC, CILMEJOKECG) == 0x18, "BCBCMKOOEJC.CILMEJOKECG offset mismatch");
UNITYSDK_DIAG_POP
