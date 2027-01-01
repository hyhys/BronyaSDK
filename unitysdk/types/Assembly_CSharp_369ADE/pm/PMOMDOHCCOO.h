#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define PMOMDOHCCOO_CTOR_OFFSET UNITYSDK_OFFSET(0xD483D20)
#define PMOMDOHCCOO_CCTOR_OFFSET UNITYSDK_OFFSET(0xD4848A0)
#define PMOMDOHCCOO_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xD483D30)
#define PMOMDOHCCOO_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xD4841A0)
#define PMOMDOHCCOO_ONSELECT_OFFSET UNITYSDK_OFFSET(0xD484220)
#define PMOMDOHCCOO_ACJANBHIGJG_OFFSET UNITYSDK_OFFSET(0xD484330)
#define PMOMDOHCCOO_LKLCILJBLAJ_OFFSET UNITYSDK_OFFSET(0xD484430)
#define PMOMDOHCCOO_OBHKACPGOFB_OFFSET UNITYSDK_OFFSET(0xD4844E0)
#define PMOMDOHCCOO_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xD484590)
#define PMOMDOHCCOO_IEKANJOEMML_OFFSET UNITYSDK_OFFSET(0xD4845E0)
#define PMOMDOHCCOO_OJHICDKLNND_OFFSET UNITYSDK_OFFSET(0xD4846E0)
#define PMOMDOHCCOO_CFNKLMMMENF_OFFSET UNITYSDK_OFFSET(0xD484720)
#define PMOMDOHCCOO_CLNMDMGELJH_OFFSET UNITYSDK_OFFSET(0xD484130)
#define PMOMDOHCCOO_HNBLGILLMPH_OFFSET UNITYSDK_OFFSET(0xD484770)
#define PMOMDOHCCOO_GET_ID_OFFSET UNITYSDK_OFFSET(0xD4847D0)
#define PMOMDOHCCOO_SET_ID_OFFSET UNITYSDK_OFFSET(0xD4847E0)
#define PMOMDOHCCOO_EBHNJMPEILL_OFFSET UNITYSDK_OFFSET(0xD4847F0)
#define PMOMDOHCCOO_NCOAEFHENEH_OFFSET UNITYSDK_OFFSET(0xD484840)

