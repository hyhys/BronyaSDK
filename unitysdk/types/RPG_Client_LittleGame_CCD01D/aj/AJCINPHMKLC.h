#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AJCINPHMKLC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E853240)
#define AJCINPHMKLC_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E853350)
#define AJCINPHMKLC_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E853DB0)
#define AJCINPHMKLC_JMEHMHDPEAI_OFFSET UNITYSDK_OFFSET(0x1E8534D0)
#define AJCINPHMKLC_ELPPOCHIIML_OFFSET UNITYSDK_OFFSET(0x1E853A70)
#define AJCINPHMKLC_JOGNFDBDENC_OFFSET UNITYSDK_OFFSET(0x1E853360)
#define AJCINPHMKLC_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E853B60)
#define AJCINPHMKLC_GET_ENTITYHIERARCHY_OFFSET UNITYSDK_OFFSET(0x1E853D30)
#define AJCINPHMKLC_SET_ENTITYHIERARCHY_OFFSET UNITYSDK_OFFSET(0x1E853D40)
#define AJCINPHMKLC_GET_ALLCONTEXTS_OFFSET UNITYSDK_OFFSET(0x1E853D50)
#define AJCINPHMKLC_SET_ALLCONTEXTS_OFFSET UNITYSDK_OFFSET(0x1E853D60)
#define AJCINPHMKLC_MHECCEOCAJB_OFFSET UNITYSDK_OFFSET(0x1E853D70)

