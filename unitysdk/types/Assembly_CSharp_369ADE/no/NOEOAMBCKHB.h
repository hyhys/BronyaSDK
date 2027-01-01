#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/in/IngredientKind.h"

#define NOEOAMBCKHB_CTOR_OFFSET UNITYSDK_OFFSET(0xCD93AC0)
#define NOEOAMBCKHB_GET_DISHID_OFFSET UNITYSDK_OFFSET(0xCD93100)
#define NOEOAMBCKHB_SET_DISHID_OFFSET UNITYSDK_OFFSET(0xCD93110)
#define NOEOAMBCKHB_GET_BASE_OFFSET UNITYSDK_OFFSET(0xCD93120)
#define NOEOAMBCKHB_SET_BASE_OFFSET UNITYSDK_OFFSET(0xCD93130)
#define NOEOAMBCKHB_GET_FILLINGS_OFFSET UNITYSDK_OFFSET(0xCD93140)
#define NOEOAMBCKHB_SET_FILLINGS_OFFSET UNITYSDK_OFFSET(0xCD93150)
#define NOEOAMBCKHB_GET_DECORATION_OFFSET UNITYSDK_OFFSET(0xCD93160)
#define NOEOAMBCKHB_SET_DECORATION_OFFSET UNITYSDK_OFFSET(0xCD93170)
#define NOEOAMBCKHB_GET_ISORDERED_OFFSET UNITYSDK_OFFSET(0xCD93180)
#define NOEOAMBCKHB_SET_ISORDERED_OFFSET UNITYSDK_OFFSET(0xCD93190)
#define NOEOAMBCKHB_HDMPODFMCNF_OFFSET UNITYSDK_OFFSET(0xCD931A0)
#define NOEOAMBCKHB_LPIDPFJNBCO_OFFSET UNITYSDK_OFFSET(0xCD93600)
#define NOEOAMBCKHB_FBBEEOPNMHM_OFFSET UNITYSDK_OFFSET(0xCD93660)
#define NOEOAMBCKHB_FNACDFOALAJ_OFFSET UNITYSDK_OFFSET(0xCD93200)

