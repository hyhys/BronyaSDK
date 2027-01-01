#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_FULLBODY_GROUNDING_JGJCNOBMEOJ_CTOR_OFFSET UNITYSDK_OFFSET(0xE380800)
#define RPG_CLIENT_FULLBODY_GROUNDING_JGJCNOBMEOJ_GET_IKOFFSET_OFFSET UNITYSDK_OFFSET(0xE382FB0)
#define RPG_CLIENT_FULLBODY_GROUNDING_JGJCNOBMEOJ_SET_IKOFFSET_OFFSET UNITYSDK_OFFSET(0xE382FD0)
#define RPG_CLIENT_FULLBODY_GROUNDING_JGJCNOBMEOJ_GET_HEIGHTOFFSET_OFFSET UNITYSDK_OFFSET(0xE382FE0)
#define RPG_CLIENT_FULLBODY_GROUNDING_JGJCNOBMEOJ_SET_HEIGHTOFFSET_OFFSET UNITYSDK_OFFSET(0xE382FF0)
#define RPG_CLIENT_FULLBODY_GROUNDING_JGJCNOBMEOJ_ACDPBPKPKGE_OFFSET UNITYSDK_OFFSET(0xE380970)
#define RPG_CLIENT_FULLBODY_GROUNDING_JGJCNOBMEOJ_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xE382040)
#define RPG_CLIENT_FULLBODY_GROUNDING_JGJCNOBMEOJ_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xE383000)
#define RPG_CLIENT_FULLBODY_GROUNDING_JGJCNOBMEOJ_JBGIFBGMLMF_OFFSET UNITYSDK_OFFSET(0xE3818E0)

