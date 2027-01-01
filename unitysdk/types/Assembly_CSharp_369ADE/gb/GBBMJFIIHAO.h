#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GBBMJFIIHAO_CTOR_OFFSET UNITYSDK_OFFSET(0x1737F450)
#define GBBMJFIIHAO_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x1737F350)
#define GBBMJFIIHAO_CAGLJEMEJIK_OFFSET UNITYSDK_OFFSET(0x1737F3A0)
#define GBBMJFIIHAO_GET_OWNER_OFFSET UNITYSDK_OFFSET(0x1737F430)
#define GBBMJFIIHAO_SET_OWNER_OFFSET UNITYSDK_OFFSET(0x1737F440)

namespace offsets {
struct GBBMJFIIHAO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56320u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Owner_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_KEHLKFIJHGK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1737F450u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x1737F350u;
    static constexpr ::std::uintptr_t kRva_CAGLJEMEJIK = 0x1737F3A0u;
    static constexpr int kSlot_CAGLJEMEJIK = 4;
    static constexpr ::std::uintptr_t kRva_get_Owner = 0x1737F430u;
    static constexpr int kSlot_get_Owner = 5;
    static constexpr ::std::uintptr_t kRva_set_Owner = 0x1737F440u;
    static constexpr int kSlot_set_Owner = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GBBMJFIIHAO_TypeDefinitionIndex = 56320u;
#pragma pack(push, 1)
class GBBMJFIIHAO : public ::Il2CppObject {
public:
    using AJELNDIOMOM = ::GBBMJFIIHAO__AJELNDIOMOM;
    ::MOMODPMFIKE* m_Owner_k_u_BackingField; // 0x10
    ::GBBMJFIIHAO__AJELNDIOMOM* KEHLKFIJHGK; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1737F450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBBMJFIIHAO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBBMJFIIHAO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x1737F350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBBMJFIIHAO_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBBMJFIIHAO_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CAGLJEMEJIK = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint*, ::HJIOMFDJLLA*, const ::MethodInfo*);
    struct Hook_CAGLJEMEJIK { static constexpr ::std::uintptr_t rva = 0x1737F3A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CAGLJEMEJIK"; using Fn = Fn_CAGLJEMEJIK; };
    ::System::Void CAGLJEMEJIK(::RPG::GameCore::FixPoint* a1, ::HJIOMFDJLLA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBBMJFIIHAO_CAGLJEMEJIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint*, ::HJIOMFDJLLA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBBMJFIIHAO_CAGLJEMEJIK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_CAGLJEMEJIK(::RPG::GameCore::FixPoint* a1, ::HJIOMFDJLLA* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_get_Owner = ::MOMODPMFIKE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Owner { static constexpr ::std::uintptr_t rva = 0x1737F430u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Owner"; using Fn = Fn_get_Owner; };
    ::MOMODPMFIKE* get_Owner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBBMJFIIHAO_GET_OWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MOMODPMFIKE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBBMJFIIHAO_GET_OWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MOMODPMFIKE* CallVirtual_get_Owner() {
        return ::unitysdk::invoke_virtual<::MOMODPMFIKE*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_Owner = ::System::Void (*)(void*, ::MOMODPMFIKE*, const ::MethodInfo*);
    struct Hook_set_Owner { static constexpr ::std::uintptr_t rva = 0x1737F440u; static constexpr int slot = 6; static constexpr ::std::string_view name = "set_Owner"; using Fn = Fn_set_Owner; };
    ::System::Void set_Owner(::MOMODPMFIKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBBMJFIIHAO_SET_OWNER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MOMODPMFIKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBBMJFIIHAO_SET_OWNER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Owner(::MOMODPMFIKE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GBBMJFIIHAO) == 0x20, "GBBMJFIIHAO size mismatch");
static_assert(offsetof(GBBMJFIIHAO, m_Owner_k_u_BackingField) == 0x10, "GBBMJFIIHAO.m_Owner_k_u_BackingField offset mismatch");
static_assert(offsetof(GBBMJFIIHAO, KEHLKFIJHGK) == 0x18, "GBBMJFIIHAO.KEHLKFIJHGK offset mismatch");
UNITYSDK_DIAG_POP
