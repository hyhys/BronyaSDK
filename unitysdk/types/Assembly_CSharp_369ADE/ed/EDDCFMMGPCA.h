#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EDDCFMMGPCA_CTOR_OFFSET UNITYSDK_OFFSET(0x15244FB0)
#define EDDCFMMGPCA_GET_TRAITID_OFFSET UNITYSDK_OFFSET(0x15244F50)
#define EDDCFMMGPCA_SET_TRAITID_OFFSET UNITYSDK_OFFSET(0x15244F60)
#define EDDCFMMGPCA_GET_TRAITEFFECTID_OFFSET UNITYSDK_OFFSET(0x15244F70)
#define EDDCFMMGPCA_SET_TRAITEFFECTID_OFFSET UNITYSDK_OFFSET(0x15244F80)
#define EDDCFMMGPCA_GET_BONUS_OFFSET UNITYSDK_OFFSET(0x15244F90)
#define EDDCFMMGPCA_SET_BONUS_OFFSET UNITYSDK_OFFSET(0x15244FA0)

namespace offsets {
struct EDDCFMMGPCA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67105u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Bonus_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TraitID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_TraitEffectID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15244FB0u;
    static constexpr ::std::uintptr_t kRva_get_TraitID = 0x15244F50u;
    static constexpr ::std::uintptr_t kRva_set_TraitID = 0x15244F60u;
    static constexpr ::std::uintptr_t kRva_get_TraitEffectID = 0x15244F70u;
    static constexpr ::std::uintptr_t kRva_set_TraitEffectID = 0x15244F80u;
    static constexpr ::std::uintptr_t kRva_get_Bonus = 0x15244F90u;
    static constexpr ::std::uintptr_t kRva_set_Bonus = 0x15244FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EDDCFMMGPCA_TypeDefinitionIndex = 67105u;
#pragma pack(push, 1)
class EDDCFMMGPCA : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightBonusResultData* m_Bonus_k_u_BackingField; // 0x10
    ::System::UInt32 m_TraitID_k_u_BackingField; // 0x18
    ::System::UInt32 m_TraitEffectID_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15244FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDDCFMMGPCA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDDCFMMGPCA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_TraitID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitID { static constexpr ::std::uintptr_t rva = 0x15244F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitID"; using Fn = Fn_get_TraitID; };
    ::System::UInt32 get_TraitID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDDCFMMGPCA_GET_TRAITID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDDCFMMGPCA_GET_TRAITID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TraitID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TraitID { static constexpr ::std::uintptr_t rva = 0x15244F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TraitID"; using Fn = Fn_set_TraitID; };
    ::System::Void set_TraitID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDDCFMMGPCA_SET_TRAITID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDDCFMMGPCA_SET_TRAITID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TraitEffectID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitEffectID { static constexpr ::std::uintptr_t rva = 0x15244F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitEffectID"; using Fn = Fn_get_TraitEffectID; };
    ::System::UInt32 get_TraitEffectID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDDCFMMGPCA_GET_TRAITEFFECTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDDCFMMGPCA_GET_TRAITEFFECTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TraitEffectID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TraitEffectID { static constexpr ::std::uintptr_t rva = 0x15244F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TraitEffectID"; using Fn = Fn_set_TraitEffectID; };
    ::System::Void set_TraitEffectID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDDCFMMGPCA_SET_TRAITEFFECTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDDCFMMGPCA_SET_TRAITEFFECTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Bonus = ::RPG::Client::GridFightBonusResultData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Bonus { static constexpr ::std::uintptr_t rva = 0x15244F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Bonus"; using Fn = Fn_get_Bonus; };
    ::RPG::Client::GridFightBonusResultData* get_Bonus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDDCFMMGPCA_GET_BONUS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightBonusResultData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDDCFMMGPCA_GET_BONUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Bonus = ::System::Void (*)(void*, ::RPG::Client::GridFightBonusResultData*, const ::MethodInfo*);
    struct Hook_set_Bonus { static constexpr ::std::uintptr_t rva = 0x15244FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Bonus"; using Fn = Fn_set_Bonus; };
    ::System::Void set_Bonus(::RPG::Client::GridFightBonusResultData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDDCFMMGPCA_SET_BONUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightBonusResultData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDDCFMMGPCA_SET_BONUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EDDCFMMGPCA) == 0x20, "EDDCFMMGPCA size mismatch");
static_assert(offsetof(EDDCFMMGPCA, m_Bonus_k_u_BackingField) == 0x10, "EDDCFMMGPCA.m_Bonus_k_u_BackingField offset mismatch");
static_assert(offsetof(EDDCFMMGPCA, m_TraitID_k_u_BackingField) == 0x18, "EDDCFMMGPCA.m_TraitID_k_u_BackingField offset mismatch");
static_assert(offsetof(EDDCFMMGPCA, m_TraitEffectID_k_u_BackingField) == 0x1C, "EDDCFMMGPCA.m_TraitEffectID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
