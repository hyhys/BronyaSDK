#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KNMJJHEKJDI_FHBDJHIOLJG_CTOR_OFFSET UNITYSDK_OFFSET(0xC4E6120)
#define KNMJJHEKJDI_FHBDJHIOLJG_GET_CONSTANTCONFIGREPOSITORY_OFFSET UNITYSDK_OFFSET(0xC4E5FB0)
#define KNMJJHEKJDI_FHBDJHIOLJG_SET_CONSTANTCONFIGREPOSITORY_OFFSET UNITYSDK_OFFSET(0xC4E5FC0)
#define KNMJJHEKJDI_FHBDJHIOLJG_GET_QUERYQUESTDATASERVICE_OFFSET UNITYSDK_OFFSET(0xC4E5FD0)
#define KNMJJHEKJDI_FHBDJHIOLJG_SET_QUERYQUESTDATASERVICE_OFFSET UNITYSDK_OFFSET(0xC4E5FE0)
#define KNMJJHEKJDI_FHBDJHIOLJG_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC4E5FF0)

namespace offsets {
struct KNMJJHEKJDI__FHBDJHIOLJG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84366u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ConstantConfigRepository_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_QueryQuestDataService_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4E6120u;
    static constexpr ::std::uintptr_t kRva_get_ConstantConfigRepository = 0xC4E5FB0u;
    static constexpr ::std::uintptr_t kRva_set_ConstantConfigRepository = 0xC4E5FC0u;
    static constexpr ::std::uintptr_t kRva_get_QueryQuestDataService = 0xC4E5FD0u;
    static constexpr ::std::uintptr_t kRva_set_QueryQuestDataService = 0xC4E5FE0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC4E5FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KNMJJHEKJDI__FHBDJHIOLJG_TypeDefinitionIndex = 84366u;
#pragma pack(push, 1)
class KNMJJHEKJDI__FHBDJHIOLJG : public ::Il2CppObject {
public:
    ::KCHLIIEPMJG* m_ConstantConfigRepository_k_u_BackingField; // 0x10
    ::NLHNLMGAACM* m_QueryQuestDataService_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4E6120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNMJJHEKJDI_FHBDJHIOLJG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNMJJHEKJDI_FHBDJHIOLJG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConstantConfigRepository = ::KCHLIIEPMJG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConstantConfigRepository { static constexpr ::std::uintptr_t rva = 0xC4E5FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConstantConfigRepository"; using Fn = Fn_get_ConstantConfigRepository; };
    ::KCHLIIEPMJG* get_ConstantConfigRepository(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNMJJHEKJDI_FHBDJHIOLJG_GET_CONSTANTCONFIGREPOSITORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KCHLIIEPMJG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNMJJHEKJDI_FHBDJHIOLJG_GET_CONSTANTCONFIGREPOSITORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConstantConfigRepository = ::System::Void (*)(void*, ::KCHLIIEPMJG*, const ::MethodInfo*);
    struct Hook_set_ConstantConfigRepository { static constexpr ::std::uintptr_t rva = 0xC4E5FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConstantConfigRepository"; using Fn = Fn_set_ConstantConfigRepository; };
    ::System::Void set_ConstantConfigRepository(::KCHLIIEPMJG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNMJJHEKJDI_FHBDJHIOLJG_SET_CONSTANTCONFIGREPOSITORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KCHLIIEPMJG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNMJJHEKJDI_FHBDJHIOLJG_SET_CONSTANTCONFIGREPOSITORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_QueryQuestDataService = ::NLHNLMGAACM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_QueryQuestDataService { static constexpr ::std::uintptr_t rva = 0xC4E5FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QueryQuestDataService"; using Fn = Fn_get_QueryQuestDataService; };
    ::NLHNLMGAACM* get_QueryQuestDataService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNMJJHEKJDI_FHBDJHIOLJG_GET_QUERYQUESTDATASERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NLHNLMGAACM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNMJJHEKJDI_FHBDJHIOLJG_GET_QUERYQUESTDATASERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_QueryQuestDataService = ::System::Void (*)(void*, ::NLHNLMGAACM*, const ::MethodInfo*);
    struct Hook_set_QueryQuestDataService { static constexpr ::std::uintptr_t rva = 0xC4E5FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_QueryQuestDataService"; using Fn = Fn_set_QueryQuestDataService; };
    ::System::Void set_QueryQuestDataService(::NLHNLMGAACM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNMJJHEKJDI_FHBDJHIOLJG_SET_QUERYQUESTDATASERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NLHNLMGAACM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNMJJHEKJDI_FHBDJHIOLJG_SET_QUERYQUESTDATASERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::KNMJJHEKJDI* (*)(void*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC4E5FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::KNMJJHEKJDI* BPLPBPMEODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNMJJHEKJDI_FHBDJHIOLJG_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KNMJJHEKJDI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNMJJHEKJDI_FHBDJHIOLJG_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KNMJJHEKJDI__FHBDJHIOLJG) == 0x20, "KNMJJHEKJDI__FHBDJHIOLJG size mismatch");
static_assert(offsetof(KNMJJHEKJDI__FHBDJHIOLJG, m_ConstantConfigRepository_k_u_BackingField) == 0x10, "KNMJJHEKJDI__FHBDJHIOLJG.m_ConstantConfigRepository_k_u_BackingField offset mismatch");
static_assert(offsetof(KNMJJHEKJDI__FHBDJHIOLJG, m_QueryQuestDataService_k_u_BackingField) == 0x18, "KNMJJHEKJDI__FHBDJHIOLJG.m_QueryQuestDataService_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
