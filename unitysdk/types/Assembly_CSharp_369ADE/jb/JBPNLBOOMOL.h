#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CompareType.h"

#define JBPNLBOOMOL_CTOR_OFFSET UNITYSDK_OFFSET(0xBF8CCA0)
#define JBPNLBOOMOL_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBF8CAB0)
#define JBPNLBOOMOL_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0xBF8CCB0)
#define JBPNLBOOMOL_BJMNKLGEMPM_OFFSET UNITYSDK_OFFSET(0xBF8CE00)
#define JBPNLBOOMOL_OKPLPEELPBC_OFFSET UNITYSDK_OFFSET(0xBF8CF40)
#define JBPNLBOOMOL_MGIEHNLBGCE_OFFSET UNITYSDK_OFFSET(0xBF8D0D0)
#define JBPNLBOOMOL_IFKPNIKDEGH_OFFSET UNITYSDK_OFFSET(0xBF8CD00)
#define JBPNLBOOMOL_KHCKNNNDPIK_OFFSET UNITYSDK_OFFSET(0xBF8CE60)
#define JBPNLBOOMOL_GLPEKPLDEAF_OFFSET UNITYSDK_OFFSET(0xBF8D180)

namespace offsets {
struct JBPNLBOOMOL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69498u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PHPNIAGJFHN = 0x10u;
    static constexpr ::std::size_t kField_PBDGDLLLHMA = 0x18u;
    static constexpr ::std::size_t kField_GIDAEFPOGHI = 0x20u;
    static constexpr ::std::size_t kField_JLJGEJHCLMP = 0x28u;
    static constexpr ::std::size_t kField_HALJJEPLFAE = 0x2Cu;
    static constexpr ::std::size_t kField_PEEFHNHDBMF = 0x30u;
    static constexpr ::std::size_t kField_AIKAPJELHNK = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF8CCA0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xBF8CAB0u;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0xBF8CCB0u;
    static constexpr ::std::uintptr_t kRva_BJMNKLGEMPM = 0xBF8CE00u;
    static constexpr int kSlot_BJMNKLGEMPM = 5;
    static constexpr ::std::uintptr_t kRva_OKPLPEELPBC = 0xBF8CF40u;
    static constexpr int kSlot_OKPLPEELPBC = 4;
    static constexpr ::std::uintptr_t kRva_MGIEHNLBGCE = 0xBF8D0D0u;
    static constexpr ::std::uintptr_t kRva_IFKPNIKDEGH = 0xBF8CD00u;
    static constexpr ::std::uintptr_t kRva_KHCKNNNDPIK = 0xBF8CE60u;
    static constexpr ::std::uintptr_t kRva_GLPEKPLDEAF = 0xBF8D180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JBPNLBOOMOL_TypeDefinitionIndex = 69498u;
#pragma pack(push, 1)
class JBPNLBOOMOL : public ::Il2CppObject {
public:
    ::BIDDFDEAEGB* PHPNIAGJFHN; // 0x10
    ::RPG::Client::NavMap::IMapDataSource* PBDGDLLLHMA; // 0x18
    ::System::String* GIDAEFPOGHI; // 0x20
    ::System::Boolean JLJGEJHCLMP; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::RPG::GameCore::CompareType HALJJEPLFAE; // 0x2C
    ::System::UInt32 PEEFHNHDBMF; // 0x30
    ::System::Int32 AIKAPJELHNK; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF8CCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBPNLBOOMOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBPNLBOOMOL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::JBPNLBOOMOL* (*)(::RPG::Client::NavMap::IMapDataSource*, ::RPG::GameCore::LevelNavNodeConditionInfo*, ::Il2CppDictionary<::RPG::Client::NavMap::NavNodeConditionParamType, ::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xBF8CAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::JBPNLBOOMOL* BPLPBPMEODA(::RPG::Client::NavMap::IMapDataSource* a1, ::RPG::GameCore::LevelNavNodeConditionInfo* a2, ::Il2CppDictionary<::RPG::Client::NavMap::NavNodeConditionParamType, ::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBPNLBOOMOL_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JBPNLBOOMOL* (*)(::RPG::Client::NavMap::IMapDataSource*, ::RPG::GameCore::LevelNavNodeConditionInfo*, ::Il2CppDictionary<::RPG::Client::NavMap::NavNodeConditionParamType, ::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBPNLBOOMOL_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0xBF8CCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBPNLBOOMOL_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBPNLBOOMOL_DIOEAJEHHND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BJMNKLGEMPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJMNKLGEMPM { static constexpr ::std::uintptr_t rva = 0xBF8CE00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BJMNKLGEMPM"; using Fn = Fn_BJMNKLGEMPM; };
    ::System::Void BJMNKLGEMPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBPNLBOOMOL_BJMNKLGEMPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBPNLBOOMOL_BJMNKLGEMPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BJMNKLGEMPM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OKPLPEELPBC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OKPLPEELPBC { static constexpr ::std::uintptr_t rva = 0xBF8CF40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OKPLPEELPBC"; using Fn = Fn_OKPLPEELPBC; };
    ::System::Boolean OKPLPEELPBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBPNLBOOMOL_OKPLPEELPBC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBPNLBOOMOL_OKPLPEELPBC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OKPLPEELPBC() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MGIEHNLBGCE = ::BIDDFDEAEGB* (*)(void*, const ::MethodInfo*);
    struct Hook_MGIEHNLBGCE { static constexpr ::std::uintptr_t rva = 0xBF8D0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGIEHNLBGCE"; using Fn = Fn_MGIEHNLBGCE; };
    ::BIDDFDEAEGB* MGIEHNLBGCE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBPNLBOOMOL_MGIEHNLBGCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BIDDFDEAEGB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBPNLBOOMOL_MGIEHNLBGCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IFKPNIKDEGH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IFKPNIKDEGH { static constexpr ::std::uintptr_t rva = 0xBF8CD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFKPNIKDEGH"; using Fn = Fn_IFKPNIKDEGH; };
    ::System::Void IFKPNIKDEGH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBPNLBOOMOL_IFKPNIKDEGH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBPNLBOOMOL_IFKPNIKDEGH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHCKNNNDPIK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHCKNNNDPIK { static constexpr ::std::uintptr_t rva = 0xBF8CE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHCKNNNDPIK"; using Fn = Fn_KHCKNNNDPIK; };
    ::System::Void KHCKNNNDPIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBPNLBOOMOL_KHCKNNNDPIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBPNLBOOMOL_KHCKNNNDPIK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GLPEKPLDEAF = ::System::Void (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_GLPEKPLDEAF { static constexpr ::std::uintptr_t rva = 0xBF8D180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLPEKPLDEAF"; using Fn = Fn_GLPEKPLDEAF; };
    ::System::Void GLPEKPLDEAF(::System::UInt32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBPNLBOOMOL_GLPEKPLDEAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBPNLBOOMOL_GLPEKPLDEAF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JBPNLBOOMOL) == 0x38, "JBPNLBOOMOL size mismatch");
static_assert(offsetof(JBPNLBOOMOL, PHPNIAGJFHN) == 0x10, "JBPNLBOOMOL.PHPNIAGJFHN offset mismatch");
static_assert(offsetof(JBPNLBOOMOL, PBDGDLLLHMA) == 0x18, "JBPNLBOOMOL.PBDGDLLLHMA offset mismatch");
static_assert(offsetof(JBPNLBOOMOL, GIDAEFPOGHI) == 0x20, "JBPNLBOOMOL.GIDAEFPOGHI offset mismatch");
static_assert(offsetof(JBPNLBOOMOL, JLJGEJHCLMP) == 0x28, "JBPNLBOOMOL.JLJGEJHCLMP offset mismatch");
static_assert(offsetof(JBPNLBOOMOL, HALJJEPLFAE) == 0x2C, "JBPNLBOOMOL.HALJJEPLFAE offset mismatch");
static_assert(offsetof(JBPNLBOOMOL, PEEFHNHDBMF) == 0x30, "JBPNLBOOMOL.PEEFHNHDBMF offset mismatch");
static_assert(offsetof(JBPNLBOOMOL, AIKAPJELHNK) == 0x34, "JBPNLBOOMOL.AIKAPJELHNK offset mismatch");
UNITYSDK_DIAG_POP
