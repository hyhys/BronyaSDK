#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_Domain_8B9AA7/lh/LHGAEBPLFFK.h"

#define AGDBDNGEKFP_CTOR_OFFSET UNITYSDK_OFFSET(0x1E501890)
#define AGDBDNGEKFP_GET_BUFF_OFFSET UNITYSDK_OFFSET(0x1E501830)
#define AGDBDNGEKFP_SET_BUFF_OFFSET UNITYSDK_OFFSET(0x1E501840)
#define AGDBDNGEKFP_GET_AFFECTEDCELLS_OFFSET UNITYSDK_OFFSET(0x1E501850)
#define AGDBDNGEKFP_SET_AFFECTEDCELLS_OFFSET UNITYSDK_OFFSET(0x1E501860)
#define AGDBDNGEKFP_GET_AFFECTEDPIECES_OFFSET UNITYSDK_OFFSET(0x1E501870)
#define AGDBDNGEKFP_SET_AFFECTEDPIECES_OFFSET UNITYSDK_OFFSET(0x1E501880)

namespace offsets {
struct AGDBDNGEKFP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43367u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AffectedCells_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Buff_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_AffectedPieces_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E501890u;
    static constexpr ::std::uintptr_t kRva_get_Buff = 0x1E501830u;
    static constexpr ::std::uintptr_t kRva_set_Buff = 0x1E501840u;
    static constexpr ::std::uintptr_t kRva_get_AffectedCells = 0x1E501850u;
    static constexpr ::std::uintptr_t kRva_set_AffectedCells = 0x1E501860u;
    static constexpr ::std::uintptr_t kRva_get_AffectedPieces = 0x1E501870u;
    static constexpr ::std::uintptr_t kRva_set_AffectedPieces = 0x1E501880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AGDBDNGEKFP_TypeDefinitionIndex = 43367u;
#pragma pack(push, 1)
class AGDBDNGEKFP : public ::LHGAEBPLFFK {
public:
    ::Il2CppObject* m_AffectedCells_k_u_BackingField; // 0x10
    ::FBKKFMONGAA* m_Buff_k_u_BackingField; // 0x18
    ::Il2CppObject* m_AffectedPieces_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E501890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGDBDNGEKFP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGDBDNGEKFP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Buff = ::FBKKFMONGAA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Buff { static constexpr ::std::uintptr_t rva = 0x1E501830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Buff"; using Fn = Fn_get_Buff; };
    ::FBKKFMONGAA* get_Buff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGDBDNGEKFP_GET_BUFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FBKKFMONGAA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGDBDNGEKFP_GET_BUFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Buff = ::System::Void (*)(void*, ::FBKKFMONGAA*, const ::MethodInfo*);
    struct Hook_set_Buff { static constexpr ::std::uintptr_t rva = 0x1E501840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Buff"; using Fn = Fn_set_Buff; };
    ::System::Void set_Buff(::FBKKFMONGAA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGDBDNGEKFP_SET_BUFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FBKKFMONGAA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGDBDNGEKFP_SET_BUFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AffectedCells = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AffectedCells { static constexpr ::std::uintptr_t rva = 0x1E501850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AffectedCells"; using Fn = Fn_get_AffectedCells; };
    ::Il2CppObject* get_AffectedCells(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGDBDNGEKFP_GET_AFFECTEDCELLS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGDBDNGEKFP_GET_AFFECTEDCELLS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AffectedCells = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_AffectedCells { static constexpr ::std::uintptr_t rva = 0x1E501860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AffectedCells"; using Fn = Fn_set_AffectedCells; };
    ::System::Void set_AffectedCells(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGDBDNGEKFP_SET_AFFECTEDCELLS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGDBDNGEKFP_SET_AFFECTEDCELLS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AffectedPieces = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AffectedPieces { static constexpr ::std::uintptr_t rva = 0x1E501870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AffectedPieces"; using Fn = Fn_get_AffectedPieces; };
    ::Il2CppObject* get_AffectedPieces(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGDBDNGEKFP_GET_AFFECTEDPIECES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGDBDNGEKFP_GET_AFFECTEDPIECES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AffectedPieces = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_AffectedPieces { static constexpr ::std::uintptr_t rva = 0x1E501880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AffectedPieces"; using Fn = Fn_set_AffectedPieces; };
    ::System::Void set_AffectedPieces(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGDBDNGEKFP_SET_AFFECTEDPIECES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGDBDNGEKFP_SET_AFFECTEDPIECES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AGDBDNGEKFP) == 0x28, "AGDBDNGEKFP size mismatch");
static_assert(offsetof(AGDBDNGEKFP, m_AffectedCells_k_u_BackingField) == 0x10, "AGDBDNGEKFP.m_AffectedCells_k_u_BackingField offset mismatch");
static_assert(offsetof(AGDBDNGEKFP, m_Buff_k_u_BackingField) == 0x18, "AGDBDNGEKFP.m_Buff_k_u_BackingField offset mismatch");
static_assert(offsetof(AGDBDNGEKFP, m_AffectedPieces_k_u_BackingField) == 0x20, "AGDBDNGEKFP.m_AffectedPieces_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
