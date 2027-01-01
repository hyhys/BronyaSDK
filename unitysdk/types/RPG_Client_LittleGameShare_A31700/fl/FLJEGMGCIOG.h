#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRaceAoeShowType.h"

#define FLJEGMGCIOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5E84C0)
#define FLJEGMGCIOG_FFKBFPKEPEN_OFFSET UNITYSDK_OFFSET(0x1E5E7840)
#define FLJEGMGCIOG_HHGNECAGCCA_OFFSET UNITYSDK_OFFSET(0x1E5E7890)
#define FLJEGMGCIOG_EFDBFJDFMKK_OFFSET UNITYSDK_OFFSET(0x1E5E78E0)
#define FLJEGMGCIOG_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x1E5E7940)
#define FLJEGMGCIOG_HEDJPMOIEIE_OFFSET UNITYSDK_OFFSET(0x1E5E79B0)
#define FLJEGMGCIOG_BPGCODDEPKJ_OFFSET UNITYSDK_OFFSET(0x1E5E8290)
#define FLJEGMGCIOG_GET_SHOWTYPE_OFFSET UNITYSDK_OFFSET(0x1E5E8460)
#define FLJEGMGCIOG_SET_SHOWTYPE_OFFSET UNITYSDK_OFFSET(0x1E5E8470)
#define FLJEGMGCIOG_GET_ALREADYINCATS_OFFSET UNITYSDK_OFFSET(0x1E5E8480)
#define FLJEGMGCIOG_SET_ALREADYINCATS_OFFSET UNITYSDK_OFFSET(0x1E5E8490)
#define FLJEGMGCIOG_GET_CACHECATS_OFFSET UNITYSDK_OFFSET(0x1E5E84A0)
#define FLJEGMGCIOG_SET_CACHECATS_OFFSET UNITYSDK_OFFSET(0x1E5E84B0)

