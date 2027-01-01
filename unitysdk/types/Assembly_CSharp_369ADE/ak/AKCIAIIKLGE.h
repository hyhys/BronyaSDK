#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kk/KKEFMOKEJIF.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kn/KNLBAANACKF.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define AKCIAIIKLGE_CTOR_OFFSET UNITYSDK_OFFSET(0x16D229F0)
#define AKCIAIIKLGE_DAMDMJJKLON_OFFSET UNITYSDK_OFFSET(0x16D21FA0)
#define AKCIAIIKLGE_NLBNJGKAMII_OFFSET UNITYSDK_OFFSET(0x16D22830)
#define AKCIAIIKLGE_HCEMDKKMLIE_OFFSET UNITYSDK_OFFSET(0x16D22100)
#define AKCIAIIKLGE_HDAOBMHJJNM_OFFSET UNITYSDK_OFFSET(0x16D22880)
#define AKCIAIIKLGE_LELLOGCMCKK_OFFSET UNITYSDK_OFFSET(0x16D228F0)
#define AKCIAIIKLGE_IHIDBLMKCJC_OFFSET UNITYSDK_OFFSET(0x16D22980)

namespace offsets {
struct AKCIAIIKLGE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56247u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FEBOPDHIGEJ = 0x18u;
    static constexpr ::std::size_t kField_INNCJMLIHLJ = 0x20u;
    static constexpr ::std::size_t kField_LMCMCFHLJEJ = 0x28u;
    static constexpr ::std::size_t kField_AECKOFKMHLE = 0x30u;
    static constexpr ::std::size_t kField_HBDJPEFNPNM = 0x70u;
    static constexpr ::std::size_t kField_HLPGPMDKJED = 0x74u;
    static constexpr ::std::size_t kField_JDPLJJAPGIJ = 0x80u;
    static constexpr ::std::size_t kField_KHFGKIIBILM = 0x84u;
    static constexpr ::std::size_t kField_HOHDELAMEBK = 0x90u;
    static constexpr ::std::size_t kField_BELFKDLGPHC = 0x94u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D229F0u;
    static constexpr ::std::uintptr_t kRva_DAMDMJJKLON = 0x16D21FA0u;
    static constexpr int kSlot_DAMDMJJKLON = 8;
    static constexpr ::std::uintptr_t kRva_NLBNJGKAMII = 0x16D22830u;
    static constexpr int kSlot_NLBNJGKAMII = 9;
    static constexpr ::std::uintptr_t kRva_HCEMDKKMLIE = 0x16D22100u;
    static constexpr ::std::uintptr_t kRva_HDAOBMHJJNM = 0x16D22880u;
    static constexpr ::std::uintptr_t kRva_LELLOGCMCKK = 0x16D228F0u;
    static constexpr ::std::uintptr_t kRva_IHIDBLMKCJC = 0x16D22980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AKCIAIIKLGE_TypeDefinitionIndex = 56247u;
#pragma pack(push, 1)
class AKCIAIIKLGE : public ::KKEFMOKEJIF {
public:
    ::System::String* FEBOPDHIGEJ; // 0x18
    ::RPG::GameCore::CharacterModelComponent* INNCJMLIHLJ; // 0x20
    ::RPG::GameCore::TransformComponent* LMCMCFHLJEJ; // 0x28
    ::KNLBAANACKF AECKOFKMHLE; // 0x30
    ::System::Int32 HBDJPEFNPNM; // 0x70
    ::RPG::MVector3 HLPGPMDKJED; // 0x74
    ::System::Single JDPLJJAPGIJ; // 0x80
    ::RPG::MVector3 KHFGKIIBILM; // 0x84
    ::System::Single HOHDELAMEBK; // 0x90
    ::System::Single BELFKDLGPHC; // 0x94
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D229F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCIAIIKLGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCIAIIKLGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DAMDMJJKLON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAMDMJJKLON { static constexpr ::std::uintptr_t rva = 0x16D21FA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DAMDMJJKLON"; using Fn = Fn_DAMDMJJKLON; };
    ::System::Void DAMDMJJKLON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCIAIIKLGE_DAMDMJJKLON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCIAIIKLGE_DAMDMJJKLON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DAMDMJJKLON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_NLBNJGKAMII = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NLBNJGKAMII { static constexpr ::std::uintptr_t rva = 0x16D22830u; static constexpr int slot = 9; static constexpr ::std::string_view name = "NLBNJGKAMII"; using Fn = Fn_NLBNJGKAMII; };
    ::System::Void NLBNJGKAMII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCIAIIKLGE_NLBNJGKAMII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCIAIIKLGE_NLBNJGKAMII_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NLBNJGKAMII() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_HCEMDKKMLIE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HCEMDKKMLIE { static constexpr ::std::uintptr_t rva = 0x16D22100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCEMDKKMLIE"; using Fn = Fn_HCEMDKKMLIE; };
    ::System::Void HCEMDKKMLIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCIAIIKLGE_HCEMDKKMLIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCIAIIKLGE_HCEMDKKMLIE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HDAOBMHJJNM = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_HDAOBMHJJNM { static constexpr ::std::uintptr_t rva = 0x16D22880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDAOBMHJJNM"; using Fn = Fn_HDAOBMHJJNM; };
    ::UnityEngine::Transform* HDAOBMHJJNM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCIAIIKLGE_HDAOBMHJJNM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCIAIIKLGE_HDAOBMHJJNM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LELLOGCMCKK = ::KNLBAANACKF (*)(void*, const ::MethodInfo*);
    struct Hook_LELLOGCMCKK { static constexpr ::std::uintptr_t rva = 0x16D228F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LELLOGCMCKK"; using Fn = Fn_LELLOGCMCKK; };
    ::KNLBAANACKF LELLOGCMCKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCIAIIKLGE_LELLOGCMCKK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::KNLBAANACKF (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCIAIIKLGE_LELLOGCMCKK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IHIDBLMKCJC = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_IHIDBLMKCJC { static constexpr ::std::uintptr_t rva = 0x16D22980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHIDBLMKCJC"; using Fn = Fn_IHIDBLMKCJC; };
    ::RPG::MVector3 IHIDBLMKCJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCIAIIKLGE_IHIDBLMKCJC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCIAIIKLGE_IHIDBLMKCJC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AKCIAIIKLGE) == 0x98, "AKCIAIIKLGE size mismatch");
static_assert(offsetof(AKCIAIIKLGE, FEBOPDHIGEJ) == 0x18, "AKCIAIIKLGE.FEBOPDHIGEJ offset mismatch");
static_assert(offsetof(AKCIAIIKLGE, INNCJMLIHLJ) == 0x20, "AKCIAIIKLGE.INNCJMLIHLJ offset mismatch");
static_assert(offsetof(AKCIAIIKLGE, LMCMCFHLJEJ) == 0x28, "AKCIAIIKLGE.LMCMCFHLJEJ offset mismatch");
static_assert(offsetof(AKCIAIIKLGE, AECKOFKMHLE) == 0x30, "AKCIAIIKLGE.AECKOFKMHLE offset mismatch");
static_assert(offsetof(AKCIAIIKLGE, HBDJPEFNPNM) == 0x70, "AKCIAIIKLGE.HBDJPEFNPNM offset mismatch");
static_assert(offsetof(AKCIAIIKLGE, HLPGPMDKJED) == 0x74, "AKCIAIIKLGE.HLPGPMDKJED offset mismatch");
static_assert(offsetof(AKCIAIIKLGE, JDPLJJAPGIJ) == 0x80, "AKCIAIIKLGE.JDPLJJAPGIJ offset mismatch");
static_assert(offsetof(AKCIAIIKLGE, KHFGKIIBILM) == 0x84, "AKCIAIIKLGE.KHFGKIIBILM offset mismatch");
static_assert(offsetof(AKCIAIIKLGE, HOHDELAMEBK) == 0x90, "AKCIAIIKLGE.HOHDELAMEBK offset mismatch");
static_assert(offsetof(AKCIAIIKLGE, BELFKDLGPHC) == 0x94, "AKCIAIIKLGE.BELFKDLGPHC offset mismatch");
UNITYSDK_DIAG_POP
