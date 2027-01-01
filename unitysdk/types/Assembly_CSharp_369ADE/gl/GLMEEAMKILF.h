#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GLMEEAMKILF_CTOR_OFFSET UNITYSDK_OFFSET(0x1755CCC0)
#define GLMEEAMKILF_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1755CB80)
#define GLMEEAMKILF_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0x1755CCD0)
#define GLMEEAMKILF_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0x1755CCE0)
#define GLMEEAMKILF_GET_QTEINSTANCE_OFFSET UNITYSDK_OFFSET(0x1755CCF0)
#define GLMEEAMKILF_SET_QTEINSTANCE_OFFSET UNITYSDK_OFFSET(0x1755CD00)
#define GLMEEAMKILF_DPGDICFGIAG_OFFSET UNITYSDK_OFFSET(0x1755CD10)
#define GLMEEAMKILF_IJKNIMCBEED_OFFSET UNITYSDK_OFFSET(0x1755CDC0)
#define GLMEEAMKILF_EHHLAMIOKAJ_OFFSET UNITYSDK_OFFSET(0x1755CE50)

namespace offsets {
struct GLMEEAMKILF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61020u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_QTEInstance_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1755CCC0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1755CB80u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0x1755CCD0u;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0x1755CCE0u;
    static constexpr ::std::uintptr_t kRva_get_QTEInstance = 0x1755CCF0u;
    static constexpr ::std::uintptr_t kRva_set_QTEInstance = 0x1755CD00u;
    static constexpr ::std::uintptr_t kRva_DPGDICFGIAG = 0x1755CD10u;
    static constexpr ::std::uintptr_t kRva_IJKNIMCBEED = 0x1755CDC0u;
    static constexpr ::std::uintptr_t kRva_EHHLAMIOKAJ = 0x1755CE50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GLMEEAMKILF_TypeDefinitionIndex = 61020u;
#pragma pack(push, 1)
class GLMEEAMKILF : public ::Il2CppObject {
public:
    ::EGGAAABENJH* m_QTEInstance_k_u_BackingField; // 0x10
    ::System::String* m_IconPath_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1755CCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLMEEAMKILF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLMEEAMKILF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::GLMEEAMKILF* (*)(::RPG::GameCore::ShowBattleZZZQTEUI*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1755CB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::GLMEEAMKILF* BPLPBPMEODA(::RPG::GameCore::ShowBattleZZZQTEUI* a1, ::RPG::GameCore::TaskContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLMEEAMKILF_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GLMEEAMKILF* (*)(::RPG::GameCore::ShowBattleZZZQTEUI*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLMEEAMKILF_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0x1755CCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLMEEAMKILF_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLMEEAMKILF_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0x1755CCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLMEEAMKILF_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLMEEAMKILF_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_QTEInstance = ::EGGAAABENJH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_QTEInstance { static constexpr ::std::uintptr_t rva = 0x1755CCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QTEInstance"; using Fn = Fn_get_QTEInstance; };
    ::EGGAAABENJH* get_QTEInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLMEEAMKILF_GET_QTEINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EGGAAABENJH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLMEEAMKILF_GET_QTEINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_QTEInstance = ::System::Void (*)(void*, ::EGGAAABENJH*, const ::MethodInfo*);
    struct Hook_set_QTEInstance { static constexpr ::std::uintptr_t rva = 0x1755CD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_QTEInstance"; using Fn = Fn_set_QTEInstance; };
    ::System::Void set_QTEInstance(::EGGAAABENJH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLMEEAMKILF_SET_QTEINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EGGAAABENJH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLMEEAMKILF_SET_QTEINSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DPGDICFGIAG = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_DPGDICFGIAG { static constexpr ::std::uintptr_t rva = 0x1755CD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPGDICFGIAG"; using Fn = Fn_DPGDICFGIAG; };
    ::System::Single DPGDICFGIAG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLMEEAMKILF_DPGDICFGIAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLMEEAMKILF_DPGDICFGIAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IJKNIMCBEED = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_IJKNIMCBEED { static constexpr ::std::uintptr_t rva = 0x1755CDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJKNIMCBEED"; using Fn = Fn_IJKNIMCBEED; };
    ::System::Single IJKNIMCBEED(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLMEEAMKILF_IJKNIMCBEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLMEEAMKILF_IJKNIMCBEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EHHLAMIOKAJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EHHLAMIOKAJ { static constexpr ::std::uintptr_t rva = 0x1755CE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHHLAMIOKAJ"; using Fn = Fn_EHHLAMIOKAJ; };
    ::System::Boolean EHHLAMIOKAJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLMEEAMKILF_EHHLAMIOKAJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLMEEAMKILF_EHHLAMIOKAJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GLMEEAMKILF) == 0x20, "GLMEEAMKILF size mismatch");
static_assert(offsetof(GLMEEAMKILF, m_QTEInstance_k_u_BackingField) == 0x10, "GLMEEAMKILF.m_QTEInstance_k_u_BackingField offset mismatch");
static_assert(offsetof(GLMEEAMKILF, m_IconPath_k_u_BackingField) == 0x18, "GLMEEAMKILF.m_IconPath_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
