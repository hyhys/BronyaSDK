#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_WorkQueue_08078C/MPJFIPNGENE__MADOEENMGBD.h"

#define MPJFIPNGENE_KBEHFCJODJK_CTOR_OFFSET UNITYSDK_OFFSET(0x20DCEF90)
#define MPJFIPNGENE_KBEHFCJODJK_OINBDMGFFJL_OFFSET UNITYSDK_OFFSET(0x20DCEEE0)
#define MPJFIPNGENE_KBEHFCJODJK_ELPLIEIMKLP_OFFSET UNITYSDK_OFFSET(0x20DCF2E0)
#define MPJFIPNGENE_KBEHFCJODJK_AONEONHEHNA_OFFSET UNITYSDK_OFFSET(0x20DCFC70)
#define MPJFIPNGENE_KBEHFCJODJK_EFHEOAAFFML_OFFSET UNITYSDK_OFFSET(0x20DCFC60)
#define MPJFIPNGENE_KBEHFCJODJK_GET_DEFINITION_OFFSET UNITYSDK_OFFSET(0x20DD1F80)
#define MPJFIPNGENE_KBEHFCJODJK_SET_DEFINITION_OFFSET UNITYSDK_OFFSET(0x20DD1F90)
#define MPJFIPNGENE_KBEHFCJODJK_GET_DEPENDENCIES_OFFSET UNITYSDK_OFFSET(0x20DD1FA0)
#define MPJFIPNGENE_KBEHFCJODJK_SET_DEPENDENCIES_OFFSET UNITYSDK_OFFSET(0x20DD1FB0)
#define MPJFIPNGENE_KBEHFCJODJK_GET_ISSTARTED_OFFSET UNITYSDK_OFFSET(0x20DD1FC0)
#define MPJFIPNGENE_KBEHFCJODJK_SET_ISSTARTED_OFFSET UNITYSDK_OFFSET(0x20DD1FD0)
#define MPJFIPNGENE_KBEHFCJODJK_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0x20DD1FE0)
#define MPJFIPNGENE_KBEHFCJODJK_SET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0x20DD1FF0)
#define MPJFIPNGENE_KBEHFCJODJK_CPJEFLHGMPB_OFFSET UNITYSDK_OFFSET(0x20DD1F70)

