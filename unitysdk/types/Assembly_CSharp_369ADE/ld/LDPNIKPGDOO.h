#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LDPNIKPGDOO_CTOR_OFFSET UNITYSDK_OFFSET(0xC62A080)
#define LDPNIKPGDOO_GET_BASECONFIGURATOR_OFFSET UNITYSDK_OFFSET(0xC629EF0)
#define LDPNIKPGDOO_SET_BASECONFIGURATOR_OFFSET UNITYSDK_OFFSET(0xC629F00)
#define LDPNIKPGDOO_GET_PROTOTYPESTEP_OFFSET UNITYSDK_OFFSET(0xC629F10)
#define LDPNIKPGDOO_SET_PROTOTYPESTEP_OFFSET UNITYSDK_OFFSET(0xC629F20)
#define LDPNIKPGDOO_GET_STATESTEP_OFFSET UNITYSDK_OFFSET(0xC629F30)
#define LDPNIKPGDOO_SET_STATESTEP_OFFSET UNITYSDK_OFFSET(0xC629F40)
#define LDPNIKPGDOO_GET_TRACETREESTEP_OFFSET UNITYSDK_OFFSET(0xC629F50)
#define LDPNIKPGDOO_SET_TRACETREESTEP_OFFSET UNITYSDK_OFFSET(0xC629F60)
#define LDPNIKPGDOO_GET_SKINSTEP_OFFSET UNITYSDK_OFFSET(0xC629F70)
#define LDPNIKPGDOO_SET_SKINSTEP_OFFSET UNITYSDK_OFFSET(0xC629F80)
#define LDPNIKPGDOO_GET_FINALIZESTEP_OFFSET UNITYSDK_OFFSET(0xC629F90)
#define LDPNIKPGDOO_SET_FINALIZESTEP_OFFSET UNITYSDK_OFFSET(0xC629FA0)
#define LDPNIKPGDOO_EPCCCIKOHJI_OFFSET UNITYSDK_OFFSET(0xC629FB0)