namespace offsets {
struct FLJEGMGCIOG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38798u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_CacheCats_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_HMDEDGHGGHE = 0x18u;
    static constexpr ::std::size_t kField_CGEHOEPHEBP = 0x20u;
    static constexpr ::std::size_t kField_MDKHLGDPEOK = 0x28u;
    static constexpr ::std::size_t kField_m_AlreadyInCats_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ShowType_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5E84C0u;
    static constexpr ::std::uintptr_t kRva_FFKBFPKEPEN = 0x1E5E7840u;
    static constexpr int kSlot_FFKBFPKEPEN = 4;
    static constexpr ::std::uintptr_t kRva_HHGNECAGCCA = 0x1E5E7890u;
    static constexpr int kSlot_HHGNECAGCCA = 5;
    static constexpr ::std::uintptr_t kRva_EFDBFJDFMKK = 0x1E5E78E0u;
    static constexpr int kSlot_EFDBFJDFMKK = 6;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x1E5E7940u;
    static constexpr int kSlot_JLANKNHFKCN = 8;
    static constexpr ::std::uintptr_t kRva_HEDJPMOIEIE = 0x1E5E79B0u;
    static constexpr ::std::uintptr_t kRva_BPGCODDEPKJ = 0x1E5E8290u;
    static constexpr ::std::uintptr_t kRva_get_ShowType = 0x1E5E8460u;
    static constexpr ::std::uintptr_t kRva_set_ShowType = 0x1E5E8470u;
    static constexpr ::std::uintptr_t kRva_get_AlreadyInCats = 0x1E5E8480u;
    static constexpr ::std::uintptr_t kRva_set_AlreadyInCats = 0x1E5E8490u;
    static constexpr ::std::uintptr_t kRva_get_u_CacheCats = 0x1E5E84A0u;
    static constexpr ::std::uintptr_t kRva_set_u_CacheCats = 0x1E5E84B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FLJEGMGCIOG_TypeDefinitionIndex = 38798u;
#pragma pack(push, 1)
class FLJEGMGCIOG : public ::Il2CppObject {
public:
    ::Il2CppObject* u_u_CacheCats_k_u_BackingField; // 0x10
    ::Il2CppList<::IFBFJDCECML*>* HMDEDGHGGHE; // 0x18
    ::Il2CppList<::IFBFJDCECML*>* CGEHOEPHEBP; // 0x20
    ::Il2CppList<::IFBFJDCECML*>* MDKHLGDPEOK; // 0x28
    ::Il2CppObject* m_AlreadyInCats_k_u_BackingField; // 0x30
    ::RPG::GameCore::CakeRaceAoeShowType m_ShowType_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5E84C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLJEGMGCIOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLJEGMGCIOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FFKBFPKEPEN = ::System::Void (*)(void*, ::Il2CppList<::IFBFJDCECML*>*, const ::MethodInfo*);
    struct Hook_FFKBFPKEPEN { static constexpr ::std::uintptr_t rva = 0x1E5E7840u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FFKBFPKEPEN"; using Fn = Fn_FFKBFPKEPEN; };
    ::System::Void FFKBFPKEPEN(::Il2CppList<::IFBFJDCECML*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLJEGMGCIOG_FFKBFPKEPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::IFBFJDCECML*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLJEGMGCIOG_FFKBFPKEPEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FFKBFPKEPEN(::Il2CppList<::IFBFJDCECML*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_HHGNECAGCCA = ::System::Void (*)(void*, ::Il2CppList<::IFBFJDCECML*>*, const ::MethodInfo*);
    struct Hook_HHGNECAGCCA { static constexpr ::std::uintptr_t rva = 0x1E5E7890u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HHGNECAGCCA"; using Fn = Fn_HHGNECAGCCA; };
    ::System::Void HHGNECAGCCA(::Il2CppList<::IFBFJDCECML*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLJEGMGCIOG_HHGNECAGCCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::IFBFJDCECML*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLJEGMGCIOG_HHGNECAGCCA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HHGNECAGCCA(::Il2CppList<::IFBFJDCECML*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_EFDBFJDFMKK = ::System::Void (*)(void*, ::Il2CppList<::IFBFJDCECML*>*, ::System::Single, const ::MethodInfo*);
    struct Hook_EFDBFJDFMKK { static constexpr ::std::uintptr_t rva = 0x1E5E78E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "EFDBFJDFMKK"; using Fn = Fn_EFDBFJDFMKK; };
    ::System::Void EFDBFJDFMKK(::Il2CppList<::IFBFJDCECML*>* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLJEGMGCIOG_EFDBFJDFMKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::IFBFJDCECML*>*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLJEGMGCIOG_EFDBFJDFMKK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_EFDBFJDFMKK(::Il2CppList<::IFBFJDCECML*>* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x1E5E7940u; static constexpr int slot = 8; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLJEGMGCIOG_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLJEGMGCIOG_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_HEDJPMOIEIE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HEDJPMOIEIE { static constexpr ::std::uintptr_t rva = 0x1E5E79B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEDJPMOIEIE"; using Fn = Fn_HEDJPMOIEIE; };
    ::System::Void HEDJPMOIEIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLJEGMGCIOG_HEDJPMOIEIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLJEGMGCIOG_HEDJPMOIEIE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPGCODDEPKJ = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_BPGCODDEPKJ { static constexpr ::std::uintptr_t rva = 0x1E5E8290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPGCODDEPKJ"; using Fn = Fn_BPGCODDEPKJ; };
    ::System::Void BPGCODDEPKJ(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLJEGMGCIOG_BPGCODDEPKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLJEGMGCIOG_BPGCODDEPKJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShowType = ::RPG::GameCore::CakeRaceAoeShowType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowType { static constexpr ::std::uintptr_t rva = 0x1E5E8460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowType"; using Fn = Fn_get_ShowType; };
    ::RPG::GameCore::CakeRaceAoeShowType get_ShowType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLJEGMGCIOG_GET_SHOWTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CakeRaceAoeShowType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLJEGMGCIOG_GET_SHOWTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowType = ::System::Void (*)(void*, ::RPG::GameCore::CakeRaceAoeShowType, const ::MethodInfo*);
    struct Hook_set_ShowType { static constexpr ::std::uintptr_t rva = 0x1E5E8470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowType"; using Fn = Fn_set_ShowType; };
    ::System::Void set_ShowType(::RPG::GameCore::CakeRaceAoeShowType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLJEGMGCIOG_SET_SHOWTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CakeRaceAoeShowType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLJEGMGCIOG_SET_SHOWTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AlreadyInCats = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AlreadyInCats { static constexpr ::std::uintptr_t rva = 0x1E5E8480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AlreadyInCats"; using Fn = Fn_get_AlreadyInCats; };
    ::Il2CppObject* get_AlreadyInCats(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLJEGMGCIOG_GET_ALREADYINCATS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLJEGMGCIOG_GET_ALREADYINCATS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AlreadyInCats = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_AlreadyInCats { static constexpr ::std::uintptr_t rva = 0x1E5E8490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AlreadyInCats"; using Fn = Fn_set_AlreadyInCats; };
    ::System::Void set_AlreadyInCats(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLJEGMGCIOG_SET_ALREADYINCATS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLJEGMGCIOG_SET_ALREADYINCATS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_CacheCats = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_CacheCats { static constexpr ::std::uintptr_t rva = 0x1E5E84A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__CacheCats"; using Fn = Fn_get_u_CacheCats; };
    ::Il2CppObject* get_u_CacheCats(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLJEGMGCIOG_GET_CACHECATS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLJEGMGCIOG_GET_CACHECATS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_u_CacheCats = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_u_CacheCats { static constexpr ::std::uintptr_t rva = 0x1E5E84B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__CacheCats"; using Fn = Fn_set_u_CacheCats; };
    ::System::Void set_u_CacheCats(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLJEGMGCIOG_SET_CACHECATS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLJEGMGCIOG_SET_CACHECATS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FLJEGMGCIOG) == 0x40, "FLJEGMGCIOG size mismatch");
static_assert(offsetof(FLJEGMGCIOG, u_u_CacheCats_k_u_BackingField) == 0x10, "FLJEGMGCIOG.u_u_CacheCats_k_u_BackingField offset mismatch");
static_assert(offsetof(FLJEGMGCIOG, HMDEDGHGGHE) == 0x18, "FLJEGMGCIOG.HMDEDGHGGHE offset mismatch");
static_assert(offsetof(FLJEGMGCIOG, CGEHOEPHEBP) == 0x20, "FLJEGMGCIOG.CGEHOEPHEBP offset mismatch");
static_assert(offsetof(FLJEGMGCIOG, MDKHLGDPEOK) == 0x28, "FLJEGMGCIOG.MDKHLGDPEOK offset mismatch");
static_assert(offsetof(FLJEGMGCIOG, m_AlreadyInCats_k_u_BackingField) == 0x30, "FLJEGMGCIOG.m_AlreadyInCats_k_u_BackingField offset mismatch");
static_assert(offsetof(FLJEGMGCIOG, m_ShowType_k_u_BackingField) == 0x38, "FLJEGMGCIOG.m_ShowType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