namespace offsets {
struct PMOMDOHCCOO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79159u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GFEHCONCNCA = 0x10u;
    static constexpr ::std::size_t kField_GOHBMPGIIDE = 0x18u;
    static constexpr ::std::size_t kField_GKNBCPMJHMN = 0x20u;
    static constexpr ::std::size_t kField_APPGGMLEPLN = 0x28u;
    static constexpr ::std::size_t kField_MPKAFEJFNKN = 0x30u;
    static constexpr ::std::size_t kField_GMKJFNDIBLN = 0x38u;
    static constexpr ::std::size_t kField_PKLIOOJEGJO = 0x40u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_FHBNNGCEPFD = 0x58u;
    static constexpr ::std::uint32_t kStatic_NLOLPLEPBBP = 0x5060u;
    static constexpr ::std::uint32_t kStatic_NEMOBIGKIBF = 0x5064u;
    static constexpr ::std::uint32_t kStatic_BAJIOAFNFDJ = 0x5068u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD483D20u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD4848A0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xD483D30u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xD4841A0u;
    static constexpr ::std::uintptr_t kRva_OnSelect = 0xD484220u;
    static constexpr ::std::uintptr_t kRva_ACJANBHIGJG = 0xD484330u;
    static constexpr ::std::uintptr_t kRva_LKLCILJBLAJ = 0xD484430u;
    static constexpr ::std::uintptr_t kRva_OBHKACPGOFB = 0xD4844E0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xD484590u;
    static constexpr ::std::uintptr_t kRva_IEKANJOEMML = 0xD4845E0u;
    static constexpr ::std::uintptr_t kRva_OJHICDKLNND = 0xD4846E0u;
    static constexpr ::std::uintptr_t kRva_CFNKLMMMENF = 0xD484720u;
    static constexpr ::std::uintptr_t kRva_CLNMDMGELJH = 0xD484130u;
    static constexpr ::std::uintptr_t kRva_HNBLGILLMPH = 0xD484770u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xD4847D0u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xD4847E0u;
    static constexpr ::std::uintptr_t kRva_EBHNJMPEILL = 0xD4847F0u;
    static constexpr ::std::uintptr_t kRva_NCOAEFHENEH = 0xD484840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PMOMDOHCCOO_TypeDefinitionIndex = 79159u;
#pragma pack(push, 1)
class PMOMDOHCCOO : public ::Il2CppObject {
public:
    ::UnityEngine::MeshRenderer* GFEHCONCNCA; // 0x10
    ::UnityEngine::GameObject* GOHBMPGIIDE; // 0x18
    ::UnityEngine::GameObject* GKNBCPMJHMN; // 0x20
    ::UnityEngine::Animator* APPGGMLEPLN; // 0x28
    ::System::Action* MPKAFEJFNKN; // 0x30
    ::UnityEngine::Transform* GMKJFNDIBLN; // 0x38
    ::std::uint8_t PKLIOOJEGJO[0x14]; // 0x40 (opaque: System.Nullable<UnityEngine.Rect>)
    ::System::UInt32 m_ID_k_u_BackingField; // 0x54
    ::System::Boolean FHBNNGCEPFD; // 0x58
    ::std::uint8_t _tail_pad_0x59[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_NLOLPLEPBBP() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(PMOMDOHCCOO_TypeDefinitionIndex, 0x5060u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_NEMOBIGKIBF() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(PMOMDOHCCOO_TypeDefinitionIndex, 0x5064u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_BAJIOAFNFDJ() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(PMOMDOHCCOO_TypeDefinitionIndex, 0x5068u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD483D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMOMDOHCCOO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMOMDOHCCOO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD4848A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMOMDOHCCOO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMOMDOHCCOO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xD483D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::System::String* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMOMDOHCCOO_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMOMDOHCCOO_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xD4841A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMOMDOHCCOO_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMOMDOHCCOO_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnSelect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSelect { static constexpr ::std::uintptr_t rva = 0xD484220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSelect"; using Fn = Fn_OnSelect; };
    ::System::Void OnSelect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMOMDOHCCOO_ONSELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMOMDOHCCOO_ONSELECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ACJANBHIGJG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ACJANBHIGJG { static constexpr ::std::uintptr_t rva = 0xD484330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACJANBHIGJG"; using Fn = Fn_ACJANBHIGJG; };
    ::System::Void ACJANBHIGJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMOMDOHCCOO_ACJANBHIGJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMOMDOHCCOO_ACJANBHIGJG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LKLCILJBLAJ = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_LKLCILJBLAJ { static constexpr ::std::uintptr_t rva = 0xD484430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKLCILJBLAJ"; using Fn = Fn_LKLCILJBLAJ; };
    ::System::Void LKLCILJBLAJ(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMOMDOHCCOO_LKLCILJBLAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMOMDOHCCOO_LKLCILJBLAJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OBHKACPGOFB = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_OBHKACPGOFB { static constexpr ::std::uintptr_t rva = 0xD4844E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBHKACPGOFB"; using Fn = Fn_OBHKACPGOFB; };
    ::System::Void OBHKACPGOFB(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMOMDOHCCOO_OBHKACPGOFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMOMDOHCCOO_OBHKACPGOFB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xD484590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMOMDOHCCOO_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMOMDOHCCOO_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IEKANJOEMML = ::System::Boolean (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_IEKANJOEMML { static constexpr ::std::uintptr_t rva = 0xD4845E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEKANJOEMML"; using Fn = Fn_IEKANJOEMML; };
    ::System::Boolean IEKANJOEMML(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMOMDOHCCOO_IEKANJOEMML_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMOMDOHCCOO_IEKANJOEMML_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OJHICDKLNND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OJHICDKLNND { static constexpr ::std::uintptr_t rva = 0xD4846E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJHICDKLNND"; using Fn = Fn_OJHICDKLNND; };
    ::System::Void OJHICDKLNND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMOMDOHCCOO_OJHICDKLNND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMOMDOHCCOO_OJHICDKLNND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CFNKLMMMENF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CFNKLMMMENF { static constexpr ::std::uintptr_t rva = 0xD484720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFNKLMMMENF"; using Fn = Fn_CFNKLMMMENF; };
    ::System::Void CFNKLMMMENF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMOMDOHCCOO_CFNKLMMMENF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMOMDOHCCOO_CFNKLMMMENF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CLNMDMGELJH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CLNMDMGELJH { static constexpr ::std::uintptr_t rva = 0xD484130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLNMDMGELJH"; using Fn = Fn_CLNMDMGELJH; };
    ::System::Void CLNMDMGELJH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMOMDOHCCOO_CLNMDMGELJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMOMDOHCCOO_CLNMDMGELJH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HNBLGILLMPH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HNBLGILLMPH { static constexpr ::std::uintptr_t rva = 0xD484770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNBLGILLMPH"; using Fn = Fn_HNBLGILLMPH; };
    ::System::Void HNBLGILLMPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMOMDOHCCOO_HNBLGILLMPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMOMDOHCCOO_HNBLGILLMPH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xD4847D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMOMDOHCCOO_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMOMDOHCCOO_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xD4847E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMOMDOHCCOO_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMOMDOHCCOO_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EBHNJMPEILL = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_EBHNJMPEILL { static constexpr ::std::uintptr_t rva = 0xD4847F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBHNJMPEILL"; using Fn = Fn_EBHNJMPEILL; };
    ::UnityEngine::Transform* EBHNJMPEILL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMOMDOHCCOO_EBHNJMPEILL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMOMDOHCCOO_EBHNJMPEILL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NCOAEFHENEH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NCOAEFHENEH { static constexpr ::std::uintptr_t rva = 0xD484840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCOAEFHENEH"; using Fn = Fn_NCOAEFHENEH; };
    ::System::Boolean NCOAEFHENEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMOMDOHCCOO_NCOAEFHENEH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMOMDOHCCOO_NCOAEFHENEH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PMOMDOHCCOO) == 0x60, "PMOMDOHCCOO size mismatch");
static_assert(offsetof(PMOMDOHCCOO, GFEHCONCNCA) == 0x10, "PMOMDOHCCOO.GFEHCONCNCA offset mismatch");
static_assert(offsetof(PMOMDOHCCOO, GOHBMPGIIDE) == 0x18, "PMOMDOHCCOO.GOHBMPGIIDE offset mismatch");
static_assert(offsetof(PMOMDOHCCOO, GKNBCPMJHMN) == 0x20, "PMOMDOHCCOO.GKNBCPMJHMN offset mismatch");
static_assert(offsetof(PMOMDOHCCOO, APPGGMLEPLN) == 0x28, "PMOMDOHCCOO.APPGGMLEPLN offset mismatch");
static_assert(offsetof(PMOMDOHCCOO, MPKAFEJFNKN) == 0x30, "PMOMDOHCCOO.MPKAFEJFNKN offset mismatch");
static_assert(offsetof(PMOMDOHCCOO, GMKJFNDIBLN) == 0x38, "PMOMDOHCCOO.GMKJFNDIBLN offset mismatch");
static_assert(offsetof(PMOMDOHCCOO, PKLIOOJEGJO) == 0x40, "PMOMDOHCCOO.PKLIOOJEGJO offset mismatch");
static_assert(offsetof(PMOMDOHCCOO, m_ID_k_u_BackingField) == 0x54, "PMOMDOHCCOO.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(PMOMDOHCCOO, FHBNNGCEPFD) == 0x58, "PMOMDOHCCOO.FHBNNGCEPFD offset mismatch");
UNITYSDK_DIAG_POP
