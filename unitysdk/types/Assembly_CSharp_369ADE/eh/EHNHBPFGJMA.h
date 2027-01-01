#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueMode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StageType.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define EHNHBPFGJMA_CTOR_OFFSET UNITYSDK_OFFSET(0x16EAA1B0)
#define EHNHBPFGJMA_GET_SUBMODECLASS_OFFSET UNITYSDK_OFFSET(0x16EAA160)
#define EHNHBPFGJMA_GET_STAGETYPE_OFFSET UNITYSDK_OFFSET(0x16EAA170)
#define EHNHBPFGJMA_SET_STAGETYPE_OFFSET UNITYSDK_OFFSET(0x16EAA180)
#define EHNHBPFGJMA_GET_ROGUEMODE_OFFSET UNITYSDK_OFFSET(0x16EAA190)
#define EHNHBPFGJMA_SET_ROGUEMODE_OFFSET UNITYSDK_OFFSET(0x16EAA1A0)

namespace offsets {
struct EHNHBPFGJMA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58356u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SubModeClass_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RogueMode_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_StageType_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16EAA1B0u;
    static constexpr ::std::uintptr_t kRva_get_SubModeClass = 0x16EAA160u;
    static constexpr ::std::uintptr_t kRva_get_StageType = 0x16EAA170u;
    static constexpr ::std::uintptr_t kRva_set_StageType = 0x16EAA180u;
    static constexpr ::std::uintptr_t kRva_get_RogueMode = 0x16EAA190u;
    static constexpr ::std::uintptr_t kRva_set_RogueMode = 0x16EAA1A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EHNHBPFGJMA_TypeDefinitionIndex = 58356u;
#pragma pack(push, 1)
class EHNHBPFGJMA : public ::System::Attribute {
public:
    ::System::Type* m_SubModeClass_k_u_BackingField; // 0x10
    ::RPG::GameCore::RogueMode m_RogueMode_k_u_BackingField; // 0x18
    ::RPG::GameCore::StageType m_StageType_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16EAA1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHNHBPFGJMA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHNHBPFGJMA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SubModeClass = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubModeClass { static constexpr ::std::uintptr_t rva = 0x16EAA160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubModeClass"; using Fn = Fn_get_SubModeClass; };
    ::System::Type* get_SubModeClass(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHNHBPFGJMA_GET_SUBMODECLASS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHNHBPFGJMA_GET_SUBMODECLASS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StageType = ::RPG::GameCore::StageType (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageType { static constexpr ::std::uintptr_t rva = 0x16EAA170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageType"; using Fn = Fn_get_StageType; };
    ::RPG::GameCore::StageType get_StageType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHNHBPFGJMA_GET_STAGETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::StageType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHNHBPFGJMA_GET_STAGETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StageType = ::System::Void (*)(void*, ::RPG::GameCore::StageType, const ::MethodInfo*);
    struct Hook_set_StageType { static constexpr ::std::uintptr_t rva = 0x16EAA180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StageType"; using Fn = Fn_set_StageType; };
    ::System::Void set_StageType(::RPG::GameCore::StageType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHNHBPFGJMA_SET_STAGETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::StageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHNHBPFGJMA_SET_STAGETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RogueMode = ::RPG::GameCore::RogueMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_RogueMode { static constexpr ::std::uintptr_t rva = 0x16EAA190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RogueMode"; using Fn = Fn_get_RogueMode; };
    ::RPG::GameCore::RogueMode get_RogueMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHNHBPFGJMA_GET_ROGUEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHNHBPFGJMA_GET_ROGUEMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RogueMode = ::System::Void (*)(void*, ::RPG::GameCore::RogueMode, const ::MethodInfo*);
    struct Hook_set_RogueMode { static constexpr ::std::uintptr_t rva = 0x16EAA1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RogueMode"; using Fn = Fn_set_RogueMode; };
    ::System::Void set_RogueMode(::RPG::GameCore::RogueMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHNHBPFGJMA_SET_ROGUEMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHNHBPFGJMA_SET_ROGUEMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EHNHBPFGJMA) == 0x20, "EHNHBPFGJMA size mismatch");
static_assert(offsetof(EHNHBPFGJMA, m_SubModeClass_k_u_BackingField) == 0x10, "EHNHBPFGJMA.m_SubModeClass_k_u_BackingField offset mismatch");
static_assert(offsetof(EHNHBPFGJMA, m_RogueMode_k_u_BackingField) == 0x18, "EHNHBPFGJMA.m_RogueMode_k_u_BackingField offset mismatch");
static_assert(offsetof(EHNHBPFGJMA, m_StageType_k_u_BackingField) == 0x1C, "EHNHBPFGJMA.m_StageType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
