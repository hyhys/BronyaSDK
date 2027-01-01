#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateAreaType.h"

#define FAPIMOFPHBB_CTOR_OFFSET UNITYSDK_OFFSET(0x1707A220)
#define FAPIMOFPHBB_GET_AREATYPE_OFFSET UNITYSDK_OFFSET(0x17079730)
#define FAPIMOFPHBB_SET_AREATYPE_OFFSET UNITYSDK_OFFSET(0x17079740)
#define FAPIMOFPHBB_GET_DIFFICULTY_OFFSET UNITYSDK_OFFSET(0x17079750)
#define FAPIMOFPHBB_SET_DIFFICULTY_OFFSET UNITYSDK_OFFSET(0x17079760)
#define FAPIMOFPHBB_GET_INSERTMONSTERMAP_OFFSET UNITYSDK_OFFSET(0x17079770)
#define FAPIMOFPHBB_SET_INSERTMONSTERMAP_OFFSET UNITYSDK_OFFSET(0x17079780)
#define FAPIMOFPHBB_GET_BUFFAMPLIFICATIONMAP_OFFSET UNITYSDK_OFFSET(0x17079790)
#define FAPIMOFPHBB_SET_BUFFAMPLIFICATIONMAP_OFFSET UNITYSDK_OFFSET(0x170797A0)
#define FAPIMOFPHBB_KMJNGGGPJPF_OFFSET UNITYSDK_OFFSET(0x170797B0)
#define FAPIMOFPHBB_HMPDCLHIPHI_OFFSET UNITYSDK_OFFSET(0x1707A300)
#define FAPIMOFPHBB_HEPPBBLLBPN_OFFSET UNITYSDK_OFFSET(0x1707A700)

