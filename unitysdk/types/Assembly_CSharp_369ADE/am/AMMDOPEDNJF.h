#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AMMDOPEDNJF_CTOR_OFFSET UNITYSDK_OFFSET(0x170A1B60)
#define AMMDOPEDNJF_LGNOHOBGDFK_OFFSET UNITYSDK_OFFSET(0x170A0380)
#define AMMDOPEDNJF_GET_TEAMBUILDRECIPE_OFFSET UNITYSDK_OFFSET(0x170A0480)
#define AMMDOPEDNJF_SET_TEAMBUILDRECIPE_OFFSET UNITYSDK_OFFSET(0x170A0490)
#define AMMDOPEDNJF_GET_HASAVATARCHECKER_OFFSET UNITYSDK_OFFSET(0x170A04A0)
#define AMMDOPEDNJF_SET_HASAVATARCHECKER_OFFSET UNITYSDK_OFFSET(0x170A04B0)
#define AMMDOPEDNJF_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x170A04C0)
#define AMMDOPEDNJF_AIPIFEIJJIC_OFFSET UNITYSDK_OFFSET(0x170A0510)
#define AMMDOPEDNJF_FEJJPIAFBJK_OFFSET UNITYSDK_OFFSET(0x170A07A0)
#define AMMDOPEDNJF_GMNGOAHOHIC_OFFSET UNITYSDK_OFFSET(0x170A0A60)
#define AMMDOPEDNJF_EOFKOHPIMNN_OFFSET UNITYSDK_OFFSET(0x170A0E40)
#define AMMDOPEDNJF_BAGFFMKNKEH_OFFSET UNITYSDK_OFFSET(0x170A1470)
#define AMMDOPEDNJF_NNKMDKFMLGB_OFFSET UNITYSDK_OFFSET(0x170A1660)
#define AMMDOPEDNJF_NLJKNOOJKAD_OFFSET UNITYSDK_OFFSET(0x170A19B0)

