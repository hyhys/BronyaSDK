#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/al/AlleyGridType.h"

#define GCNEPHHMGLG_CTOR_OFFSET UNITYSDK_OFFSET(0x1740D470)
#define GCNEPHHMGLG_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1740D3E0)
#define GCNEPHHMGLG_KFDIPBBFOOE_OFFSET UNITYSDK_OFFSET(0x1740D570)
#define GCNEPHHMGLG_DBLKIFNMHDF_OFFSET UNITYSDK_OFFSET(0x1740D5C0)
#define GCNEPHHMGLG_GET_GRIDTYPE_OFFSET UNITYSDK_OFFSET(0x1740D610)
#define GCNEPHHMGLG_SET_GRIDTYPE_OFFSET UNITYSDK_OFFSET(0x1740D620)
#define GCNEPHHMGLG_IBCEHJPKDBB_OFFSET UNITYSDK_OFFSET(0x1740D630)
#define GCNEPHHMGLG_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0x1740D480)

namespace offsets {
struct GCNEPHHMGLG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64891u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CKNHLLFEJAC = 0x10u;
    static constexpr ::std::size_t kField_m_GridType_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1740D470u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1740D3E0u;
    static constexpr ::std::uintptr_t kRva_KFDIPBBFOOE = 0x1740D570u;
    static constexpr ::std::uintptr_t kRva_DBLKIFNMHDF = 0x1740D5C0u;
    static constexpr ::std::uintptr_t kRva_get_GridType = 0x1740D610u;
    static constexpr ::std::uintptr_t kRva_set_GridType = 0x1740D620u;
    static constexpr ::std::uintptr_t kRva_IBCEHJPKDBB = 0x1740D630u;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0x1740D480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCNEPHHMGLG_TypeDefinitionIndex = 64891u;
#pragma pack(push, 1)
class GCNEPHHMGLG : public ::Il2CppObject {
public:
    ::RPG::GameCore::AlleyBaseGridItemData* CKNHLLFEJAC; // 0x10
    ::RPG::Client::AlleyGridType m_GridType_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1740D470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCNEPHHMGLG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCNEPHHMGLG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::GCNEPHHMGLG* (*)(::RPG::GameCore::AlleyBaseGridItemData*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1740D3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::GCNEPHHMGLG* BPLPBPMEODA(::RPG::GameCore::AlleyBaseGridItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCNEPHHMGLG_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GCNEPHHMGLG* (*)(::RPG::GameCore::AlleyBaseGridItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCNEPHHMGLG_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KFDIPBBFOOE = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_KFDIPBBFOOE { static constexpr ::std::uintptr_t rva = 0x1740D570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFDIPBBFOOE"; using Fn = Fn_KFDIPBBFOOE; };
    ::System::UInt32 KFDIPBBFOOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCNEPHHMGLG_KFDIPBBFOOE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCNEPHHMGLG_KFDIPBBFOOE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DBLKIFNMHDF = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_DBLKIFNMHDF { static constexpr ::std::uintptr_t rva = 0x1740D5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBLKIFNMHDF"; using Fn = Fn_DBLKIFNMHDF; };
    ::System::UInt32 DBLKIFNMHDF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCNEPHHMGLG_DBLKIFNMHDF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCNEPHHMGLG_DBLKIFNMHDF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GridType = ::RPG::Client::AlleyGridType (*)(void*, const ::MethodInfo*);
    struct Hook_get_GridType { static constexpr ::std::uintptr_t rva = 0x1740D610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GridType"; using Fn = Fn_get_GridType; };
    ::RPG::Client::AlleyGridType get_GridType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCNEPHHMGLG_GET_GRIDTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AlleyGridType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCNEPHHMGLG_GET_GRIDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GridType = ::System::Void (*)(void*, ::RPG::Client::AlleyGridType, const ::MethodInfo*);
    struct Hook_set_GridType { static constexpr ::std::uintptr_t rva = 0x1740D620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GridType"; using Fn = Fn_set_GridType; };
    ::System::Void set_GridType(::RPG::Client::AlleyGridType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCNEPHHMGLG_SET_GRIDTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AlleyGridType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCNEPHHMGLG_SET_GRIDTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IBCEHJPKDBB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_IBCEHJPKDBB { static constexpr ::std::uintptr_t rva = 0x1740D630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBCEHJPKDBB"; using Fn = Fn_IBCEHJPKDBB; };
    ::System::UInt32 IBCEHJPKDBB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCNEPHHMGLG_IBCEHJPKDBB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCNEPHHMGLG_IBCEHJPKDBB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, ::RPG::GameCore::AlleyBaseGridItemData*, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0x1740D480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(::RPG::GameCore::AlleyBaseGridItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCNEPHHMGLG_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AlleyBaseGridItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCNEPHHMGLG_DIOEAJEHHND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GCNEPHHMGLG) == 0x20, "GCNEPHHMGLG size mismatch");
static_assert(offsetof(GCNEPHHMGLG, CKNHLLFEJAC) == 0x10, "GCNEPHHMGLG.CKNHLLFEJAC offset mismatch");
static_assert(offsetof(GCNEPHHMGLG, m_GridType_k_u_BackingField) == 0x18, "GCNEPHHMGLG.m_GridType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