namespace offsets {
struct FAPIMOFPHBB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58430u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PICNGJMJELF = 0x10u;
    static constexpr ::std::size_t kField_m_InsertMonsterMap_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_BuffAmplificationMap_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Difficulty_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_BEOFPCAACEP = 0x2Cu;
    static constexpr ::std::size_t kField_m_AreaType_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1707A220u;
    static constexpr ::std::uintptr_t kRva_get_AreaType = 0x17079730u;
    static constexpr ::std::uintptr_t kRva_set_AreaType = 0x17079740u;
    static constexpr ::std::uintptr_t kRva_get_Difficulty = 0x17079750u;
    static constexpr ::std::uintptr_t kRva_set_Difficulty = 0x17079760u;
    static constexpr ::std::uintptr_t kRva_get_InsertMonsterMap = 0x17079770u;
    static constexpr ::std::uintptr_t kRva_set_InsertMonsterMap = 0x17079780u;
    static constexpr ::std::uintptr_t kRva_get_BuffAmplificationMap = 0x17079790u;
    static constexpr ::std::uintptr_t kRva_set_BuffAmplificationMap = 0x170797A0u;
    static constexpr ::std::uintptr_t kRva_KMJNGGGPJPF = 0x170797B0u;
    static constexpr ::std::uintptr_t kRva_HMPDCLHIPHI = 0x1707A300u;
    static constexpr ::std::uintptr_t kRva_HEPPBBLLBPN = 0x1707A700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FAPIMOFPHBB_TypeDefinitionIndex = 58430u;
#pragma pack(push, 1)
class FAPIMOFPHBB : public ::Il2CppObject {
public:
    ::Il2CppList<::ACLMDNMDHLE*>* PICNGJMJELF; // 0x10
    ::OLMIPHFMIAL* m_InsertMonsterMap_k_u_BackingField; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::FixPoint>* m_BuffAmplificationMap_k_u_BackingField; // 0x20
    ::System::UInt32 m_Difficulty_k_u_BackingField; // 0x28
    ::System::UInt32 BEOFPCAACEP; // 0x2C
    ::RPG::GameCore::FateAreaType m_AreaType_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1707A220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAPIMOFPHBB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAPIMOFPHBB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AreaType = ::RPG::GameCore::FateAreaType (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaType { static constexpr ::std::uintptr_t rva = 0x17079730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AreaType"; using Fn = Fn_get_AreaType; };
    ::RPG::GameCore::FateAreaType get_AreaType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAPIMOFPHBB_GET_AREATYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FateAreaType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAPIMOFPHBB_GET_AREATYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AreaType = ::System::Void (*)(void*, ::RPG::GameCore::FateAreaType, const ::MethodInfo*);
    struct Hook_set_AreaType { static constexpr ::std::uintptr_t rva = 0x17079740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AreaType"; using Fn = Fn_set_AreaType; };
    ::System::Void set_AreaType(::RPG::GameCore::FateAreaType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAPIMOFPHBB_SET_AREATYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FateAreaType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAPIMOFPHBB_SET_AREATYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Difficulty = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Difficulty { static constexpr ::std::uintptr_t rva = 0x17079750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Difficulty"; using Fn = Fn_get_Difficulty; };
    ::System::UInt32 get_Difficulty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAPIMOFPHBB_GET_DIFFICULTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAPIMOFPHBB_GET_DIFFICULTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Difficulty = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Difficulty { static constexpr ::std::uintptr_t rva = 0x17079760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Difficulty"; using Fn = Fn_set_Difficulty; };
    ::System::Void set_Difficulty(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAPIMOFPHBB_SET_DIFFICULTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAPIMOFPHBB_SET_DIFFICULTY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InsertMonsterMap = ::OLMIPHFMIAL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InsertMonsterMap { static constexpr ::std::uintptr_t rva = 0x17079770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InsertMonsterMap"; using Fn = Fn_get_InsertMonsterMap; };
    ::OLMIPHFMIAL* get_InsertMonsterMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAPIMOFPHBB_GET_INSERTMONSTERMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OLMIPHFMIAL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAPIMOFPHBB_GET_INSERTMONSTERMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InsertMonsterMap = ::System::Void (*)(void*, ::OLMIPHFMIAL*, const ::MethodInfo*);
    struct Hook_set_InsertMonsterMap { static constexpr ::std::uintptr_t rva = 0x17079780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InsertMonsterMap"; using Fn = Fn_set_InsertMonsterMap; };
    ::System::Void set_InsertMonsterMap(::OLMIPHFMIAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAPIMOFPHBB_SET_INSERTMONSTERMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OLMIPHFMIAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAPIMOFPHBB_SET_INSERTMONSTERMAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BuffAmplificationMap = ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffAmplificationMap { static constexpr ::std::uintptr_t rva = 0x17079790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffAmplificationMap"; using Fn = Fn_get_BuffAmplificationMap; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::FixPoint>* get_BuffAmplificationMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAPIMOFPHBB_GET_BUFFAMPLIFICATIONMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAPIMOFPHBB_GET_BUFFAMPLIFICATIONMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BuffAmplificationMap = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_set_BuffAmplificationMap { static constexpr ::std::uintptr_t rva = 0x170797A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BuffAmplificationMap"; using Fn = Fn_set_BuffAmplificationMap; };
    ::System::Void set_BuffAmplificationMap(::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::FixPoint>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAPIMOFPHBB_SET_BUFFAMPLIFICATIONMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAPIMOFPHBB_SET_BUFFAMPLIFICATIONMAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KMJNGGGPJPF = ::FAPIMOFPHBB* (*)(::PKPFAHEBJIO*, const ::MethodInfo*);
    struct Hook_KMJNGGGPJPF { static constexpr ::std::uintptr_t rva = 0x170797B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMJNGGGPJPF"; using Fn = Fn_KMJNGGGPJPF; };
    static ::FAPIMOFPHBB* KMJNGGGPJPF(::PKPFAHEBJIO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAPIMOFPHBB_KMJNGGGPJPF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FAPIMOFPHBB* (*)(::PKPFAHEBJIO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAPIMOFPHBB_KMJNGGGPJPF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HMPDCLHIPHI = ::PKPFAHEBJIO* (*)(void*, const ::MethodInfo*);
    struct Hook_HMPDCLHIPHI { static constexpr ::std::uintptr_t rva = 0x1707A300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMPDCLHIPHI"; using Fn = Fn_HMPDCLHIPHI; };
    ::PKPFAHEBJIO* HMPDCLHIPHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAPIMOFPHBB_HMPDCLHIPHI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PKPFAHEBJIO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAPIMOFPHBB_HMPDCLHIPHI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HEPPBBLLBPN = ::FAPIMOFPHBB* (*)(void*, const ::MethodInfo*);
    struct Hook_HEPPBBLLBPN { static constexpr ::std::uintptr_t rva = 0x1707A700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEPPBBLLBPN"; using Fn = Fn_HEPPBBLLBPN; };
    ::FAPIMOFPHBB* HEPPBBLLBPN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAPIMOFPHBB_HEPPBBLLBPN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FAPIMOFPHBB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAPIMOFPHBB_HEPPBBLLBPN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FAPIMOFPHBB) == 0x38, "FAPIMOFPHBB size mismatch");
static_assert(offsetof(FAPIMOFPHBB, PICNGJMJELF) == 0x10, "FAPIMOFPHBB.PICNGJMJELF offset mismatch");
static_assert(offsetof(FAPIMOFPHBB, m_InsertMonsterMap_k_u_BackingField) == 0x18, "FAPIMOFPHBB.m_InsertMonsterMap_k_u_BackingField offset mismatch");
static_assert(offsetof(FAPIMOFPHBB, m_BuffAmplificationMap_k_u_BackingField) == 0x20, "FAPIMOFPHBB.m_BuffAmplificationMap_k_u_BackingField offset mismatch");
static_assert(offsetof(FAPIMOFPHBB, m_Difficulty_k_u_BackingField) == 0x28, "FAPIMOFPHBB.m_Difficulty_k_u_BackingField offset mismatch");
static_assert(offsetof(FAPIMOFPHBB, BEOFPCAACEP) == 0x2C, "FAPIMOFPHBB.BEOFPCAACEP offset mismatch");
static_assert(offsetof(FAPIMOFPHBB, m_AreaType_k_u_BackingField) == 0x30, "FAPIMOFPHBB.m_AreaType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
