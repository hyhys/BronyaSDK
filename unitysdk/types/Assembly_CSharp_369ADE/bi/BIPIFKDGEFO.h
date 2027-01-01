#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BIPIFKDGEFO_CTOR_OFFSET UNITYSDK_OFFSET(0xC570640)
#define BIPIFKDGEFO_GET_ASSEMBLER_OFFSET UNITYSDK_OFFSET(0xC5705A0)
#define BIPIFKDGEFO_GET_MAPSERVICE_OFFSET UNITYSDK_OFFSET(0xC5705B0)
#define BIPIFKDGEFO_GET_NETWORKSERVICE_OFFSET UNITYSDK_OFFSET(0xC5705C0)
#define BIPIFKDGEFO_GET_MONSTERSERVICE_OFFSET UNITYSDK_OFFSET(0xC5705D0)
#define BIPIFKDGEFO_GET_FLOWSERVICE_OFFSET UNITYSDK_OFFSET(0xC5705E0)
#define BIPIFKDGEFO_GET_FLOWMODEL_OFFSET UNITYSDK_OFFSET(0xC5705F0)
#define BIPIFKDGEFO_GET_ENDREPOSITORY_OFFSET UNITYSDK_OFFSET(0xC570600)
#define BIPIFKDGEFO_GET_DISPLAYSERVICE_OFFSET UNITYSDK_OFFSET(0xC570610)
#define BIPIFKDGEFO_GET_RECOMMENDAVATARSERVICE_OFFSET UNITYSDK_OFFSET(0xC570620)
#define BIPIFKDGEFO_GET_ENDSERVICE_OFFSET UNITYSDK_OFFSET(0xC570630)