namespace RPG::Client::FullBody {
namespace offsets {
struct Grounding__JGJCNOBMEOJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77637u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MDFCPEMDFDH = 0x10u;
    static constexpr ::std::size_t kField_IAIOOFOFKOJ = 0x18u;
    static constexpr ::std::size_t kField_m_IKOffset_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_JKKIMOPDMIH = 0x28u;
    static constexpr ::std::size_t kField_OPPKAHNEILK = 0x2Cu;
    static constexpr ::std::size_t kField__heightOffset_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_EIELHMOJDHL = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE380800u;
    static constexpr ::std::uintptr_t kRva_get_IKOffset = 0xE382FB0u;
    static constexpr ::std::uintptr_t kRva_set_IKOffset = 0xE382FD0u;
    static constexpr ::std::uintptr_t kRva_get_heightOffset = 0xE382FE0u;
    static constexpr ::std::uintptr_t kRva_set_heightOffset = 0xE382FF0u;
    static constexpr ::std::uintptr_t kRva_ACDPBPKPKGE = 0xE380970u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xE382040u;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xE383000u;
    static constexpr ::std::uintptr_t kRva_JBGIFBGMLMF = 0xE3818E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Grounding__JGJCNOBMEOJ_TypeDefinitionIndex = 77637u;
#pragma pack(push, 1)
class Grounding__JGJCNOBMEOJ : public ::Il2CppObject {
public:
    ::RPG::Client::FullBody::Grounding* MDFCPEMDFDH; // 0x10
    ::System::Single IAIOOFOFKOJ; // 0x18
    ::UnityEngine::Vector3 m_IKOffset_k_u_BackingField; // 0x1C
    ::System::Single JKKIMOPDMIH; // 0x28
    ::UnityEngine::Vector3 OPPKAHNEILK; // 0x2C
    ::System::Single _heightOffset_k_u_BackingField; // 0x38
    ::System::Boolean EIELHMOJDHL; // 0x3C
    ::std::uint8_t _tail_pad_0x3D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE380800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDING_JGJCNOBMEOJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDING_JGJCNOBMEOJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IKOffset = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IKOffset { static constexpr ::std::uintptr_t rva = 0xE382FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IKOffset"; using Fn = Fn_get_IKOffset; };
    ::UnityEngine::Vector3 get_IKOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDING_JGJCNOBMEOJ_GET_IKOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDING_JGJCNOBMEOJ_GET_IKOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IKOffset = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_IKOffset { static constexpr ::std::uintptr_t rva = 0xE382FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IKOffset"; using Fn = Fn_set_IKOffset; };
    ::System::Void set_IKOffset(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDING_JGJCNOBMEOJ_SET_IKOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDING_JGJCNOBMEOJ_SET_IKOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_heightOffset = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_heightOffset { static constexpr ::std::uintptr_t rva = 0xE382FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_heightOffset"; using Fn = Fn_get_heightOffset; };
    ::System::Single get_heightOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDING_JGJCNOBMEOJ_GET_HEIGHTOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDING_JGJCNOBMEOJ_GET_HEIGHTOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_heightOffset = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_heightOffset { static constexpr ::std::uintptr_t rva = 0xE382FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_heightOffset"; using Fn = Fn_set_heightOffset; };
    ::System::Void set_heightOffset(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDING_JGJCNOBMEOJ_SET_HEIGHTOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDING_JGJCNOBMEOJ_SET_HEIGHTOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACDPBPKPKGE = ::System::Void (*)(void*, ::RPG::Client::FullBody::Grounding*, const ::MethodInfo*);
    struct Hook_ACDPBPKPKGE { static constexpr ::std::uintptr_t rva = 0xE380970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACDPBPKPKGE"; using Fn = Fn_ACDPBPKPKGE; };
    ::System::Void ACDPBPKPKGE(::RPG::Client::FullBody::Grounding* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDING_JGJCNOBMEOJ_ACDPBPKPKGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FullBody::Grounding*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDING_JGJCNOBMEOJ_ACDPBPKPKGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xE382040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDING_JGJCNOBMEOJ_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDING_JGJCNOBMEOJ_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xE383000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDING_JGJCNOBMEOJ_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDING_JGJCNOBMEOJ_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JBGIFBGMLMF = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JBGIFBGMLMF { static constexpr ::std::uintptr_t rva = 0xE3818E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBGIFBGMLMF"; using Fn = Fn_JBGIFBGMLMF; };
    ::System::Void JBGIFBGMLMF(::System::Single a1, ::System::Single a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDING_JGJCNOBMEOJ_JBGIFBGMLMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDING_JGJCNOBMEOJ_JBGIFBGMLMF_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Grounding__JGJCNOBMEOJ) == 0x40, "Grounding__JGJCNOBMEOJ size mismatch");
static_assert(offsetof(Grounding__JGJCNOBMEOJ, MDFCPEMDFDH) == 0x10, "Grounding__JGJCNOBMEOJ.MDFCPEMDFDH offset mismatch");
static_assert(offsetof(Grounding__JGJCNOBMEOJ, IAIOOFOFKOJ) == 0x18, "Grounding__JGJCNOBMEOJ.IAIOOFOFKOJ offset mismatch");
static_assert(offsetof(Grounding__JGJCNOBMEOJ, m_IKOffset_k_u_BackingField) == 0x1C, "Grounding__JGJCNOBMEOJ.m_IKOffset_k_u_BackingField offset mismatch");
static_assert(offsetof(Grounding__JGJCNOBMEOJ, JKKIMOPDMIH) == 0x28, "Grounding__JGJCNOBMEOJ.JKKIMOPDMIH offset mismatch");
static_assert(offsetof(Grounding__JGJCNOBMEOJ, OPPKAHNEILK) == 0x2C, "Grounding__JGJCNOBMEOJ.OPPKAHNEILK offset mismatch");
static_assert(offsetof(Grounding__JGJCNOBMEOJ, _heightOffset_k_u_BackingField) == 0x38, "Grounding__JGJCNOBMEOJ._heightOffset_k_u_BackingField offset mismatch");
static_assert(offsetof(Grounding__JGJCNOBMEOJ, EIELHMOJDHL) == 0x3C, "Grounding__JGJCNOBMEOJ.EIELHMOJDHL offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FullBody
