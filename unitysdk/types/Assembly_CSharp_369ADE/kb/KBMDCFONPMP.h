#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KBMDCFONPMP_CTOR_OFFSET UNITYSDK_OFFSET(0xC28D410)
#define KBMDCFONPMP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC28D4A0)
#define KBMDCFONPMP_DHCBMAOCNBC_OFFSET UNITYSDK_OFFSET(0xC28D560)
#define KBMDCFONPMP_JKLCCNCEOAL_OFFSET UNITYSDK_OFFSET(0xC28D900)
#define KBMDCFONPMP_GEOLIDLNLFC_OFFSET UNITYSDK_OFFSET(0xC28E2F0)
#define KBMDCFONPMP_NPANABFMPME_OFFSET UNITYSDK_OFFSET(0xC28F150)
#define KBMDCFONPMP_GHBLCPJPBEP_OFFSET UNITYSDK_OFFSET(0xC28EAB0)
#define KBMDCFONPMP_IMCBADDPGDD_OFFSET UNITYSDK_OFFSET(0xC28D6C0)
#define KBMDCFONPMP_DNEIJOHLMHC_OFFSET UNITYSDK_OFFSET(0xC28F230)
#define KBMDCFONPMP_ASYNCREQUESTGETMOSTPARTICIPATEDAVATARS_B_8_0_OFFSET UNITYSDK_OFFSET(0xC28F390)

namespace offsets {
struct KBMDCFONPMP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78891u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HMBCMFGJNIM = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC28D410u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC28D4A0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_DHCBMAOCNBC = 0xC28D560u;
    static constexpr ::std::uintptr_t kRva_JKLCCNCEOAL = 0xC28D900u;
    static constexpr ::std::uintptr_t kRva_GEOLIDLNLFC = 0xC28E2F0u;
    static constexpr ::std::uintptr_t kRva_NPANABFMPME = 0xC28F150u;
    static constexpr ::std::uintptr_t kRva_GHBLCPJPBEP = 0xC28EAB0u;
    static constexpr ::std::uintptr_t kRva_IMCBADDPGDD = 0xC28D6C0u;
    static constexpr ::std::uintptr_t kRva_DNEIJOHLMHC = 0xC28F230u;
    static constexpr ::std::uintptr_t kRva_u_u_AsyncRequestGetMostParticipatedAvatars_b_u_8_0 = 0xC28F390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KBMDCFONPMP_TypeDefinitionIndex = 78891u;
#pragma pack(push, 1)
class KBMDCFONPMP : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass3_0 = ::KBMDCFONPMP__u_u_c_u_DisplayClass3_0;
    ::Il2CppObject* HMBCMFGJNIM; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC28D410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBMDCFONPMP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBMDCFONPMP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC28D4A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBMDCFONPMP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBMDCFONPMP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DHCBMAOCNBC = ::System::Void (*)(void*, ::System::Boolean, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DHCBMAOCNBC { static constexpr ::std::uintptr_t rva = 0xC28D560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHCBMAOCNBC"; using Fn = Fn_DHCBMAOCNBC; };
    ::System::Void DHCBMAOCNBC(::System::Boolean a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBMDCFONPMP_DHCBMAOCNBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBMDCFONPMP_DHCBMAOCNBC_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JKLCCNCEOAL = ::Il2CppList<::RPG::Client::ActivityIdleLive::ChapterRecordUiData>* (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_JKLCCNCEOAL { static constexpr ::std::uintptr_t rva = 0xC28D900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKLCCNCEOAL"; using Fn = Fn_JKLCCNCEOAL; };
    ::Il2CppList<::RPG::Client::ActivityIdleLive::ChapterRecordUiData>* JKLCCNCEOAL(::Il2CppList<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBMDCFONPMP_JKLCCNCEOAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityIdleLive::ChapterRecordUiData>* (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBMDCFONPMP_JKLCCNCEOAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GEOLIDLNLFC = ::System::Void (*)(void*, ::System::Boolean, ::System::UInt32, ::System::UInt32, ::Il2CppList<::RPG::Client::ActivityIdleLive::ChapterRecordUiData>*, const ::MethodInfo*);
    struct Hook_GEOLIDLNLFC { static constexpr ::std::uintptr_t rva = 0xC28E2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEOLIDLNLFC"; using Fn = Fn_GEOLIDLNLFC; };
    ::System::Void GEOLIDLNLFC(::System::Boolean a1, ::System::UInt32 a2, ::System::UInt32 a3, ::Il2CppList<::RPG::Client::ActivityIdleLive::ChapterRecordUiData>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBMDCFONPMP_GEOLIDLNLFC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::UInt32, ::System::UInt32, ::Il2CppList<::RPG::Client::ActivityIdleLive::ChapterRecordUiData>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBMDCFONPMP_GEOLIDLNLFC_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NPANABFMPME = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NPANABFMPME { static constexpr ::std::uintptr_t rva = 0xC28F150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPANABFMPME"; using Fn = Fn_NPANABFMPME; };
    ::System::Boolean NPANABFMPME(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBMDCFONPMP_NPANABFMPME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBMDCFONPMP_NPANABFMPME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GHBLCPJPBEP = ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveDecimal>* (*)(void*, ::Il2CppList<::RPG::Client::ActivityIdleLive::ChapterRecordUiData>*, const ::MethodInfo*);
    struct Hook_GHBLCPJPBEP { static constexpr ::std::uintptr_t rva = 0xC28EAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHBLCPJPBEP"; using Fn = Fn_GHBLCPJPBEP; };
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveDecimal>* GHBLCPJPBEP(::Il2CppList<::RPG::Client::ActivityIdleLive::ChapterRecordUiData>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBMDCFONPMP_GHBLCPJPBEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveDecimal>* (*)(void*, ::Il2CppList<::RPG::Client::ActivityIdleLive::ChapterRecordUiData>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBMDCFONPMP_GHBLCPJPBEP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IMCBADDPGDD = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_IMCBADDPGDD { static constexpr ::std::uintptr_t rva = 0xC28D6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMCBADDPGDD"; using Fn = Fn_IMCBADDPGDD; };
    ::Il2CppObject* IMCBADDPGDD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBMDCFONPMP_IMCBADDPGDD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBMDCFONPMP_IMCBADDPGDD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DNEIJOHLMHC = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DNEIJOHLMHC { static constexpr ::std::uintptr_t rva = 0xC28F230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNEIJOHLMHC"; using Fn = Fn_DNEIJOHLMHC; };
    ::System::Void DNEIJOHLMHC(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBMDCFONPMP_DNEIJOHLMHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBMDCFONPMP_DNEIJOHLMHC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_AsyncRequestGetMostParticipatedAvatars_b_u_8_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_AsyncRequestGetMostParticipatedAvatars_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0xC28F390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_AsyncRequestGetMostParticipatedAvatars>b__8_0"; using Fn = Fn_u_u_AsyncRequestGetMostParticipatedAvatars_b_u_8_0; };
    ::System::Void u_u_AsyncRequestGetMostParticipatedAvatars_b_u_8_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBMDCFONPMP_ASYNCREQUESTGETMOSTPARTICIPATEDAVATARS_B_8_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBMDCFONPMP_ASYNCREQUESTGETMOSTPARTICIPATEDAVATARS_B_8_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KBMDCFONPMP) == 0x18, "KBMDCFONPMP size mismatch");
static_assert(offsetof(KBMDCFONPMP, HMBCMFGJNIM) == 0x10, "KBMDCFONPMP.HMBCMFGJNIM offset mismatch");
UNITYSDK_DIAG_POP
