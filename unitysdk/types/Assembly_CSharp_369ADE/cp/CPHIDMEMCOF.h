#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jc/JCHBFEIOIHA.h"

#define CPHIDMEMCOF_CTOR_OFFSET UNITYSDK_OFFSET(0xF304BA0)
#define CPHIDMEMCOF_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xF304B00)
#define CPHIDMEMCOF_CNKLGPEIBGI_OFFSET UNITYSDK_OFFSET(0xF304BC0)
#define CPHIDMEMCOF_MGNBLKKHPLM_OFFSET UNITYSDK_OFFSET(0xF304ED0)
#define CPHIDMEMCOF_AKPIEMKIKEP_OFFSET UNITYSDK_OFFSET(0xF304FB0)
#define CPHIDMEMCOF_CGBCEMIBBGL_OFFSET UNITYSDK_OFFSET(0xF304C20)
#define CPHIDMEMCOF_KNPLJDMAPIC_OFFSET UNITYSDK_OFFSET(0xF304F50)
#define CPHIDMEMCOF_DHBJHMFMLCI_OFFSET UNITYSDK_OFFSET(0xF304FF0)

namespace offsets {
struct CPHIDMEMCOF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79118u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x30u;
    static constexpr ::std::size_t kField_LJCPCPJJEIB = 0x38u;
    static constexpr ::std::size_t kField_LPILDKDAGDP = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF304BA0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xF304B00u;
    static constexpr ::std::uintptr_t kRva_CNKLGPEIBGI = 0xF304BC0u;
    static constexpr int kSlot_CNKLGPEIBGI = 5;
    static constexpr ::std::uintptr_t kRva_MGNBLKKHPLM = 0xF304ED0u;
    static constexpr int kSlot_MGNBLKKHPLM = 6;
    static constexpr ::std::uintptr_t kRva_AKPIEMKIKEP = 0xF304FB0u;
    static constexpr int kSlot_AKPIEMKIKEP = 4;
    static constexpr ::std::uintptr_t kRva_CGBCEMIBBGL = 0xF304C20u;
    static constexpr ::std::uintptr_t kRva_KNPLJDMAPIC = 0xF304F50u;
    static constexpr ::std::uintptr_t kRva_DHBJHMFMLCI = 0xF304FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CPHIDMEMCOF_TypeDefinitionIndex = 79118u;
#pragma pack(push, 1)
class CPHIDMEMCOF : public ::JCHBFEIOIHA {
public:
    ::RPG::GameCore::HipplenIncidentLevelGraphStepConfig* IGHAHBNLIJA; // 0x30
    ::RPG::GameCore::LevelGraphComponent* LJCPCPJJEIB; // 0x38
    ::RPG::GameCore::EntityManager* LPILDKDAGDP; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::HipplenIncidentLevelGraphStepConfig*, ::PKBOFOOJCGL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF304BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::HipplenIncidentLevelGraphStepConfig* a1, ::PKBOFOOJCGL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPHIDMEMCOF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::HipplenIncidentLevelGraphStepConfig*, ::PKBOFOOJCGL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPHIDMEMCOF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::CPHIDMEMCOF* (*)(::RPG::GameCore::HipplenIncidentLevelGraphStepConfig*, ::PKBOFOOJCGL*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xF304B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::CPHIDMEMCOF* BPLPBPMEODA(::RPG::GameCore::HipplenIncidentLevelGraphStepConfig* a1, ::PKBOFOOJCGL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPHIDMEMCOF_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CPHIDMEMCOF* (*)(::RPG::GameCore::HipplenIncidentLevelGraphStepConfig*, ::PKBOFOOJCGL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPHIDMEMCOF_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CNKLGPEIBGI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CNKLGPEIBGI { static constexpr ::std::uintptr_t rva = 0xF304BC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CNKLGPEIBGI"; using Fn = Fn_CNKLGPEIBGI; };
    ::System::Void CNKLGPEIBGI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPHIDMEMCOF_CNKLGPEIBGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPHIDMEMCOF_CNKLGPEIBGI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CNKLGPEIBGI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MGNBLKKHPLM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGNBLKKHPLM { static constexpr ::std::uintptr_t rva = 0xF304ED0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MGNBLKKHPLM"; using Fn = Fn_MGNBLKKHPLM; };
    ::System::Void MGNBLKKHPLM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPHIDMEMCOF_MGNBLKKHPLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPHIDMEMCOF_MGNBLKKHPLM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGNBLKKHPLM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AKPIEMKIKEP = ::JCHBFEIOIHA* (*)(void*, const ::MethodInfo*);
    struct Hook_AKPIEMKIKEP { static constexpr ::std::uintptr_t rva = 0xF304FB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "AKPIEMKIKEP"; using Fn = Fn_AKPIEMKIKEP; };
    ::JCHBFEIOIHA* AKPIEMKIKEP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPHIDMEMCOF_AKPIEMKIKEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JCHBFEIOIHA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPHIDMEMCOF_AKPIEMKIKEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JCHBFEIOIHA* CallVirtual_AKPIEMKIKEP() {
        return ::unitysdk::invoke_virtual<::JCHBFEIOIHA*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CGBCEMIBBGL = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CGBCEMIBBGL { static constexpr ::std::uintptr_t rva = 0xF304C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGBCEMIBBGL"; using Fn = Fn_CGBCEMIBBGL; };
    ::System::Boolean CGBCEMIBBGL(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPHIDMEMCOF_CGBCEMIBBGL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPHIDMEMCOF_CGBCEMIBBGL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KNPLJDMAPIC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KNPLJDMAPIC { static constexpr ::std::uintptr_t rva = 0xF304F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNPLJDMAPIC"; using Fn = Fn_KNPLJDMAPIC; };
    ::System::Boolean KNPLJDMAPIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPHIDMEMCOF_KNPLJDMAPIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPHIDMEMCOF_KNPLJDMAPIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DHBJHMFMLCI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DHBJHMFMLCI { static constexpr ::std::uintptr_t rva = 0xF304FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHBJHMFMLCI"; using Fn = Fn_DHBJHMFMLCI; };
    ::System::Void DHBJHMFMLCI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPHIDMEMCOF_DHBJHMFMLCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPHIDMEMCOF_DHBJHMFMLCI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CPHIDMEMCOF) == 0x48, "CPHIDMEMCOF size mismatch");
static_assert(offsetof(CPHIDMEMCOF, IGHAHBNLIJA) == 0x30, "CPHIDMEMCOF.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(CPHIDMEMCOF, LJCPCPJJEIB) == 0x38, "CPHIDMEMCOF.LJCPCPJJEIB offset mismatch");
static_assert(offsetof(CPHIDMEMCOF, LPILDKDAGDP) == 0x40, "CPHIDMEMCOF.LPILDKDAGDP offset mismatch");
UNITYSDK_DIAG_POP
