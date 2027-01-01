#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IBMHOBKCOKD_CTOR_OFFSET UNITYSDK_OFFSET(0x17930060)
#define IBMHOBKCOKD_MJEODHKPKEB_OFFSET UNITYSDK_OFFSET(0x1792F900)
#define IBMHOBKCOKD_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x1792FB50)
#define IBMHOBKCOKD_EEBEGAPDBCG_OFFSET UNITYSDK_OFFSET(0x1792FC50)
#define IBMHOBKCOKD_AOOEDNJJDKK_OFFSET UNITYSDK_OFFSET(0x1792FC90)
#define IBMHOBKCOKD_NIIACBMLDAE_OFFSET UNITYSDK_OFFSET(0x1792FCD0)

namespace offsets {
struct IBMHOBKCOKD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83376u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BONALEENMON = 0x10u;
    static constexpr ::std::size_t kField_OOBNOFFKCHG = 0x18u;
    static constexpr ::std::size_t kField_OJENGJKCKGE = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17930060u;
    static constexpr ::std::uintptr_t kRva_MJEODHKPKEB = 0x1792F900u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x1792FB50u;
    static constexpr ::std::uintptr_t kRva_EEBEGAPDBCG = 0x1792FC50u;
    static constexpr ::std::uintptr_t kRva_AOOEDNJJDKK = 0x1792FC90u;
    static constexpr ::std::uintptr_t kRva_NIIACBMLDAE = 0x1792FCD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IBMHOBKCOKD_TypeDefinitionIndex = 83376u;
#pragma pack(push, 1)
class IBMHOBKCOKD : public ::Il2CppObject {
public:
    using u_u_c = ::IBMHOBKCOKD__u_u_c;
    ::Il2CppDictionary<::System::Int32, ::Il2CppList<::UnityEngine::Vector2Int>*>* BONALEENMON; // 0x10
    ::Il2CppDictionary<::System::Int32, ::Il2CppList<::UnityEngine::Vector2Int>*>* OOBNOFFKCHG; // 0x18
    ::Il2CppList<::RPG::Client::Prop::OraclePuzzleItem*>* OJENGJKCKGE; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17930060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBMHOBKCOKD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBMHOBKCOKD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MJEODHKPKEB = ::Il2CppDictionary<::System::Int32, ::Il2CppList<::UnityEngine::Vector2Int>*>* (*)(void*, const ::MethodInfo*);
    struct Hook_MJEODHKPKEB { static constexpr ::std::uintptr_t rva = 0x1792F900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJEODHKPKEB"; using Fn = Fn_MJEODHKPKEB; };
    ::Il2CppDictionary<::System::Int32, ::Il2CppList<::UnityEngine::Vector2Int>*>* MJEODHKPKEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBMHOBKCOKD_MJEODHKPKEB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::Int32, ::Il2CppList<::UnityEngine::Vector2Int>*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBMHOBKCOKD_MJEODHKPKEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x1792FB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBMHOBKCOKD_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBMHOBKCOKD_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EEBEGAPDBCG = ::Il2CppList<::RPG::Client::Prop::OraclePuzzleItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_EEBEGAPDBCG { static constexpr ::std::uintptr_t rva = 0x1792FC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEBEGAPDBCG"; using Fn = Fn_EEBEGAPDBCG; };
    ::Il2CppList<::RPG::Client::Prop::OraclePuzzleItem*>* EEBEGAPDBCG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBMHOBKCOKD_EEBEGAPDBCG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::Prop::OraclePuzzleItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBMHOBKCOKD_EEBEGAPDBCG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AOOEDNJJDKK = ::Il2CppDictionary<::System::Int32, ::Il2CppList<::UnityEngine::Vector2Int>*>* (*)(void*, const ::MethodInfo*);
    struct Hook_AOOEDNJJDKK { static constexpr ::std::uintptr_t rva = 0x1792FC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOOEDNJJDKK"; using Fn = Fn_AOOEDNJJDKK; };
    ::Il2CppDictionary<::System::Int32, ::Il2CppList<::UnityEngine::Vector2Int>*>* AOOEDNJJDKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBMHOBKCOKD_AOOEDNJJDKK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::Int32, ::Il2CppList<::UnityEngine::Vector2Int>*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBMHOBKCOKD_AOOEDNJJDKK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NIIACBMLDAE = ::System::Int32 (*)(void*, ::Il2CppList<::RPG::Client::Prop::OraclePuzzleItem*>*, const ::MethodInfo*);
    struct Hook_NIIACBMLDAE { static constexpr ::std::uintptr_t rva = 0x1792FCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIIACBMLDAE"; using Fn = Fn_NIIACBMLDAE; };
    ::System::Int32 NIIACBMLDAE(::Il2CppList<::RPG::Client::Prop::OraclePuzzleItem*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBMHOBKCOKD_NIIACBMLDAE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppList<::RPG::Client::Prop::OraclePuzzleItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBMHOBKCOKD_NIIACBMLDAE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IBMHOBKCOKD) == 0x28, "IBMHOBKCOKD size mismatch");
static_assert(offsetof(IBMHOBKCOKD, BONALEENMON) == 0x10, "IBMHOBKCOKD.BONALEENMON offset mismatch");
static_assert(offsetof(IBMHOBKCOKD, OOBNOFFKCHG) == 0x18, "IBMHOBKCOKD.OOBNOFFKCHG offset mismatch");
static_assert(offsetof(IBMHOBKCOKD, OJENGJKCKGE) == 0x20, "IBMHOBKCOKD.OJENGJKCKGE offset mismatch");
UNITYSDK_DIAG_POP
