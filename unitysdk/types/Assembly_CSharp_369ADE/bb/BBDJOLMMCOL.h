#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jc/JCHBFEIOIHA.h"

#define BBDJOLMMCOL_CTOR_OFFSET UNITYSDK_OFFSET(0x179677E0)
#define BBDJOLMMCOL_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17967740)
#define BBDJOLMMCOL_CNKLGPEIBGI_OFFSET UNITYSDK_OFFSET(0x179679E0)
#define BBDJOLMMCOL_JJHHOJFLOAK_OFFSET UNITYSDK_OFFSET(0x17967B10)
#define BBDJOLMMCOL_EPGNFOIJHAK_OFFSET UNITYSDK_OFFSET(0x17967BA0)
#define BBDJOLMMCOL_EPJPICKMJLF_OFFSET UNITYSDK_OFFSET(0x17967E10)
#define BBDJOLMMCOL_OKAAGEKIOCD_OFFSET UNITYSDK_OFFSET(0x17967A30)

namespace offsets {
struct BBDJOLMMCOL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79122u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x30u;
    static constexpr ::std::size_t kField_AMDDFDJAHCG = 0x38u;
    static constexpr ::std::size_t kField_DAKADOEFDKC = 0x40u;
    static constexpr ::std::size_t kField_ANBBJKEFNJH = 0x48u;
    static constexpr ::std::size_t kField_JABLOGLPLOP = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179677E0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x17967740u;
    static constexpr ::std::uintptr_t kRva_CNKLGPEIBGI = 0x179679E0u;
    static constexpr int kSlot_CNKLGPEIBGI = 5;
    static constexpr ::std::uintptr_t kRva_JJHHOJFLOAK = 0x17967B10u;
    static constexpr ::std::uintptr_t kRva_EPGNFOIJHAK = 0x17967BA0u;
    static constexpr ::std::uintptr_t kRva_EPJPICKMJLF = 0x17967E10u;
    static constexpr ::std::uintptr_t kRva_OKAAGEKIOCD = 0x17967A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BBDJOLMMCOL_TypeDefinitionIndex = 79122u;
#pragma pack(push, 1)
class BBDJOLMMCOL : public ::JCHBFEIOIHA {
public:
    ::RPG::GameCore::HipplenIncidentOptionStepConfig* IGHAHBNLIJA; // 0x30
    ::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenIncidentOption*>* AMDDFDJAHCG; // 0x38
    ::Il2CppList<::RPG::Client::ActivityHipplen::StatusViewData>* DAKADOEFDKC; // 0x40
    ::System::Int32 ANBBJKEFNJH; // 0x48
    ::System::Boolean JABLOGLPLOP; // 0x4C
    ::std::uint8_t _tail_pad_0x4D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::HipplenIncidentOptionStepConfig*, ::PKBOFOOJCGL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179677E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::HipplenIncidentOptionStepConfig* a1, ::PKBOFOOJCGL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBDJOLMMCOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::HipplenIncidentOptionStepConfig*, ::PKBOFOOJCGL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBDJOLMMCOL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::BBDJOLMMCOL* (*)(::RPG::GameCore::HipplenIncidentOptionStepConfig*, ::PKBOFOOJCGL*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x17967740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::BBDJOLMMCOL* BPLPBPMEODA(::RPG::GameCore::HipplenIncidentOptionStepConfig* a1, ::PKBOFOOJCGL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBDJOLMMCOL_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BBDJOLMMCOL* (*)(::RPG::GameCore::HipplenIncidentOptionStepConfig*, ::PKBOFOOJCGL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBDJOLMMCOL_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CNKLGPEIBGI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CNKLGPEIBGI { static constexpr ::std::uintptr_t rva = 0x179679E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CNKLGPEIBGI"; using Fn = Fn_CNKLGPEIBGI; };
    ::System::Void CNKLGPEIBGI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBDJOLMMCOL_CNKLGPEIBGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBDJOLMMCOL_CNKLGPEIBGI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CNKLGPEIBGI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_JJHHOJFLOAK = ::RPG::Client::ActivityHipplen::ActivityHipplenIncidentOption* (*)(void*, const ::MethodInfo*);
    struct Hook_JJHHOJFLOAK { static constexpr ::std::uintptr_t rva = 0x17967B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJHHOJFLOAK"; using Fn = Fn_JJHHOJFLOAK; };
    ::RPG::Client::ActivityHipplen::ActivityHipplenIncidentOption* JJHHOJFLOAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBDJOLMMCOL_JJHHOJFLOAK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityHipplen::ActivityHipplenIncidentOption* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBDJOLMMCOL_JJHHOJFLOAK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EPGNFOIJHAK = ::System::Void (*)(void*, ::MBAFPDAJNAK*, const ::MethodInfo*);
    struct Hook_EPGNFOIJHAK { static constexpr ::std::uintptr_t rva = 0x17967BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPGNFOIJHAK"; using Fn = Fn_EPGNFOIJHAK; };
    ::System::Void EPGNFOIJHAK(::MBAFPDAJNAK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBDJOLMMCOL_EPGNFOIJHAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MBAFPDAJNAK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBDJOLMMCOL_EPGNFOIJHAK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EPJPICKMJLF = ::System::Void (*)(void*, ::HBPBHGILAMK*, const ::MethodInfo*);
    struct Hook_EPJPICKMJLF { static constexpr ::std::uintptr_t rva = 0x17967E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPJPICKMJLF"; using Fn = Fn_EPJPICKMJLF; };
    ::System::Void EPJPICKMJLF(::HBPBHGILAMK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBDJOLMMCOL_EPJPICKMJLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HBPBHGILAMK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBDJOLMMCOL_EPJPICKMJLF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OKAAGEKIOCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OKAAGEKIOCD { static constexpr ::std::uintptr_t rva = 0x17967A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKAAGEKIOCD"; using Fn = Fn_OKAAGEKIOCD; };
    ::System::Void OKAAGEKIOCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBDJOLMMCOL_OKAAGEKIOCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBDJOLMMCOL_OKAAGEKIOCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BBDJOLMMCOL) == 0x50, "BBDJOLMMCOL size mismatch");
static_assert(offsetof(BBDJOLMMCOL, IGHAHBNLIJA) == 0x30, "BBDJOLMMCOL.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(BBDJOLMMCOL, AMDDFDJAHCG) == 0x38, "BBDJOLMMCOL.AMDDFDJAHCG offset mismatch");
static_assert(offsetof(BBDJOLMMCOL, DAKADOEFDKC) == 0x40, "BBDJOLMMCOL.DAKADOEFDKC offset mismatch");
static_assert(offsetof(BBDJOLMMCOL, ANBBJKEFNJH) == 0x48, "BBDJOLMMCOL.ANBBJKEFNJH offset mismatch");
static_assert(offsetof(BBDJOLMMCOL, JABLOGLPLOP) == 0x4C, "BBDJOLMMCOL.JABLOGLPLOP offset mismatch");
UNITYSDK_DIAG_POP
