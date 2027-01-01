#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AMGDILBAPOM_LENCCMGOMCM_CTOR_OFFSET UNITYSDK_OFFSET(0x17098880)
#define AMGDILBAPOM_LENCCMGOMCM_NBHCMAPGMMM_OFFSET UNITYSDK_OFFSET(0x17098890)
#define AMGDILBAPOM_LENCCMGOMCM_EOMAGACMIPL_OFFSET UNITYSDK_OFFSET(0x17098B00)
#define AMGDILBAPOM_LENCCMGOMCM_ENMAHFHIFJO_OFFSET UNITYSDK_OFFSET(0x17098040)
#define AMGDILBAPOM_LENCCMGOMCM_NCMDBLNGHLK_OFFSET UNITYSDK_OFFSET(0x17098360)

namespace offsets {
struct AMGDILBAPOM__LENCCMGOMCM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60830u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x10u;
    static constexpr ::std::size_t kField_LHNHPNCPHOJ = 0x18u;
    static constexpr ::std::size_t kField_LLDCHLHNADA = 0x1Cu;
    static constexpr ::std::size_t kField_GDBJDAOOCOH = 0x20u;
    static constexpr ::std::size_t kField_EOCKCIGOFMG = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17098880u;
    static constexpr ::std::uintptr_t kRva_NBHCMAPGMMM = 0x17098890u;
    static constexpr ::std::uintptr_t kRva_EOMAGACMIPL = 0x17098B00u;
    static constexpr ::std::uintptr_t kRva_ENMAHFHIFJO = 0x17098040u;
    static constexpr ::std::uintptr_t kRva_NCMDBLNGHLK = 0x17098360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMGDILBAPOM__LENCCMGOMCM_TypeDefinitionIndex = 60830u;
#pragma pack(push, 1)
class AMGDILBAPOM__LENCCMGOMCM : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x10
    ::System::Int32 LHNHPNCPHOJ; // 0x18
    ::System::UInt32 LLDCHLHNADA; // 0x1C
    ::System::UInt32 GDBJDAOOCOH; // 0x20
    ::System::Int32 EOCKCIGOFMG; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17098880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMGDILBAPOM_LENCCMGOMCM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMGDILBAPOM_LENCCMGOMCM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NBHCMAPGMMM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NBHCMAPGMMM { static constexpr ::std::uintptr_t rva = 0x17098890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBHCMAPGMMM"; using Fn = Fn_NBHCMAPGMMM; };
    ::System::Boolean NBHCMAPGMMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMGDILBAPOM_LENCCMGOMCM_NBHCMAPGMMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMGDILBAPOM_LENCCMGOMCM_NBHCMAPGMMM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EOMAGACMIPL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EOMAGACMIPL { static constexpr ::std::uintptr_t rva = 0x17098B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOMAGACMIPL"; using Fn = Fn_EOMAGACMIPL; };
    ::System::Boolean EOMAGACMIPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMGDILBAPOM_LENCCMGOMCM_EOMAGACMIPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMGDILBAPOM_LENCCMGOMCM_EOMAGACMIPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ENMAHFHIFJO = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_ENMAHFHIFJO { static constexpr ::std::uintptr_t rva = 0x17098040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENMAHFHIFJO"; using Fn = Fn_ENMAHFHIFJO; };
    ::System::Void ENMAHFHIFJO(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMGDILBAPOM_LENCCMGOMCM_ENMAHFHIFJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMGDILBAPOM_LENCCMGOMCM_ENMAHFHIFJO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NCMDBLNGHLK = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_NCMDBLNGHLK { static constexpr ::std::uintptr_t rva = 0x17098360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCMDBLNGHLK"; using Fn = Fn_NCMDBLNGHLK; };
    ::System::Void NCMDBLNGHLK(::RPG::GameCore::TaskContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMGDILBAPOM_LENCCMGOMCM_NCMDBLNGHLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMGDILBAPOM_LENCCMGOMCM_NCMDBLNGHLK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMGDILBAPOM__LENCCMGOMCM) == 0x28, "AMGDILBAPOM__LENCCMGOMCM size mismatch");
static_assert(offsetof(AMGDILBAPOM__LENCCMGOMCM, GGKGFABFGFE) == 0x10, "AMGDILBAPOM__LENCCMGOMCM.GGKGFABFGFE offset mismatch");
static_assert(offsetof(AMGDILBAPOM__LENCCMGOMCM, LHNHPNCPHOJ) == 0x18, "AMGDILBAPOM__LENCCMGOMCM.LHNHPNCPHOJ offset mismatch");
static_assert(offsetof(AMGDILBAPOM__LENCCMGOMCM, LLDCHLHNADA) == 0x1C, "AMGDILBAPOM__LENCCMGOMCM.LLDCHLHNADA offset mismatch");
static_assert(offsetof(AMGDILBAPOM__LENCCMGOMCM, GDBJDAOOCOH) == 0x20, "AMGDILBAPOM__LENCCMGOMCM.GDBJDAOOCOH offset mismatch");
static_assert(offsetof(AMGDILBAPOM__LENCCMGOMCM, EOCKCIGOFMG) == 0x24, "AMGDILBAPOM__LENCCMGOMCM.EOCKCIGOFMG offset mismatch");
UNITYSDK_DIAG_POP
