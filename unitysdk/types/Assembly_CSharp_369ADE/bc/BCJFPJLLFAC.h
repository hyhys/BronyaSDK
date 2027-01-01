#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ic/ICHIALIFCIJ.h"

#define BCJFPJLLFAC_CTOR_OFFSET UNITYSDK_OFFSET(0xBB0BFE0)
#define BCJFPJLLFAC_GOIAPACNIPE_OFFSET UNITYSDK_OFFSET(0xBB0C050)
#define BCJFPJLLFAC_CCCMCNAJDAA_OFFSET UNITYSDK_OFFSET(0xBB0C180)
#define BCJFPJLLFAC_EKLGBJOKJGI_OFFSET UNITYSDK_OFFSET(0xBB0C250)
#define BCJFPJLLFAC_KEGFKJNBPBE_OFFSET UNITYSDK_OFFSET(0xBB0C350)
#define BCJFPJLLFAC_LBEJIALAFEM_OFFSET UNITYSDK_OFFSET(0xBB0C400)
#define BCJFPJLLFAC_OHIPNMNMKDG_OFFSET UNITYSDK_OFFSET(0xBB0C4B0)
#define BCJFPJLLFAC_ELDKHBHKPCC_OFFSET UNITYSDK_OFFSET(0xBB0C690)
#define BCJFPJLLFAC_GKEKKKKLIFM_OFFSET UNITYSDK_OFFSET(0xBB0C730)
#define BCJFPJLLFAC_ABLAACFFPBJ_OFFSET UNITYSDK_OFFSET(0xBB0CC50)