namespace offsets {
struct NOEOAMBCKHB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81444u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PLFLIAMCCKB = 0x10u;
    static constexpr ::std::size_t kField_HFOFIODMFGB = 0x18u;
    static constexpr ::std::size_t kField_m_Fillings_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsOrdered_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Base_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_DishID_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Decoration_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD93AC0u;
    static constexpr ::std::uintptr_t kRva_get_DishID = 0xCD93100u;
    static constexpr ::std::uintptr_t kRva_set_DishID = 0xCD93110u;
    static constexpr ::std::uintptr_t kRva_get_Base = 0xCD93120u;
    static constexpr ::std::uintptr_t kRva_set_Base = 0xCD93130u;
    static constexpr ::std::uintptr_t kRva_get_Fillings = 0xCD93140u;
    static constexpr ::std::uintptr_t kRva_set_Fillings = 0xCD93150u;
    static constexpr ::std::uintptr_t kRva_get_Decoration = 0xCD93160u;
    static constexpr ::std::uintptr_t kRva_set_Decoration = 0xCD93170u;
    static constexpr ::std::uintptr_t kRva_get_IsOrdered = 0xCD93180u;
    static constexpr ::std::uintptr_t kRva_set_IsOrdered = 0xCD93190u;
    static constexpr ::std::uintptr_t kRva_HDMPODFMCNF = 0xCD931A0u;
    static constexpr ::std::uintptr_t kRva_LPIDPFJNBCO = 0xCD93600u;
    static constexpr ::std::uintptr_t kRva_FBBEEOPNMHM = 0xCD93660u;
    static constexpr ::std::uintptr_t kRva_FNACDFOALAJ = 0xCD93200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NOEOAMBCKHB_TypeDefinitionIndex = 81444u;
#pragma pack(push, 1)
class NOEOAMBCKHB : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::GameCore::IngredientKind, ::System::Int32>* PLFLIAMCCKB; // 0x10
    ::Il2CppList<::RPG::GameCore::IngredientKind>* HFOFIODMFGB; // 0x18
    ::Il2CppObject* m_Fillings_k_u_BackingField; // 0x20
    ::System::Boolean m_IsOrdered_k_u_BackingField; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::RPG::GameCore::IngredientKind m_Base_k_u_BackingField; // 0x2C
    ::System::UInt32 m_DishID_k_u_BackingField; // 0x30
    ::RPG::GameCore::IngredientKind m_Decoration_k_u_BackingField; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD93AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOEOAMBCKHB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOEOAMBCKHB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DishID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DishID { static constexpr ::std::uintptr_t rva = 0xCD93100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DishID"; using Fn = Fn_get_DishID; };
    ::System::UInt32 get_DishID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOEOAMBCKHB_GET_DISHID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOEOAMBCKHB_GET_DISHID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DishID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DishID { static constexpr ::std::uintptr_t rva = 0xCD93110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DishID"; using Fn = Fn_set_DishID; };
    ::System::Void set_DishID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOEOAMBCKHB_SET_DISHID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOEOAMBCKHB_SET_DISHID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Base = ::RPG::GameCore::IngredientKind (*)(void*, const ::MethodInfo*);
    struct Hook_get_Base { static constexpr ::std::uintptr_t rva = 0xCD93120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Base"; using Fn = Fn_get_Base; };
    ::RPG::GameCore::IngredientKind get_Base(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOEOAMBCKHB_GET_BASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::IngredientKind (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOEOAMBCKHB_GET_BASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Base = ::System::Void (*)(void*, ::RPG::GameCore::IngredientKind, const ::MethodInfo*);
    struct Hook_set_Base { static constexpr ::std::uintptr_t rva = 0xCD93130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Base"; using Fn = Fn_set_Base; };
    ::System::Void set_Base(::RPG::GameCore::IngredientKind a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOEOAMBCKHB_SET_BASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::IngredientKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOEOAMBCKHB_SET_BASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Fillings = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Fillings { static constexpr ::std::uintptr_t rva = 0xCD93140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Fillings"; using Fn = Fn_get_Fillings; };
    ::Il2CppObject* get_Fillings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOEOAMBCKHB_GET_FILLINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOEOAMBCKHB_GET_FILLINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Fillings = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Fillings { static constexpr ::std::uintptr_t rva = 0xCD93150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Fillings"; using Fn = Fn_set_Fillings; };
    ::System::Void set_Fillings(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOEOAMBCKHB_SET_FILLINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOEOAMBCKHB_SET_FILLINGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Decoration = ::RPG::GameCore::IngredientKind (*)(void*, const ::MethodInfo*);
    struct Hook_get_Decoration { static constexpr ::std::uintptr_t rva = 0xCD93160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Decoration"; using Fn = Fn_get_Decoration; };
    ::RPG::GameCore::IngredientKind get_Decoration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOEOAMBCKHB_GET_DECORATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::IngredientKind (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOEOAMBCKHB_GET_DECORATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Decoration = ::System::Void (*)(void*, ::RPG::GameCore::IngredientKind, const ::MethodInfo*);
    struct Hook_set_Decoration { static constexpr ::std::uintptr_t rva = 0xCD93170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Decoration"; using Fn = Fn_set_Decoration; };
    ::System::Void set_Decoration(::RPG::GameCore::IngredientKind a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOEOAMBCKHB_SET_DECORATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::IngredientKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOEOAMBCKHB_SET_DECORATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsOrdered = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOrdered { static constexpr ::std::uintptr_t rva = 0xCD93180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOrdered"; using Fn = Fn_get_IsOrdered; };
    ::System::Boolean get_IsOrdered(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOEOAMBCKHB_GET_ISORDERED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOEOAMBCKHB_GET_ISORDERED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsOrdered = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsOrdered { static constexpr ::std::uintptr_t rva = 0xCD93190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsOrdered"; using Fn = Fn_set_IsOrdered; };
    ::System::Void set_IsOrdered(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOEOAMBCKHB_SET_ISORDERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOEOAMBCKHB_SET_ISORDERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HDMPODFMCNF = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_HDMPODFMCNF { static constexpr ::std::uintptr_t rva = 0xCD931A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDMPODFMCNF"; using Fn = Fn_HDMPODFMCNF; };
    ::Il2CppObject* HDMPODFMCNF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOEOAMBCKHB_HDMPODFMCNF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOEOAMBCKHB_HDMPODFMCNF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LPIDPFJNBCO = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_LPIDPFJNBCO { static constexpr ::std::uintptr_t rva = 0xCD93600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPIDPFJNBCO"; using Fn = Fn_LPIDPFJNBCO; };
    ::Il2CppObject* LPIDPFJNBCO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOEOAMBCKHB_LPIDPFJNBCO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOEOAMBCKHB_LPIDPFJNBCO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FBBEEOPNMHM = ::Il2CppList<::RPG::GameCore::IngredientKind>* (*)(void*, const ::MethodInfo*);
    struct Hook_FBBEEOPNMHM { static constexpr ::std::uintptr_t rva = 0xCD93660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBBEEOPNMHM"; using Fn = Fn_FBBEEOPNMHM; };
    ::Il2CppList<::RPG::GameCore::IngredientKind>* FBBEEOPNMHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOEOAMBCKHB_FBBEEOPNMHM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::IngredientKind>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOEOAMBCKHB_FBBEEOPNMHM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FNACDFOALAJ = ::Il2CppDictionary<::RPG::GameCore::IngredientKind, ::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_FNACDFOALAJ { static constexpr ::std::uintptr_t rva = 0xCD93200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNACDFOALAJ"; using Fn = Fn_FNACDFOALAJ; };
    ::Il2CppDictionary<::RPG::GameCore::IngredientKind, ::System::Int32>* FNACDFOALAJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOEOAMBCKHB_FNACDFOALAJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::IngredientKind, ::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOEOAMBCKHB_FNACDFOALAJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NOEOAMBCKHB) == 0x38, "NOEOAMBCKHB size mismatch");
static_assert(offsetof(NOEOAMBCKHB, PLFLIAMCCKB) == 0x10, "NOEOAMBCKHB.PLFLIAMCCKB offset mismatch");
static_assert(offsetof(NOEOAMBCKHB, HFOFIODMFGB) == 0x18, "NOEOAMBCKHB.HFOFIODMFGB offset mismatch");
static_assert(offsetof(NOEOAMBCKHB, m_Fillings_k_u_BackingField) == 0x20, "NOEOAMBCKHB.m_Fillings_k_u_BackingField offset mismatch");
static_assert(offsetof(NOEOAMBCKHB, m_IsOrdered_k_u_BackingField) == 0x28, "NOEOAMBCKHB.m_IsOrdered_k_u_BackingField offset mismatch");
static_assert(offsetof(NOEOAMBCKHB, m_Base_k_u_BackingField) == 0x2C, "NOEOAMBCKHB.m_Base_k_u_BackingField offset mismatch");
static_assert(offsetof(NOEOAMBCKHB, m_DishID_k_u_BackingField) == 0x30, "NOEOAMBCKHB.m_DishID_k_u_BackingField offset mismatch");
static_assert(offsetof(NOEOAMBCKHB, m_Decoration_k_u_BackingField) == 0x34, "NOEOAMBCKHB.m_Decoration_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