namespace offsets {
struct BIPIFKDGEFO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66584u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NetworkService_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Assembler_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_DisplayService_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_EndService_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_FlowService_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_MapService_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_RecommendAvatarService_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_EndRepository_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_MonsterService_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_FlowModel_k_u_BackingField = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC570640u;
    static constexpr ::std::uintptr_t kRva_get_Assembler = 0xC5705A0u;
    static constexpr ::std::uintptr_t kRva_get_MapService = 0xC5705B0u;
    static constexpr ::std::uintptr_t kRva_get_NetworkService = 0xC5705C0u;
    static constexpr ::std::uintptr_t kRva_get_MonsterService = 0xC5705D0u;
    static constexpr ::std::uintptr_t kRva_get_FlowService = 0xC5705E0u;
    static constexpr ::std::uintptr_t kRva_get_FlowModel = 0xC5705F0u;
    static constexpr ::std::uintptr_t kRva_get_EndRepository = 0xC570600u;
    static constexpr ::std::uintptr_t kRva_get_DisplayService = 0xC570610u;
    static constexpr ::std::uintptr_t kRva_get_RecommendAvatarService = 0xC570620u;
    static constexpr ::std::uintptr_t kRva_get_EndService = 0xC570630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BIPIFKDGEFO_TypeDefinitionIndex = 66584u;
#pragma pack(push, 1)
class BIPIFKDGEFO : public ::Il2CppObject {
public:
    ::AEGMKCGMPKA* m_NetworkService_k_u_BackingField; // 0x10
    ::LOCEIACFACA* m_Assembler_k_u_BackingField; // 0x18
    ::GPOJDMAFJDE* m_DisplayService_k_u_BackingField; // 0x20
    ::BLNGCDEDLBC* m_EndService_k_u_BackingField; // 0x28
    ::BEACKINOAPF* m_FlowService_k_u_BackingField; // 0x30
    ::DJFEFCNBJNO* m_MapService_k_u_BackingField; // 0x38
    ::GBNJAFIOLIP* m_RecommendAvatarService_k_u_BackingField; // 0x40
    ::HPDGCJJCBIH* m_EndRepository_k_u_BackingField; // 0x48
    ::NEAAKMBHGFC* m_MonsterService_k_u_BackingField; // 0x50
    ::BAIBJGAMDAI* m_FlowModel_k_u_BackingField; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LOCEIACFACA*, ::DJFEFCNBJNO*, ::AEGMKCGMPKA*, ::NEAAKMBHGFC*, ::BEACKINOAPF*, ::BAIBJGAMDAI*, ::HPDGCJJCBIH*, ::GPOJDMAFJDE*, ::GBNJAFIOLIP*, ::BLNGCDEDLBC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC570640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LOCEIACFACA* a1, ::DJFEFCNBJNO* a2, ::AEGMKCGMPKA* a3, ::NEAAKMBHGFC* a4, ::BEACKINOAPF* a5, ::BAIBJGAMDAI* a6, ::HPDGCJJCBIH* a7, ::GPOJDMAFJDE* a8, ::GBNJAFIOLIP* a9, ::BLNGCDEDLBC* a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIPIFKDGEFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LOCEIACFACA*, ::DJFEFCNBJNO*, ::AEGMKCGMPKA*, ::NEAAKMBHGFC*, ::BEACKINOAPF*, ::BAIBJGAMDAI*, ::HPDGCJJCBIH*, ::GPOJDMAFJDE*, ::GBNJAFIOLIP*, ::BLNGCDEDLBC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIPIFKDGEFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_get_Assembler = ::LOCEIACFACA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Assembler { static constexpr ::std::uintptr_t rva = 0xC5705A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Assembler"; using Fn = Fn_get_Assembler; };
    ::LOCEIACFACA* get_Assembler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIPIFKDGEFO_GET_ASSEMBLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LOCEIACFACA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIPIFKDGEFO_GET_ASSEMBLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MapService = ::DJFEFCNBJNO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapService { static constexpr ::std::uintptr_t rva = 0xC5705B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapService"; using Fn = Fn_get_MapService; };
    ::DJFEFCNBJNO* get_MapService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIPIFKDGEFO_GET_MAPSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DJFEFCNBJNO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIPIFKDGEFO_GET_MAPSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NetworkService = ::AEGMKCGMPKA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NetworkService { static constexpr ::std::uintptr_t rva = 0xC5705C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NetworkService"; using Fn = Fn_get_NetworkService; };
    ::AEGMKCGMPKA* get_NetworkService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIPIFKDGEFO_GET_NETWORKSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AEGMKCGMPKA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIPIFKDGEFO_GET_NETWORKSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MonsterService = ::NEAAKMBHGFC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonsterService { static constexpr ::std::uintptr_t rva = 0xC5705D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonsterService"; using Fn = Fn_get_MonsterService; };
    ::NEAAKMBHGFC* get_MonsterService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIPIFKDGEFO_GET_MONSTERSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NEAAKMBHGFC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIPIFKDGEFO_GET_MONSTERSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FlowService = ::BEACKINOAPF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FlowService { static constexpr ::std::uintptr_t rva = 0xC5705E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FlowService"; using Fn = Fn_get_FlowService; };
    ::BEACKINOAPF* get_FlowService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIPIFKDGEFO_GET_FLOWSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BEACKINOAPF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIPIFKDGEFO_GET_FLOWSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FlowModel = ::BAIBJGAMDAI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FlowModel { static constexpr ::std::uintptr_t rva = 0xC5705F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FlowModel"; using Fn = Fn_get_FlowModel; };
    ::BAIBJGAMDAI* get_FlowModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIPIFKDGEFO_GET_FLOWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BAIBJGAMDAI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIPIFKDGEFO_GET_FLOWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EndRepository = ::HPDGCJJCBIH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndRepository { static constexpr ::std::uintptr_t rva = 0xC570600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndRepository"; using Fn = Fn_get_EndRepository; };
    ::HPDGCJJCBIH* get_EndRepository(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIPIFKDGEFO_GET_ENDREPOSITORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HPDGCJJCBIH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIPIFKDGEFO_GET_ENDREPOSITORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DisplayService = ::GPOJDMAFJDE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayService { static constexpr ::std::uintptr_t rva = 0xC570610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayService"; using Fn = Fn_get_DisplayService; };
    ::GPOJDMAFJDE* get_DisplayService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIPIFKDGEFO_GET_DISPLAYSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GPOJDMAFJDE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIPIFKDGEFO_GET_DISPLAYSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RecommendAvatarService = ::GBNJAFIOLIP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecommendAvatarService { static constexpr ::std::uintptr_t rva = 0xC570620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecommendAvatarService"; using Fn = Fn_get_RecommendAvatarService; };
    ::GBNJAFIOLIP* get_RecommendAvatarService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIPIFKDGEFO_GET_RECOMMENDAVATARSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GBNJAFIOLIP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIPIFKDGEFO_GET_RECOMMENDAVATARSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EndService = ::BLNGCDEDLBC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndService { static constexpr ::std::uintptr_t rva = 0xC570630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndService"; using Fn = Fn_get_EndService; };
    ::BLNGCDEDLBC* get_EndService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIPIFKDGEFO_GET_ENDSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BLNGCDEDLBC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIPIFKDGEFO_GET_ENDSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BIPIFKDGEFO) == 0x60, "BIPIFKDGEFO size mismatch");
static_assert(offsetof(BIPIFKDGEFO, m_NetworkService_k_u_BackingField) == 0x10, "BIPIFKDGEFO.m_NetworkService_k_u_BackingField offset mismatch");
static_assert(offsetof(BIPIFKDGEFO, m_Assembler_k_u_BackingField) == 0x18, "BIPIFKDGEFO.m_Assembler_k_u_BackingField offset mismatch");
static_assert(offsetof(BIPIFKDGEFO, m_DisplayService_k_u_BackingField) == 0x20, "BIPIFKDGEFO.m_DisplayService_k_u_BackingField offset mismatch");
static_assert(offsetof(BIPIFKDGEFO, m_EndService_k_u_BackingField) == 0x28, "BIPIFKDGEFO.m_EndService_k_u_BackingField offset mismatch");
static_assert(offsetof(BIPIFKDGEFO, m_FlowService_k_u_BackingField) == 0x30, "BIPIFKDGEFO.m_FlowService_k_u_BackingField offset mismatch");
static_assert(offsetof(BIPIFKDGEFO, m_MapService_k_u_BackingField) == 0x38, "BIPIFKDGEFO.m_MapService_k_u_BackingField offset mismatch");
static_assert(offsetof(BIPIFKDGEFO, m_RecommendAvatarService_k_u_BackingField) == 0x40, "BIPIFKDGEFO.m_RecommendAvatarService_k_u_BackingField offset mismatch");
static_assert(offsetof(BIPIFKDGEFO, m_EndRepository_k_u_BackingField) == 0x48, "BIPIFKDGEFO.m_EndRepository_k_u_BackingField offset mismatch");
static_assert(offsetof(BIPIFKDGEFO, m_MonsterService_k_u_BackingField) == 0x50, "BIPIFKDGEFO.m_MonsterService_k_u_BackingField offset mismatch");
static_assert(offsetof(BIPIFKDGEFO, m_FlowModel_k_u_BackingField) == 0x58, "BIPIFKDGEFO.m_FlowModel_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