namespace offsets {
struct MPJFIPNGENE__KBEHFCJODJK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45827u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Dependencies_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Definition_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsStarted_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsFinished_k_u_BackingField = 0x21u;
    static constexpr ::std::size_t kField_NNGGLKNJNHJ = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20DCEF90u;
    static constexpr ::std::uintptr_t kRva_OINBDMGFFJL = 0x20DCEEE0u;
    static constexpr ::std::uintptr_t kRva_ELPLIEIMKLP = 0x20DCF2E0u;
    static constexpr ::std::uintptr_t kRva_AONEONHEHNA = 0x20DCFC70u;
    static constexpr ::std::uintptr_t kRva_EFHEOAAFFML = 0x20DCFC60u;
    static constexpr ::std::uintptr_t kRva_get_Definition = 0x20DD1F80u;
    static constexpr ::std::uintptr_t kRva_set_Definition = 0x20DD1F90u;
    static constexpr ::std::uintptr_t kRva_get_Dependencies = 0x20DD1FA0u;
    static constexpr ::std::uintptr_t kRva_set_Dependencies = 0x20DD1FB0u;
    static constexpr ::std::uintptr_t kRva_get_IsStarted = 0x20DD1FC0u;
    static constexpr ::std::uintptr_t kRva_set_IsStarted = 0x20DD1FD0u;
    static constexpr ::std::uintptr_t kRva_get_IsFinished = 0x20DD1FE0u;
    static constexpr ::std::uintptr_t kRva_set_IsFinished = 0x20DD1FF0u;
    static constexpr ::std::uintptr_t kRva_CPJEFLHGMPB = 0x20DD1F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MPJFIPNGENE__KBEHFCJODJK_TypeDefinitionIndex = 45827u;
#pragma pack(push, 1)
class MPJFIPNGENE__KBEHFCJODJK : public ::Il2CppObject {
public:
    ::Il2CppList<::FGCKOPDAIIN*>* m_Dependencies_k_u_BackingField; // 0x10
    ::OIJOKMHJKLJ* m_Definition_k_u_BackingField; // 0x18
    ::System::Boolean m_IsStarted_k_u_BackingField; // 0x20
    ::System::Boolean m_IsFinished_k_u_BackingField; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::System::Single NNGGLKNJNHJ; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20DCEF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPJFIPNGENE_KBEHFCJODJK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPJFIPNGENE_KBEHFCJODJK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OINBDMGFFJL = ::System::Void (*)(void*, ::OIJOKMHJKLJ*, const ::MethodInfo*);
    struct Hook_OINBDMGFFJL { static constexpr ::std::uintptr_t rva = 0x20DCEEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OINBDMGFFJL"; using Fn = Fn_OINBDMGFFJL; };
    ::System::Void OINBDMGFFJL(::OIJOKMHJKLJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPJFIPNGENE_KBEHFCJODJK_OINBDMGFFJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OIJOKMHJKLJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPJFIPNGENE_KBEHFCJODJK_OINBDMGFFJL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ELPLIEIMKLP = ::MPJFIPNGENE__MADOEENMGBD (*)(void*, const ::MethodInfo*);
    struct Hook_ELPLIEIMKLP { static constexpr ::std::uintptr_t rva = 0x20DCF2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELPLIEIMKLP"; using Fn = Fn_ELPLIEIMKLP; };
    ::MPJFIPNGENE__MADOEENMGBD ELPLIEIMKLP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPJFIPNGENE_KBEHFCJODJK_ELPLIEIMKLP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MPJFIPNGENE__MADOEENMGBD (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPJFIPNGENE_KBEHFCJODJK_ELPLIEIMKLP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AONEONHEHNA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AONEONHEHNA { static constexpr ::std::uintptr_t rva = 0x20DCFC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AONEONHEHNA"; using Fn = Fn_AONEONHEHNA; };
    ::System::Void AONEONHEHNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPJFIPNGENE_KBEHFCJODJK_AONEONHEHNA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPJFIPNGENE_KBEHFCJODJK_AONEONHEHNA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EFHEOAAFFML = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EFHEOAAFFML { static constexpr ::std::uintptr_t rva = 0x20DCFC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFHEOAAFFML"; using Fn = Fn_EFHEOAAFFML; };
    ::System::Void EFHEOAAFFML(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPJFIPNGENE_KBEHFCJODJK_EFHEOAAFFML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPJFIPNGENE_KBEHFCJODJK_EFHEOAAFFML_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Definition = ::OIJOKMHJKLJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Definition { static constexpr ::std::uintptr_t rva = 0x20DD1F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Definition"; using Fn = Fn_get_Definition; };
    ::OIJOKMHJKLJ* get_Definition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPJFIPNGENE_KBEHFCJODJK_GET_DEFINITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OIJOKMHJKLJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPJFIPNGENE_KBEHFCJODJK_GET_DEFINITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Definition = ::System::Void (*)(void*, ::OIJOKMHJKLJ*, const ::MethodInfo*);
    struct Hook_set_Definition { static constexpr ::std::uintptr_t rva = 0x20DD1F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Definition"; using Fn = Fn_set_Definition; };
    ::System::Void set_Definition(::OIJOKMHJKLJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPJFIPNGENE_KBEHFCJODJK_SET_DEFINITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OIJOKMHJKLJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPJFIPNGENE_KBEHFCJODJK_SET_DEFINITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Dependencies = ::Il2CppList<::FGCKOPDAIIN*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Dependencies { static constexpr ::std::uintptr_t rva = 0x20DD1FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Dependencies"; using Fn = Fn_get_Dependencies; };
    ::Il2CppList<::FGCKOPDAIIN*>* get_Dependencies(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPJFIPNGENE_KBEHFCJODJK_GET_DEPENDENCIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::FGCKOPDAIIN*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPJFIPNGENE_KBEHFCJODJK_GET_DEPENDENCIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Dependencies = ::System::Void (*)(void*, ::Il2CppList<::FGCKOPDAIIN*>*, const ::MethodInfo*);
    struct Hook_set_Dependencies { static constexpr ::std::uintptr_t rva = 0x20DD1FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Dependencies"; using Fn = Fn_set_Dependencies; };
    ::System::Void set_Dependencies(::Il2CppList<::FGCKOPDAIIN*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPJFIPNGENE_KBEHFCJODJK_SET_DEPENDENCIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::FGCKOPDAIIN*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPJFIPNGENE_KBEHFCJODJK_SET_DEPENDENCIES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsStarted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsStarted { static constexpr ::std::uintptr_t rva = 0x20DD1FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsStarted"; using Fn = Fn_get_IsStarted; };
    ::System::Boolean get_IsStarted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPJFIPNGENE_KBEHFCJODJK_GET_ISSTARTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPJFIPNGENE_KBEHFCJODJK_GET_ISSTARTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsStarted = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsStarted { static constexpr ::std::uintptr_t rva = 0x20DD1FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsStarted"; using Fn = Fn_set_IsStarted; };
    ::System::Void set_IsStarted(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPJFIPNGENE_KBEHFCJODJK_SET_ISSTARTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPJFIPNGENE_KBEHFCJODJK_SET_ISSTARTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinished { static constexpr ::std::uintptr_t rva = 0x20DD1FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinished"; using Fn = Fn_get_IsFinished; };
    ::System::Boolean get_IsFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPJFIPNGENE_KBEHFCJODJK_GET_ISFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPJFIPNGENE_KBEHFCJODJK_GET_ISFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFinished = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFinished { static constexpr ::std::uintptr_t rva = 0x20DD1FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFinished"; using Fn = Fn_set_IsFinished; };
    ::System::Void set_IsFinished(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPJFIPNGENE_KBEHFCJODJK_SET_ISFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPJFIPNGENE_KBEHFCJODJK_SET_ISFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CPJEFLHGMPB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CPJEFLHGMPB { static constexpr ::std::uintptr_t rva = 0x20DD1F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPJEFLHGMPB"; using Fn = Fn_CPJEFLHGMPB; };
    ::System::Boolean CPJEFLHGMPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPJFIPNGENE_KBEHFCJODJK_CPJEFLHGMPB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPJFIPNGENE_KBEHFCJODJK_CPJEFLHGMPB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MPJFIPNGENE__KBEHFCJODJK) == 0x28, "MPJFIPNGENE__KBEHFCJODJK size mismatch");
static_assert(offsetof(MPJFIPNGENE__KBEHFCJODJK, m_Dependencies_k_u_BackingField) == 0x10, "MPJFIPNGENE__KBEHFCJODJK.m_Dependencies_k_u_BackingField offset mismatch");
static_assert(offsetof(MPJFIPNGENE__KBEHFCJODJK, m_Definition_k_u_BackingField) == 0x18, "MPJFIPNGENE__KBEHFCJODJK.m_Definition_k_u_BackingField offset mismatch");
static_assert(offsetof(MPJFIPNGENE__KBEHFCJODJK, m_IsStarted_k_u_BackingField) == 0x20, "MPJFIPNGENE__KBEHFCJODJK.m_IsStarted_k_u_BackingField offset mismatch");
static_assert(offsetof(MPJFIPNGENE__KBEHFCJODJK, m_IsFinished_k_u_BackingField) == 0x21, "MPJFIPNGENE__KBEHFCJODJK.m_IsFinished_k_u_BackingField offset mismatch");
static_assert(offsetof(MPJFIPNGENE__KBEHFCJODJK, NNGGLKNJNHJ) == 0x24, "MPJFIPNGENE__KBEHFCJODJK.NNGGLKNJNHJ offset mismatch");
UNITYSDK_DIAG_POP
