#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FAAIANKBNBE_LAPLGJEMMOF_CTOR_OFFSET UNITYSDK_OFFSET(0x1704F7C0)
#define FAAIANKBNBE_LAPLGJEMMOF_BJMNKLGEMPM_OFFSET UNITYSDK_OFFSET(0x1704D610)
#define FAAIANKBNBE_LAPLGJEMMOF_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0x1704F800)
#define FAAIANKBNBE_LAPLGJEMMOF_KAOLPGACCID_OFFSET UNITYSDK_OFFSET(0x1704F860)
#define FAAIANKBNBE_LAPLGJEMMOF_NKDLNMPNOJC_OFFSET UNITYSDK_OFFSET(0x1704FA10)
#define FAAIANKBNBE_LAPLGJEMMOF_ASYNCGET_B_8_0_OFFSET UNITYSDK_OFFSET(0x1704FD90)

namespace offsets {
struct FAAIANKBNBE__LAPLGJEMMOF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72366u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CCECMIKFAME = 0x10u;
    static constexpr ::std::size_t kField_OINCGJJMAEF = 0x18u;
    static constexpr ::std::size_t kField_FHNHDPIAHHL = 0x20u;
    static constexpr ::std::size_t kField_PGKENBMKDKA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1704F7C0u;
    static constexpr ::std::uintptr_t kRva_BJMNKLGEMPM = 0x1704D610u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0x1704F800u;
    static constexpr ::std::uintptr_t kRva_KAOLPGACCID = 0x1704F860u;
    static constexpr ::std::uintptr_t kRva_NKDLNMPNOJC = 0x1704FA10u;
    static constexpr ::std::uintptr_t kRva_m_AsyncGet_b_u_8_0 = 0x1704FD90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FAAIANKBNBE__LAPLGJEMMOF_TypeDefinitionIndex = 72366u;
#pragma pack(push, 1)
class FAAIANKBNBE__LAPLGJEMMOF : public ::Il2CppObject {
public:
    ::Il2CppList<::UnityEngine::GameObject*>* CCECMIKFAME; // 0x10
    ::System::String* OINCGJJMAEF; // 0x18
    ::RPG::Client::IAssetOperation* FHNHDPIAHHL; // 0x20
    ::UnityEngine::GameObject* PGKENBMKDKA; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1704F7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAAIANKBNBE_LAPLGJEMMOF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAAIANKBNBE_LAPLGJEMMOF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BJMNKLGEMPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJMNKLGEMPM { static constexpr ::std::uintptr_t rva = 0x1704D610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJMNKLGEMPM"; using Fn = Fn_BJMNKLGEMPM; };
    ::System::Void BJMNKLGEMPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAAIANKBNBE_LAPLGJEMMOF_BJMNKLGEMPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAAIANKBNBE_LAPLGJEMMOF_BJMNKLGEMPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0x1704F800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAAIANKBNBE_LAPLGJEMMOF_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAAIANKBNBE_LAPLGJEMMOF_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KAOLPGACCID = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KAOLPGACCID { static constexpr ::std::uintptr_t rva = 0x1704F860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAOLPGACCID"; using Fn = Fn_KAOLPGACCID; };
    ::System::Void KAOLPGACCID(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAAIANKBNBE_LAPLGJEMMOF_KAOLPGACCID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAAIANKBNBE_LAPLGJEMMOF_KAOLPGACCID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NKDLNMPNOJC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NKDLNMPNOJC { static constexpr ::std::uintptr_t rva = 0x1704FA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKDLNMPNOJC"; using Fn = Fn_NKDLNMPNOJC; };
    ::System::Void NKDLNMPNOJC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAAIANKBNBE_LAPLGJEMMOF_NKDLNMPNOJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAAIANKBNBE_LAPLGJEMMOF_NKDLNMPNOJC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AsyncGet_b_u_8_0 = ::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*);
    struct Hook_m_AsyncGet_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0x1704FD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AsyncGet>b__8_0"; using Fn = Fn_m_AsyncGet_b_u_8_0; };
    ::System::Boolean m_AsyncGet_b_u_8_0(::RPG::Client::IAssetOperation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAAIANKBNBE_LAPLGJEMMOF_ASYNCGET_B_8_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAAIANKBNBE_LAPLGJEMMOF_ASYNCGET_B_8_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FAAIANKBNBE__LAPLGJEMMOF) == 0x30, "FAAIANKBNBE__LAPLGJEMMOF size mismatch");
static_assert(offsetof(FAAIANKBNBE__LAPLGJEMMOF, CCECMIKFAME) == 0x10, "FAAIANKBNBE__LAPLGJEMMOF.CCECMIKFAME offset mismatch");
static_assert(offsetof(FAAIANKBNBE__LAPLGJEMMOF, OINCGJJMAEF) == 0x18, "FAAIANKBNBE__LAPLGJEMMOF.OINCGJJMAEF offset mismatch");
static_assert(offsetof(FAAIANKBNBE__LAPLGJEMMOF, FHNHDPIAHHL) == 0x20, "FAAIANKBNBE__LAPLGJEMMOF.FHNHDPIAHHL offset mismatch");
static_assert(offsetof(FAAIANKBNBE__LAPLGJEMMOF, PGKENBMKDKA) == 0x28, "FAAIANKBNBE__LAPLGJEMMOF.PGKENBMKDKA offset mismatch");
UNITYSDK_DIAG_POP