namespace offsets {
struct LDPNIKPGDOO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65301u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TraceTreeStep_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BaseConfigurator_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PrototypeStep_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_FinalizeStep_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_StateStep_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_SkinStep_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC62A080u;
    static constexpr ::std::uintptr_t kRva_get_BaseConfigurator = 0xC629EF0u;
    static constexpr ::std::uintptr_t kRva_set_BaseConfigurator = 0xC629F00u;
    static constexpr ::std::uintptr_t kRva_get_PrototypeStep = 0xC629F10u;
    static constexpr ::std::uintptr_t kRva_set_PrototypeStep = 0xC629F20u;
    static constexpr ::std::uintptr_t kRva_get_StateStep = 0xC629F30u;
    static constexpr ::std::uintptr_t kRva_set_StateStep = 0xC629F40u;
    static constexpr ::std::uintptr_t kRva_get_TraceTreeStep = 0xC629F50u;
    static constexpr ::std::uintptr_t kRva_set_TraceTreeStep = 0xC629F60u;
    static constexpr ::std::uintptr_t kRva_get_SkinStep = 0xC629F70u;
    static constexpr ::std::uintptr_t kRva_set_SkinStep = 0xC629F80u;
    static constexpr ::std::uintptr_t kRva_get_FinalizeStep = 0xC629F90u;
    static constexpr ::std::uintptr_t kRva_set_FinalizeStep = 0xC629FA0u;
    static constexpr ::std::uintptr_t kRva_EPCCCIKOHJI = 0xC629FB0u;
    static constexpr int kSlot_EPCCCIKOHJI = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDPNIKPGDOO_TypeDefinitionIndex = 65301u;
#pragma pack(push, 1)
class LDPNIKPGDOO : public ::Il2CppObject {
public:
    ::AICFKHOFOIL* m_TraceTreeStep_k_u_BackingField; // 0x10
    ::KFDKOGMNCEL* m_BaseConfigurator_k_u_BackingField; // 0x18
    ::BKALJBOCMDI* m_PrototypeStep_k_u_BackingField; // 0x20
    ::FDAFKAOLBIL* m_FinalizeStep_k_u_BackingField; // 0x28
    ::BGGMBHMBCLH* m_StateStep_k_u_BackingField; // 0x30
    ::DJIJJONPFGD* m_SkinStep_k_u_BackingField; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC62A080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDPNIKPGDOO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDPNIKPGDOO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BaseConfigurator = ::KFDKOGMNCEL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseConfigurator { static constexpr ::std::uintptr_t rva = 0xC629EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BaseConfigurator"; using Fn = Fn_get_BaseConfigurator; };
    ::KFDKOGMNCEL* get_BaseConfigurator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDPNIKPGDOO_GET_BASECONFIGURATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KFDKOGMNCEL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDPNIKPGDOO_GET_BASECONFIGURATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BaseConfigurator = ::System::Void (*)(void*, ::KFDKOGMNCEL*, const ::MethodInfo*);
    struct Hook_set_BaseConfigurator { static constexpr ::std::uintptr_t rva = 0xC629F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BaseConfigurator"; using Fn = Fn_set_BaseConfigurator; };
    ::System::Void set_BaseConfigurator(::KFDKOGMNCEL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDPNIKPGDOO_SET_BASECONFIGURATOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KFDKOGMNCEL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDPNIKPGDOO_SET_BASECONFIGURATOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PrototypeStep = ::BKALJBOCMDI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrototypeStep { static constexpr ::std::uintptr_t rva = 0xC629F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrototypeStep"; using Fn = Fn_get_PrototypeStep; };
    ::BKALJBOCMDI* get_PrototypeStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDPNIKPGDOO_GET_PROTOTYPESTEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BKALJBOCMDI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDPNIKPGDOO_GET_PROTOTYPESTEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PrototypeStep = ::System::Void (*)(void*, ::BKALJBOCMDI*, const ::MethodInfo*);
    struct Hook_set_PrototypeStep { static constexpr ::std::uintptr_t rva = 0xC629F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrototypeStep"; using Fn = Fn_set_PrototypeStep; };
    ::System::Void set_PrototypeStep(::BKALJBOCMDI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDPNIKPGDOO_SET_PROTOTYPESTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BKALJBOCMDI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDPNIKPGDOO_SET_PROTOTYPESTEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StateStep = ::BGGMBHMBCLH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateStep { static constexpr ::std::uintptr_t rva = 0xC629F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StateStep"; using Fn = Fn_get_StateStep; };
    ::BGGMBHMBCLH* get_StateStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDPNIKPGDOO_GET_STATESTEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BGGMBHMBCLH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDPNIKPGDOO_GET_STATESTEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StateStep = ::System::Void (*)(void*, ::BGGMBHMBCLH*, const ::MethodInfo*);
    struct Hook_set_StateStep { static constexpr ::std::uintptr_t rva = 0xC629F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StateStep"; using Fn = Fn_set_StateStep; };
    ::System::Void set_StateStep(::BGGMBHMBCLH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDPNIKPGDOO_SET_STATESTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGGMBHMBCLH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDPNIKPGDOO_SET_STATESTEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TraceTreeStep = ::AICFKHOFOIL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraceTreeStep { static constexpr ::std::uintptr_t rva = 0xC629F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraceTreeStep"; using Fn = Fn_get_TraceTreeStep; };
    ::AICFKHOFOIL* get_TraceTreeStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDPNIKPGDOO_GET_TRACETREESTEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AICFKHOFOIL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDPNIKPGDOO_GET_TRACETREESTEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TraceTreeStep = ::System::Void (*)(void*, ::AICFKHOFOIL*, const ::MethodInfo*);
    struct Hook_set_TraceTreeStep { static constexpr ::std::uintptr_t rva = 0xC629F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TraceTreeStep"; using Fn = Fn_set_TraceTreeStep; };
    ::System::Void set_TraceTreeStep(::AICFKHOFOIL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDPNIKPGDOO_SET_TRACETREESTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AICFKHOFOIL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDPNIKPGDOO_SET_TRACETREESTEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkinStep = ::DJIJJONPFGD* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkinStep { static constexpr ::std::uintptr_t rva = 0xC629F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkinStep"; using Fn = Fn_get_SkinStep; };
    ::DJIJJONPFGD* get_SkinStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDPNIKPGDOO_GET_SKINSTEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DJIJJONPFGD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDPNIKPGDOO_GET_SKINSTEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkinStep = ::System::Void (*)(void*, ::DJIJJONPFGD*, const ::MethodInfo*);
    struct Hook_set_SkinStep { static constexpr ::std::uintptr_t rva = 0xC629F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkinStep"; using Fn = Fn_set_SkinStep; };
    ::System::Void set_SkinStep(::DJIJJONPFGD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDPNIKPGDOO_SET_SKINSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DJIJJONPFGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDPNIKPGDOO_SET_SKINSTEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinalizeStep = ::FDAFKAOLBIL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinalizeStep { static constexpr ::std::uintptr_t rva = 0xC629F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinalizeStep"; using Fn = Fn_get_FinalizeStep; };
    ::FDAFKAOLBIL* get_FinalizeStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDPNIKPGDOO_GET_FINALIZESTEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FDAFKAOLBIL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDPNIKPGDOO_GET_FINALIZESTEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FinalizeStep = ::System::Void (*)(void*, ::FDAFKAOLBIL*, const ::MethodInfo*);
    struct Hook_set_FinalizeStep { static constexpr ::std::uintptr_t rva = 0xC629FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinalizeStep"; using Fn = Fn_set_FinalizeStep; };
    ::System::Void set_FinalizeStep(::FDAFKAOLBIL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDPNIKPGDOO_SET_FINALIZESTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDAFKAOLBIL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDPNIKPGDOO_SET_FINALIZESTEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EPCCCIKOHJI = ::JAANHJGOINJ__KHPJNKCEGDF* (*)(void*, ::JAANHJGOINJ*, const ::MethodInfo*);
    struct Hook_EPCCCIKOHJI { static constexpr ::std::uintptr_t rva = 0xC629FB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EPCCCIKOHJI"; using Fn = Fn_EPCCCIKOHJI; };
    ::JAANHJGOINJ__KHPJNKCEGDF* EPCCCIKOHJI(::JAANHJGOINJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDPNIKPGDOO_EPCCCIKOHJI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JAANHJGOINJ__KHPJNKCEGDF* (*)(void*, ::JAANHJGOINJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDPNIKPGDOO_EPCCCIKOHJI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::JAANHJGOINJ__KHPJNKCEGDF* CallVirtual_EPCCCIKOHJI(::JAANHJGOINJ* a1) {
        return ::unitysdk::invoke_virtual<::JAANHJGOINJ__KHPJNKCEGDF*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDPNIKPGDOO) == 0x40, "LDPNIKPGDOO size mismatch");
static_assert(offsetof(LDPNIKPGDOO, m_TraceTreeStep_k_u_BackingField) == 0x10, "LDPNIKPGDOO.m_TraceTreeStep_k_u_BackingField offset mismatch");
static_assert(offsetof(LDPNIKPGDOO, m_BaseConfigurator_k_u_BackingField) == 0x18, "LDPNIKPGDOO.m_BaseConfigurator_k_u_BackingField offset mismatch");
static_assert(offsetof(LDPNIKPGDOO, m_PrototypeStep_k_u_BackingField) == 0x20, "LDPNIKPGDOO.m_PrototypeStep_k_u_BackingField offset mismatch");
static_assert(offsetof(LDPNIKPGDOO, m_FinalizeStep_k_u_BackingField) == 0x28, "LDPNIKPGDOO.m_FinalizeStep_k_u_BackingField offset mismatch");
static_assert(offsetof(LDPNIKPGDOO, m_StateStep_k_u_BackingField) == 0x30, "LDPNIKPGDOO.m_StateStep_k_u_BackingField offset mismatch");
static_assert(offsetof(LDPNIKPGDOO, m_SkinStep_k_u_BackingField) == 0x38, "LDPNIKPGDOO.m_SkinStep_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
