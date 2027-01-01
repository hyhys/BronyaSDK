#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MMPOBKCOIGH_CTOR_OFFSET UNITYSDK_OFFSET(0xCA31E60)
#define MMPOBKCOIGH_GET_OUTFIT_OFFSET UNITYSDK_OFFSET(0xCA31E50)
#define MMPOBKCOIGH_MKHOINGLJDN_OFFSET UNITYSDK_OFFSET(0xCA31F40)
#define MMPOBKCOIGH_LAEKOKGBDIG_OFFSET UNITYSDK_OFFSET(0xCA31FD0)

namespace offsets {
struct MMPOBKCOIGH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65287u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FHPLLDMHOJK = 0x10u;
    static constexpr ::std::size_t kField_m_Outfit_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA31E60u;
    static constexpr ::std::uintptr_t kRva_get_Outfit = 0xCA31E50u;
    static constexpr ::std::uintptr_t kRva_MKHOINGLJDN = 0xCA31F40u;
    static constexpr ::std::uintptr_t kRva_LAEKOKGBDIG = 0xCA31FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MMPOBKCOIGH_TypeDefinitionIndex = 65287u;
#pragma pack(push, 1)
class MMPOBKCOIGH : public ::Il2CppObject {
public:
    ::IFJOADBBGHG* FHPLLDMHOJK; // 0x10
    ::RPG::Client::AvatarOutfit* m_Outfit_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA31E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMPOBKCOIGH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMPOBKCOIGH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Outfit = ::RPG::Client::AvatarOutfit* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Outfit { static constexpr ::std::uintptr_t rva = 0xCA31E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Outfit"; using Fn = Fn_get_Outfit; };
    ::RPG::Client::AvatarOutfit* get_Outfit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMPOBKCOIGH_GET_OUTFIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AvatarOutfit* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMPOBKCOIGH_GET_OUTFIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MKHOINGLJDN = ::System::Boolean (*)(void*, ::CJLCPMDGIBO*, const ::MethodInfo*);
    struct Hook_MKHOINGLJDN { static constexpr ::std::uintptr_t rva = 0xCA31F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKHOINGLJDN"; using Fn = Fn_MKHOINGLJDN; };
    ::System::Boolean MKHOINGLJDN(::CJLCPMDGIBO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMPOBKCOIGH_MKHOINGLJDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CJLCPMDGIBO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMPOBKCOIGH_MKHOINGLJDN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LAEKOKGBDIG = ::System::Void (*)(void*, ::CJLCPMDGIBO*, const ::MethodInfo*);
    struct Hook_LAEKOKGBDIG { static constexpr ::std::uintptr_t rva = 0xCA31FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAEKOKGBDIG"; using Fn = Fn_LAEKOKGBDIG; };
    ::System::Void LAEKOKGBDIG(::CJLCPMDGIBO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMPOBKCOIGH_LAEKOKGBDIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CJLCPMDGIBO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMPOBKCOIGH_LAEKOKGBDIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MMPOBKCOIGH) == 0x20, "MMPOBKCOIGH size mismatch");
static_assert(offsetof(MMPOBKCOIGH, FHPLLDMHOJK) == 0x10, "MMPOBKCOIGH.FHPLLDMHOJK offset mismatch");
static_assert(offsetof(MMPOBKCOIGH, m_Outfit_k_u_BackingField) == 0x18, "MMPOBKCOIGH.m_Outfit_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