namespace offsets {
struct AMMDOPEDNJF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71232u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HasAvatarChecker_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_JCNCCBIKFJA = 0x18u;
    static constexpr ::std::size_t kField_m_TeamBuildRecipe_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_FALBKBBEAHG = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170A1B60u;
    static constexpr ::std::uintptr_t kRva_LGNOHOBGDFK = 0x170A0380u;
    static constexpr ::std::uintptr_t kRva_get_TeamBuildRecipe = 0x170A0480u;
    static constexpr ::std::uintptr_t kRva_set_TeamBuildRecipe = 0x170A0490u;
    static constexpr ::std::uintptr_t kRva_get_HasAvatarChecker = 0x170A04A0u;
    static constexpr ::std::uintptr_t kRva_set_HasAvatarChecker = 0x170A04B0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x170A04C0u;
    static constexpr ::std::uintptr_t kRva_AIPIFEIJJIC = 0x170A0510u;
    static constexpr ::std::uintptr_t kRva_FEJJPIAFBJK = 0x170A07A0u;
    static constexpr ::std::uintptr_t kRva_GMNGOAHOHIC = 0x170A0A60u;
    static constexpr ::std::uintptr_t kRva_EOFKOHPIMNN = 0x170A0E40u;
    static constexpr ::std::uintptr_t kRva_BAGFFMKNKEH = 0x170A1470u;
    static constexpr ::std::uintptr_t kRva_NNKMDKFMLGB = 0x170A1660u;
    static constexpr ::std::uintptr_t kRva_NLJKNOOJKAD = 0x170A19B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMMDOPEDNJF_TypeDefinitionIndex = 71232u;
#pragma pack(push, 1)
class AMMDOPEDNJF : public ::Il2CppObject {
public:
    using FFPCMMBAJPI = ::AMMDOPEDNJF__FFPCMMBAJPI;
    ::Il2CppObject* m_HasAvatarChecker_k_u_BackingField; // 0x10
    ::Il2CppList<::AMMDOPEDNJF__FFPCMMBAJPI*>* JCNCCBIKFJA; // 0x18
    ::RPG::Client::TeamBuildRecipe* m_TeamBuildRecipe_k_u_BackingField; // 0x20
    ::std::uint8_t FALBKBBEAHG[0x8]; // 0x28 (opaque: System.Nullable<System.Int32>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170A1B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMMDOPEDNJF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMMDOPEDNJF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LGNOHOBGDFK = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_LGNOHOBGDFK { static constexpr ::std::uintptr_t rva = 0x170A0380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGNOHOBGDFK"; using Fn = Fn_LGNOHOBGDFK; };
    ::System::Int32 LGNOHOBGDFK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMMDOPEDNJF_LGNOHOBGDFK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMMDOPEDNJF_LGNOHOBGDFK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TeamBuildRecipe = ::RPG::Client::TeamBuildRecipe* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamBuildRecipe { static constexpr ::std::uintptr_t rva = 0x170A0480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamBuildRecipe"; using Fn = Fn_get_TeamBuildRecipe; };
    ::RPG::Client::TeamBuildRecipe* get_TeamBuildRecipe(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMMDOPEDNJF_GET_TEAMBUILDRECIPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamBuildRecipe* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMMDOPEDNJF_GET_TEAMBUILDRECIPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TeamBuildRecipe = ::System::Void (*)(void*, ::RPG::Client::TeamBuildRecipe*, const ::MethodInfo*);
    struct Hook_set_TeamBuildRecipe { static constexpr ::std::uintptr_t rva = 0x170A0490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TeamBuildRecipe"; using Fn = Fn_set_TeamBuildRecipe; };
    ::System::Void set_TeamBuildRecipe(::RPG::Client::TeamBuildRecipe* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMMDOPEDNJF_SET_TEAMBUILDRECIPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TeamBuildRecipe*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMMDOPEDNJF_SET_TEAMBUILDRECIPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasAvatarChecker = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasAvatarChecker { static constexpr ::std::uintptr_t rva = 0x170A04A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasAvatarChecker"; using Fn = Fn_get_HasAvatarChecker; };
    ::Il2CppObject* get_HasAvatarChecker(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMMDOPEDNJF_GET_HASAVATARCHECKER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMMDOPEDNJF_GET_HASAVATARCHECKER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasAvatarChecker = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_HasAvatarChecker { static constexpr ::std::uintptr_t rva = 0x170A04B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasAvatarChecker"; using Fn = Fn_set_HasAvatarChecker; };
    ::System::Void set_HasAvatarChecker(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMMDOPEDNJF_SET_HASAVATARCHECKER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMMDOPEDNJF_SET_HASAVATARCHECKER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x170A04C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMMDOPEDNJF_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMMDOPEDNJF_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AIPIFEIJJIC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AIPIFEIJJIC { static constexpr ::std::uintptr_t rva = 0x170A0510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIPIFEIJJIC"; using Fn = Fn_AIPIFEIJJIC; };
    ::System::Void AIPIFEIJJIC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMMDOPEDNJF_AIPIFEIJJIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMMDOPEDNJF_AIPIFEIJJIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FEJJPIAFBJK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FEJJPIAFBJK { static constexpr ::std::uintptr_t rva = 0x170A07A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEJJPIAFBJK"; using Fn = Fn_FEJJPIAFBJK; };
    ::System::Void FEJJPIAFBJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMMDOPEDNJF_FEJJPIAFBJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMMDOPEDNJF_FEJJPIAFBJK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GMNGOAHOHIC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GMNGOAHOHIC { static constexpr ::std::uintptr_t rva = 0x170A0A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMNGOAHOHIC"; using Fn = Fn_GMNGOAHOHIC; };
    ::System::Void GMNGOAHOHIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMMDOPEDNJF_GMNGOAHOHIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMMDOPEDNJF_GMNGOAHOHIC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EOFKOHPIMNN = ::RPG::Client::TeamBuild* (*)(void*, const ::MethodInfo*);
    struct Hook_EOFKOHPIMNN { static constexpr ::std::uintptr_t rva = 0x170A0E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOFKOHPIMNN"; using Fn = Fn_EOFKOHPIMNN; };
    ::RPG::Client::TeamBuild* EOFKOHPIMNN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMMDOPEDNJF_EOFKOHPIMNN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamBuild* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMMDOPEDNJF_EOFKOHPIMNN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BAGFFMKNKEH = ::System::Boolean (*)(void*, ::RPG::Client::TeamBuild*, ::System::Int32*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_BAGFFMKNKEH { static constexpr ::std::uintptr_t rva = 0x170A1470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAGFFMKNKEH"; using Fn = Fn_BAGFFMKNKEH; };
    ::System::Boolean BAGFFMKNKEH(::RPG::Client::TeamBuild* a1, ::System::Int32* a2, ::System::UInt32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMMDOPEDNJF_BAGFFMKNKEH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::TeamBuild*, ::System::Int32*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMMDOPEDNJF_BAGFFMKNKEH_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NNKMDKFMLGB = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_NNKMDKFMLGB { static constexpr ::std::uintptr_t rva = 0x170A1660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNKMDKFMLGB"; using Fn = Fn_NNKMDKFMLGB; };
    ::System::Boolean NNKMDKFMLGB(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMMDOPEDNJF_NNKMDKFMLGB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMMDOPEDNJF_NNKMDKFMLGB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NLJKNOOJKAD = ::System::Boolean (*)(void*, ::System::Int32, ::AMMDOPEDNJF__FFPCMMBAJPI**, const ::MethodInfo*);
    struct Hook_NLJKNOOJKAD { static constexpr ::std::uintptr_t rva = 0x170A19B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLJKNOOJKAD"; using Fn = Fn_NLJKNOOJKAD; };
    ::System::Boolean NLJKNOOJKAD(::System::Int32 a1, ::AMMDOPEDNJF__FFPCMMBAJPI** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMMDOPEDNJF_NLJKNOOJKAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::AMMDOPEDNJF__FFPCMMBAJPI**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMMDOPEDNJF_NLJKNOOJKAD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMMDOPEDNJF) == 0x30, "AMMDOPEDNJF size mismatch");
static_assert(offsetof(AMMDOPEDNJF, m_HasAvatarChecker_k_u_BackingField) == 0x10, "AMMDOPEDNJF.m_HasAvatarChecker_k_u_BackingField offset mismatch");
static_assert(offsetof(AMMDOPEDNJF, JCNCCBIKFJA) == 0x18, "AMMDOPEDNJF.JCNCCBIKFJA offset mismatch");
static_assert(offsetof(AMMDOPEDNJF, m_TeamBuildRecipe_k_u_BackingField) == 0x20, "AMMDOPEDNJF.m_TeamBuildRecipe_k_u_BackingField offset mismatch");
static_assert(offsetof(AMMDOPEDNJF, FALBKBBEAHG) == 0x28, "AMMDOPEDNJF.FALBKBBEAHG offset mismatch");
UNITYSDK_DIAG_POP
