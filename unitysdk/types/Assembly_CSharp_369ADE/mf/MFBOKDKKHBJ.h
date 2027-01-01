#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MFBOKDKKHBJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC921540)
#define MFBOKDKKHBJ_GET_EDGES_OFFSET UNITYSDK_OFFSET(0xC921280)
#define MFBOKDKKHBJ_POKBKHGHHIN_OFFSET UNITYSDK_OFFSET(0xC921290)
#define MFBOKDKKHBJ_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC9213E0)
#define MFBOKDKKHBJ_FHMKABILAJK_OFFSET UNITYSDK_OFFSET(0xC921460)
#define MFBOKDKKHBJ_GEMLHAGDHKA_OFFSET UNITYSDK_OFFSET(0xC921580)
#define MFBOKDKKHBJ_CMOCMIKDDNH_OFFSET UNITYSDK_OFFSET(0xC921600)

namespace offsets {
struct MFBOKDKKHBJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77956u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Edges_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_DCOPELFHOLO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC921540u;
    static constexpr ::std::uintptr_t kRva_get_Edges = 0xC921280u;
    static constexpr ::std::uintptr_t kRva_POKBKHGHHIN = 0xC921290u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC9213E0u;
    static constexpr ::std::uintptr_t kRva_FHMKABILAJK = 0xC921460u;
    static constexpr ::std::uintptr_t kRva_GEMLHAGDHKA = 0xC921580u;
    static constexpr ::std::uintptr_t kRva_CMOCMIKDDNH = 0xC921600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MFBOKDKKHBJ_TypeDefinitionIndex = 77956u;
#pragma pack(push, 1)
class MFBOKDKKHBJ : public ::Il2CppObject {
public:
    using u_u_c = ::MFBOKDKKHBJ__u_u_c;
    ::Il2CppList<::EJLMLFDJLLH*>* m_Edges_k_u_BackingField; // 0x10
    ::FFCGHKGDAJF* DCOPELFHOLO; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC921540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFBOKDKKHBJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFBOKDKKHBJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Edges = ::Il2CppList<::EJLMLFDJLLH*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Edges { static constexpr ::std::uintptr_t rva = 0xC921280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Edges"; using Fn = Fn_get_Edges; };
    ::Il2CppList<::EJLMLFDJLLH*>* get_Edges(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFBOKDKKHBJ_GET_EDGES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::EJLMLFDJLLH*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFBOKDKKHBJ_GET_EDGES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_POKBKHGHHIN = ::MFBOKDKKHBJ* (*)(::System::Single, const ::MethodInfo*);
    struct Hook_POKBKHGHHIN { static constexpr ::std::uintptr_t rva = 0xC921290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POKBKHGHHIN"; using Fn = Fn_POKBKHGHHIN; };
    static ::MFBOKDKKHBJ* POKBKHGHHIN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFBOKDKKHBJ_POKBKHGHHIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MFBOKDKKHBJ* (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFBOKDKKHBJ_POKBKHGHHIN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::MFBOKDKKHBJ* (*)(::FFCGHKGDAJF*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC9213E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::MFBOKDKKHBJ* BPLPBPMEODA(::FFCGHKGDAJF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFBOKDKKHBJ_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MFBOKDKKHBJ* (*)(::FFCGHKGDAJF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFBOKDKKHBJ_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FHMKABILAJK = ::System::Void (*)(void*, ::EJLMLFDJLLH*, const ::MethodInfo*);
    struct Hook_FHMKABILAJK { static constexpr ::std::uintptr_t rva = 0xC921460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHMKABILAJK"; using Fn = Fn_FHMKABILAJK; };
    ::System::Void FHMKABILAJK(::EJLMLFDJLLH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFBOKDKKHBJ_FHMKABILAJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EJLMLFDJLLH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFBOKDKKHBJ_FHMKABILAJK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GEMLHAGDHKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GEMLHAGDHKA { static constexpr ::std::uintptr_t rva = 0xC921580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEMLHAGDHKA"; using Fn = Fn_GEMLHAGDHKA; };
    ::System::Void GEMLHAGDHKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFBOKDKKHBJ_GEMLHAGDHKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFBOKDKKHBJ_GEMLHAGDHKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CMOCMIKDDNH = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_CMOCMIKDDNH { static constexpr ::std::uintptr_t rva = 0xC921600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMOCMIKDDNH"; using Fn = Fn_CMOCMIKDDNH; };
    ::System::Single CMOCMIKDDNH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFBOKDKKHBJ_CMOCMIKDDNH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFBOKDKKHBJ_CMOCMIKDDNH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MFBOKDKKHBJ) == 0x20, "MFBOKDKKHBJ size mismatch");
static_assert(offsetof(MFBOKDKKHBJ, m_Edges_k_u_BackingField) == 0x10, "MFBOKDKKHBJ.m_Edges_k_u_BackingField offset mismatch");
static_assert(offsetof(MFBOKDKKHBJ, DCOPELFHOLO) == 0x18, "MFBOKDKKHBJ.DCOPELFHOLO offset mismatch");
UNITYSDK_DIAG_POP
