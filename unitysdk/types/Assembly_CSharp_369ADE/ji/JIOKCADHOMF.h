#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JIOKCADHOMF_CTOR_OFFSET UNITYSDK_OFFSET(0xC10A090)
#define JIOKCADHOMF_GET_SOURCE_OFFSET UNITYSDK_OFFSET(0xC10A080)

namespace offsets {
struct JIOKCADHOMF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76405u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Source_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC10A090u;
    static constexpr ::std::uintptr_t kRva_get_Source = 0xC10A080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JIOKCADHOMF_TypeDefinitionIndex = 76405u;
#pragma pack(push, 1)
class JIOKCADHOMF : public ::Il2CppObject {
public:
    ::RPG::Client::UIDragSource* m_Source_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::UIDragSource*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC10A090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::UIDragSource* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIOKCADHOMF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIDragSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIOKCADHOMF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Source = ::RPG::Client::UIDragSource* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Source { static constexpr ::std::uintptr_t rva = 0xC10A080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Source"; using Fn = Fn_get_Source; };
    ::RPG::Client::UIDragSource* get_Source(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIOKCADHOMF_GET_SOURCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIDragSource* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIOKCADHOMF_GET_SOURCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JIOKCADHOMF) == 0x18, "JIOKCADHOMF size mismatch");
static_assert(offsetof(JIOKCADHOMF, m_Source_k_u_BackingField) == 0x10, "JIOKCADHOMF.m_Source_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