namespace offsets {
struct BCJFPJLLFAC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85721u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CGMFPFBLNJC = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB0BFE0u;
    static constexpr ::std::uintptr_t kRva_GOIAPACNIPE = 0xBB0C050u;
    static constexpr ::std::uintptr_t kRva_CCCMCNAJDAA = 0xBB0C180u;
    static constexpr ::std::uintptr_t kRva_EKLGBJOKJGI = 0xBB0C250u;
    static constexpr ::std::uintptr_t kRva_KEGFKJNBPBE = 0xBB0C350u;
    static constexpr ::std::uintptr_t kRva_LBEJIALAFEM = 0xBB0C400u;
    static constexpr ::std::uintptr_t kRva_OHIPNMNMKDG = 0xBB0C4B0u;
    static constexpr ::std::uintptr_t kRva_ELDKHBHKPCC = 0xBB0C690u;
    static constexpr ::std::uintptr_t kRva_GKEKKKKLIFM = 0xBB0C730u;
    static constexpr ::std::uintptr_t kRva_ABLAACFFPBJ = 0xBB0CC50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BCJFPJLLFAC_TypeDefinitionIndex = 85721u;
#pragma pack(push, 1)
class BCJFPJLLFAC : public ::Il2CppObject {
public:
    ::MKHNCCDJGDL* CGMFPFBLNJC; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MKHNCCDJGDL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB0BFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MKHNCCDJGDL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCJFPJLLFAC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MKHNCCDJGDL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCJFPJLLFAC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GOIAPACNIPE = ::System::Void (*)(void*, ::ECNEEKNHIOE*, const ::MethodInfo*);
    struct Hook_GOIAPACNIPE { static constexpr ::std::uintptr_t rva = 0xBB0C050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOIAPACNIPE"; using Fn = Fn_GOIAPACNIPE; };
    ::System::Void GOIAPACNIPE(::ECNEEKNHIOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCJFPJLLFAC_GOIAPACNIPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ECNEEKNHIOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCJFPJLLFAC_GOIAPACNIPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CCCMCNAJDAA = ::System::Void (*)(void*, ::ECNEEKNHIOE*, ::ICHIALIFCIJ, const ::MethodInfo*);
    struct Hook_CCCMCNAJDAA { static constexpr ::std::uintptr_t rva = 0xBB0C180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCCMCNAJDAA"; using Fn = Fn_CCCMCNAJDAA; };
    ::System::Void CCCMCNAJDAA(::ECNEEKNHIOE* a1, ::ICHIALIFCIJ a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCJFPJLLFAC_CCCMCNAJDAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ECNEEKNHIOE*, ::ICHIALIFCIJ, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCJFPJLLFAC_CCCMCNAJDAA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EKLGBJOKJGI = ::System::Void (*)(void*, ::ECNEEKNHIOE*, const ::MethodInfo*);
    struct Hook_EKLGBJOKJGI { static constexpr ::std::uintptr_t rva = 0xBB0C250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKLGBJOKJGI"; using Fn = Fn_EKLGBJOKJGI; };
    ::System::Void EKLGBJOKJGI(::ECNEEKNHIOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCJFPJLLFAC_EKLGBJOKJGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ECNEEKNHIOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCJFPJLLFAC_EKLGBJOKJGI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KEGFKJNBPBE = ::System::Void (*)(void*, ::ECNEEKNHIOE*, ::Il2CppArray<::RPG::GameCore::FateRinActionIntentType>*, const ::MethodInfo*);
    struct Hook_KEGFKJNBPBE { static constexpr ::std::uintptr_t rva = 0xBB0C350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEGFKJNBPBE"; using Fn = Fn_KEGFKJNBPBE; };
    ::System::Void KEGFKJNBPBE(::ECNEEKNHIOE* a1, ::Il2CppArray<::RPG::GameCore::FateRinActionIntentType>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCJFPJLLFAC_KEGFKJNBPBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ECNEEKNHIOE*, ::Il2CppArray<::RPG::GameCore::FateRinActionIntentType>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCJFPJLLFAC_KEGFKJNBPBE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LBEJIALAFEM = ::System::Void (*)(void*, ::ECNEEKNHIOE*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LBEJIALAFEM { static constexpr ::std::uintptr_t rva = 0xBB0C400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBEJIALAFEM"; using Fn = Fn_LBEJIALAFEM; };
    ::System::Void LBEJIALAFEM(::ECNEEKNHIOE* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCJFPJLLFAC_LBEJIALAFEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ECNEEKNHIOE*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCJFPJLLFAC_LBEJIALAFEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OHIPNMNMKDG = ::System::Void (*)(void*, ::System::UInt32, ::JAACNICGMHN*, ::KCMGAIFFBPL*, const ::MethodInfo*);
    struct Hook_OHIPNMNMKDG { static constexpr ::std::uintptr_t rva = 0xBB0C4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHIPNMNMKDG"; using Fn = Fn_OHIPNMNMKDG; };
    ::System::Void OHIPNMNMKDG(::System::UInt32 a1, ::JAACNICGMHN* a2, ::KCMGAIFFBPL* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCJFPJLLFAC_OHIPNMNMKDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::JAACNICGMHN*, ::KCMGAIFFBPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCJFPJLLFAC_OHIPNMNMKDG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ELDKHBHKPCC = ::System::Void (*)(void*, ::CPGHDGPPBJH*, ::DLMIEJJBGNF*, const ::MethodInfo*);
    struct Hook_ELDKHBHKPCC { static constexpr ::std::uintptr_t rva = 0xBB0C690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELDKHBHKPCC"; using Fn = Fn_ELDKHBHKPCC; };
    ::System::Void ELDKHBHKPCC(::CPGHDGPPBJH* a1, ::DLMIEJJBGNF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCJFPJLLFAC_ELDKHBHKPCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CPGHDGPPBJH*, ::DLMIEJJBGNF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCJFPJLLFAC_ELDKHBHKPCC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GKEKKKKLIFM = ::System::Void (*)(void*, ::System::UInt32, ::CPGHDGPPBJH*, ::CMIBMDCJFEG*, const ::MethodInfo*);
    struct Hook_GKEKKKKLIFM { static constexpr ::std::uintptr_t rva = 0xBB0C730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKEKKKKLIFM"; using Fn = Fn_GKEKKKKLIFM; };
    ::System::Void GKEKKKKLIFM(::System::UInt32 a1, ::CPGHDGPPBJH* a2, ::CMIBMDCJFEG* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCJFPJLLFAC_GKEKKKKLIFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::CPGHDGPPBJH*, ::CMIBMDCJFEG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCJFPJLLFAC_GKEKKKKLIFM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ABLAACFFPBJ = ::System::Void (*)(void*, ::CPGHDGPPBJH*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ABLAACFFPBJ { static constexpr ::std::uintptr_t rva = 0xBB0CC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABLAACFFPBJ"; using Fn = Fn_ABLAACFFPBJ; };
    ::System::Void ABLAACFFPBJ(::CPGHDGPPBJH* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCJFPJLLFAC_ABLAACFFPBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CPGHDGPPBJH*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCJFPJLLFAC_ABLAACFFPBJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BCJFPJLLFAC) == 0x18, "BCJFPJLLFAC size mismatch");
static_assert(offsetof(BCJFPJLLFAC, CGMFPFBLNJC) == 0x10, "BCJFPJLLFAC.CGMFPFBLNJC offset mismatch");
UNITYSDK_DIAG_POP
