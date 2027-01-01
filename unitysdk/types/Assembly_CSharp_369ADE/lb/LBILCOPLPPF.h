#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define LBILCOPLPPF_CTOR_OFFSET UNITYSDK_OFFSET(0xC5CDB50)
#define LBILCOPLPPF_CLEAR_OFFSET UNITYSDK_OFFSET(0xC5CD520)
#define LBILCOPLPPF_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC5CD580)
#define LBILCOPLPPF_NHPDCPKMNAM_OFFSET UNITYSDK_OFFSET(0xC5CD600)
#define LBILCOPLPPF_HHMFILFAMNA_OFFSET UNITYSDK_OFFSET(0xC5CD8C0)
#define LBILCOPLPPF_JPBGKJHINBC_OFFSET UNITYSDK_OFFSET(0xC5CD980)
#define LBILCOPLPPF_IHLCKDJPLCF_OFFSET UNITYSDK_OFFSET(0xC5CDA90)
#define LBILCOPLPPF_MLHIIBGLONL_OFFSET UNITYSDK_OFFSET(0xC5CDAE0)
#define LBILCOPLPPF_NGLEEPLKMNP_OFFSET UNITYSDK_OFFSET(0xC5CD690)

namespace offsets {
struct LBILCOPLPPF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76600u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x10u;
    static constexpr ::std::size_t kField_CLFOJDPNEPD = 0x18u;
    static constexpr ::std::size_t kField_EMIGJFKIAEF = 0x20u;
    static constexpr ::std::size_t kField_PDJGEDNLBKJ = 0x28u;
    static constexpr ::std::size_t kField_MEEAANFOAAM = 0x30u;
    static constexpr ::std::size_t kField_COAELIHGAHH = 0x3Cu;
    static constexpr ::std::size_t kField_AKBPNMEFGAO = 0x40u;
    static constexpr ::std::size_t kField_DMODDCDAFJJ = 0x41u;
    static constexpr ::std::size_t kField_KFJPKPKPEOJ = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5CDB50u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xC5CD520u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC5CD580u;
    static constexpr ::std::uintptr_t kRva_NHPDCPKMNAM = 0xC5CD600u;
    static constexpr ::std::uintptr_t kRva_HHMFILFAMNA = 0xC5CD8C0u;
    static constexpr ::std::uintptr_t kRva_JPBGKJHINBC = 0xC5CD980u;
    static constexpr ::std::uintptr_t kRva_IHLCKDJPLCF = 0xC5CDA90u;
    static constexpr ::std::uintptr_t kRva_MLHIIBGLONL = 0xC5CDAE0u;
    static constexpr ::std::uintptr_t kRva_NGLEEPLKMNP = 0xC5CD690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LBILCOPLPPF_TypeDefinitionIndex = 76600u;
#pragma pack(push, 1)
class LBILCOPLPPF : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x10
    ::UnityEngine::Collider* CLFOJDPNEPD; // 0x18
    ::RPG::Client::BaseShaderPropertyTransition* EMIGJFKIAEF; // 0x20
    ::UnityEngine::Transform* PDJGEDNLBKJ; // 0x28
    ::UnityEngine::Vector3 MEEAANFOAAM; // 0x30
    ::System::Single COAELIHGAHH; // 0x3C
    ::System::Boolean AKBPNMEFGAO; // 0x40
    ::System::Boolean DMODDCDAFJJ; // 0x41
    ::std::uint8_t _pad_0x42[0x2];
    ::UnityEngine::Vector3 KFJPKPKPEOJ; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5CDB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBILCOPLPPF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBILCOPLPPF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xC5CD520u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBILCOPLPPF_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBILCOPLPPF_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC5CD580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBILCOPLPPF_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBILCOPLPPF_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NHPDCPKMNAM = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NHPDCPKMNAM { static constexpr ::std::uintptr_t rva = 0xC5CD600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHPDCPKMNAM"; using Fn = Fn_NHPDCPKMNAM; };
    ::System::Void NHPDCPKMNAM(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBILCOPLPPF_NHPDCPKMNAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBILCOPLPPF_NHPDCPKMNAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HHMFILFAMNA = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_HHMFILFAMNA { static constexpr ::std::uintptr_t rva = 0xC5CD8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHMFILFAMNA"; using Fn = Fn_HHMFILFAMNA; };
    ::UnityEngine::Vector3 HHMFILFAMNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBILCOPLPPF_HHMFILFAMNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBILCOPLPPF_HHMFILFAMNA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JPBGKJHINBC = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_JPBGKJHINBC { static constexpr ::std::uintptr_t rva = 0xC5CD980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPBGKJHINBC"; using Fn = Fn_JPBGKJHINBC; };
    ::UnityEngine::Vector3 JPBGKJHINBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBILCOPLPPF_JPBGKJHINBC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBILCOPLPPF_JPBGKJHINBC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IHLCKDJPLCF = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_IHLCKDJPLCF { static constexpr ::std::uintptr_t rva = 0xC5CDA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHLCKDJPLCF"; using Fn = Fn_IHLCKDJPLCF; };
    ::System::Single IHLCKDJPLCF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBILCOPLPPF_IHLCKDJPLCF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBILCOPLPPF_IHLCKDJPLCF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MLHIIBGLONL = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_MLHIIBGLONL { static constexpr ::std::uintptr_t rva = 0xC5CDAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLHIIBGLONL"; using Fn = Fn_MLHIIBGLONL; };
    ::UnityEngine::Vector3 MLHIIBGLONL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBILCOPLPPF_MLHIIBGLONL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBILCOPLPPF_MLHIIBGLONL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NGLEEPLKMNP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NGLEEPLKMNP { static constexpr ::std::uintptr_t rva = 0xC5CD690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGLEEPLKMNP"; using Fn = Fn_NGLEEPLKMNP; };
    ::System::Void NGLEEPLKMNP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBILCOPLPPF_NGLEEPLKMNP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBILCOPLPPF_NGLEEPLKMNP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LBILCOPLPPF) == 0x50, "LBILCOPLPPF size mismatch");
static_assert(offsetof(LBILCOPLPPF, KAKEIDJDNHJ) == 0x10, "LBILCOPLPPF.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(LBILCOPLPPF, CLFOJDPNEPD) == 0x18, "LBILCOPLPPF.CLFOJDPNEPD offset mismatch");
static_assert(offsetof(LBILCOPLPPF, EMIGJFKIAEF) == 0x20, "LBILCOPLPPF.EMIGJFKIAEF offset mismatch");
static_assert(offsetof(LBILCOPLPPF, PDJGEDNLBKJ) == 0x28, "LBILCOPLPPF.PDJGEDNLBKJ offset mismatch");
static_assert(offsetof(LBILCOPLPPF, MEEAANFOAAM) == 0x30, "LBILCOPLPPF.MEEAANFOAAM offset mismatch");
static_assert(offsetof(LBILCOPLPPF, COAELIHGAHH) == 0x3C, "LBILCOPLPPF.COAELIHGAHH offset mismatch");
static_assert(offsetof(LBILCOPLPPF, AKBPNMEFGAO) == 0x40, "LBILCOPLPPF.AKBPNMEFGAO offset mismatch");
static_assert(offsetof(LBILCOPLPPF, DMODDCDAFJJ) == 0x41, "LBILCOPLPPF.DMODDCDAFJJ offset mismatch");
static_assert(offsetof(LBILCOPLPPF, KFJPKPKPEOJ) == 0x44, "LBILCOPLPPF.KFJPKPKPEOJ offset mismatch");
UNITYSDK_DIAG_POP