namespace offsets {
struct AJCINPHMKLC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45323u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__allContexts_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_BLMHNJPHEAF = 0x18u;
    static constexpr ::std::size_t kField_m_EntityHierarchy_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_KIOEJPOFHPH = 0x28u;
    static constexpr ::std::size_t kField_EEJBAMJJJNK = 0x30u;
    static constexpr ::std::uint32_t kStatic_BHIFBBDIJKF = 0x57D50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E853240u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E853350u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E853DB0u;
    static constexpr ::std::uintptr_t kRva_JMEHMHDPEAI = 0x1E8534D0u;
    static constexpr ::std::uintptr_t kRva_ELPPOCHIIML = 0x1E853A70u;
    static constexpr ::std::uintptr_t kRva_JOGNFDBDENC = 0x1E853360u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E853B60u;
    static constexpr int kSlot_Clear = 5;
    static constexpr ::std::uintptr_t kRva_get_EntityHierarchy = 0x1E853D30u;
    static constexpr ::std::uintptr_t kRva_set_EntityHierarchy = 0x1E853D40u;
    static constexpr ::std::uintptr_t kRva_get_allContexts = 0x1E853D50u;
    static constexpr int kSlot_get_allContexts = 4;
    static constexpr ::std::uintptr_t kRva_set_allContexts = 0x1E853D60u;
    static constexpr ::std::uintptr_t kRva_MHECCEOCAJB = 0x1E853D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AJCINPHMKLC_TypeDefinitionIndex = 45323u;
#pragma pack(push, 1)
class AJCINPHMKLC : public ::Il2CppObject {
public:
    using FEEKKEIPJMF = ::AJCINPHMKLC__FEEKKEIPJMF;
    ::Il2CppArray<::Entitas::IContext*>* _allContexts_k_u_BackingField; // 0x10
    ::AJCINPHMKLC__FEEKKEIPJMF* BLMHNJPHEAF; // 0x18
    ::CMHBBAKMJLI* m_EntityHierarchy_k_u_BackingField; // 0x20
    ::IDIOHPHCEGC* KIOEJPOFHPH; // 0x28
    ::Il2CppArray<::Entitas::IContext*>* EEJBAMJJJNK; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::Entitas::IContext*>** StaticGet_BHIFBBDIJKF() noexcept {
        return reinterpret_cast<::Il2CppArray<::Entitas::IContext*>**>(::Il2CppClass::GetStaticFieldFromIndex(AJCINPHMKLC_TypeDefinitionIndex, 0x57D50u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E853240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJCINPHMKLC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJCINPHMKLC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::AJCINPHMKLC__FEEKKEIPJMF*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E853350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::AJCINPHMKLC__FEEKKEIPJMF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJCINPHMKLC_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AJCINPHMKLC__FEEKKEIPJMF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJCINPHMKLC_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E853DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJCINPHMKLC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJCINPHMKLC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JMEHMHDPEAI = ::AJCINPHMKLC__FEEKKEIPJMF* (*)(void*, const ::MethodInfo*);
    struct Hook_JMEHMHDPEAI { static constexpr ::std::uintptr_t rva = 0x1E8534D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMEHMHDPEAI"; using Fn = Fn_JMEHMHDPEAI; };
    ::AJCINPHMKLC__FEEKKEIPJMF* JMEHMHDPEAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJCINPHMKLC_JMEHMHDPEAI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AJCINPHMKLC__FEEKKEIPJMF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJCINPHMKLC_JMEHMHDPEAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ELPPOCHIIML = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ELPPOCHIIML { static constexpr ::std::uintptr_t rva = 0x1E853A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELPPOCHIIML"; using Fn = Fn_ELPPOCHIIML; };
    ::System::Void ELPPOCHIIML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJCINPHMKLC_ELPPOCHIIML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJCINPHMKLC_ELPPOCHIIML_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JOGNFDBDENC = ::System::Void (*)(void*, ::AJCINPHMKLC__FEEKKEIPJMF*, const ::MethodInfo*);
    struct Hook_JOGNFDBDENC { static constexpr ::std::uintptr_t rva = 0x1E853360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOGNFDBDENC"; using Fn = Fn_JOGNFDBDENC; };
    ::System::Void JOGNFDBDENC(::AJCINPHMKLC__FEEKKEIPJMF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJCINPHMKLC_JOGNFDBDENC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AJCINPHMKLC__FEEKKEIPJMF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJCINPHMKLC_JOGNFDBDENC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E853B60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJCINPHMKLC_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJCINPHMKLC_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_EntityHierarchy = ::CMHBBAKMJLI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntityHierarchy { static constexpr ::std::uintptr_t rva = 0x1E853D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EntityHierarchy"; using Fn = Fn_get_EntityHierarchy; };
    ::CMHBBAKMJLI* get_EntityHierarchy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJCINPHMKLC_GET_ENTITYHIERARCHY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CMHBBAKMJLI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJCINPHMKLC_GET_ENTITYHIERARCHY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EntityHierarchy = ::System::Void (*)(void*, ::CMHBBAKMJLI*, const ::MethodInfo*);
    struct Hook_set_EntityHierarchy { static constexpr ::std::uintptr_t rva = 0x1E853D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EntityHierarchy"; using Fn = Fn_set_EntityHierarchy; };
    ::System::Void set_EntityHierarchy(::CMHBBAKMJLI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJCINPHMKLC_SET_ENTITYHIERARCHY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CMHBBAKMJLI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJCINPHMKLC_SET_ENTITYHIERARCHY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_allContexts = ::Il2CppArray<::Entitas::IContext*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_allContexts { static constexpr ::std::uintptr_t rva = 0x1E853D50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_allContexts"; using Fn = Fn_get_allContexts; };
    ::Il2CppArray<::Entitas::IContext*>* get_allContexts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJCINPHMKLC_GET_ALLCONTEXTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Entitas::IContext*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJCINPHMKLC_GET_ALLCONTEXTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::Entitas::IContext*>* CallVirtual_get_allContexts() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::Entitas::IContext*>*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_allContexts = ::System::Void (*)(void*, ::Il2CppArray<::Entitas::IContext*>*, const ::MethodInfo*);
    struct Hook_set_allContexts { static constexpr ::std::uintptr_t rva = 0x1E853D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_allContexts"; using Fn = Fn_set_allContexts; };
    ::System::Void set_allContexts(::Il2CppArray<::Entitas::IContext*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJCINPHMKLC_SET_ALLCONTEXTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::Entitas::IContext*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJCINPHMKLC_SET_ALLCONTEXTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MHECCEOCAJB = ::AJCINPHMKLC__FEEKKEIPJMF* (*)(void*, const ::MethodInfo*);
    struct Hook_MHECCEOCAJB { static constexpr ::std::uintptr_t rva = 0x1E853D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHECCEOCAJB"; using Fn = Fn_MHECCEOCAJB; };
    ::AJCINPHMKLC__FEEKKEIPJMF* MHECCEOCAJB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJCINPHMKLC_MHECCEOCAJB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AJCINPHMKLC__FEEKKEIPJMF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJCINPHMKLC_MHECCEOCAJB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AJCINPHMKLC) == 0x38, "AJCINPHMKLC size mismatch");
static_assert(offsetof(AJCINPHMKLC, _allContexts_k_u_BackingField) == 0x10, "AJCINPHMKLC._allContexts_k_u_BackingField offset mismatch");
static_assert(offsetof(AJCINPHMKLC, BLMHNJPHEAF) == 0x18, "AJCINPHMKLC.BLMHNJPHEAF offset mismatch");
static_assert(offsetof(AJCINPHMKLC, m_EntityHierarchy_k_u_BackingField) == 0x20, "AJCINPHMKLC.m_EntityHierarchy_k_u_BackingField offset mismatch");
static_assert(offsetof(AJCINPHMKLC, KIOEJPOFHPH) == 0x28, "AJCINPHMKLC.KIOEJPOFHPH offset mismatch");
static_assert(offsetof(AJCINPHMKLC, EEJBAMJJJNK) == 0x30, "AJCINPHMKLC.EEJBAMJJJNK offset mismatch");
UNITYSDK_DIAG_POP
