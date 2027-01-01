#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/li/LightTypeID.h"

#define FMBLGICOBDN_EBLAHFFPBDO_CTOR_OFFSET UNITYSDK_OFFSET(0x3075A40)

namespace offsets {
struct FMBLGICOBDN__EBLAHFFPBDO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51074u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FAPENEGBFGK = 0x0u;
    static constexpr ::std::size_t kField_OEOOKEJAGDD = 0x4u;
    static constexpr ::std::size_t kField_GMIEDOBIPGF = 0x8u;
    static constexpr ::std::size_t kField_PMJPKNKCKLF = 0xCu;
    static constexpr ::std::size_t kField_DEBIMPEAMIN = 0x10u;
    static constexpr ::std::size_t kField_BEPBIGNPOGI = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3075A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FMBLGICOBDN__EBLAHFFPBDO_TypeDefinitionIndex = 51074u;
#pragma pack(push, 1)
struct FMBLGICOBDN__EBLAHFFPBDO {
    ::System::Int32 FAPENEGBFGK; // 0x0
    ::System::Int32 OEOOKEJAGDD; // 0x4
    ::ScenenLightManager::LightTypeID GMIEDOBIPGF; // 0x8
    ::System::Int32 PMJPKNKCKLF; // 0xC
    ::System::Int32 DEBIMPEAMIN; // 0x10
    ::System::Int32 BEPBIGNPOGI; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::ScenenLightManager::LightTypeID, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3075A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::ScenenLightManager::LightTypeID a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMBLGICOBDN_EBLAHFFPBDO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::ScenenLightManager::LightTypeID, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMBLGICOBDN_EBLAHFFPBDO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FMBLGICOBDN__EBLAHFFPBDO) == 0x18, "FMBLGICOBDN__EBLAHFFPBDO size mismatch");
static_assert(offsetof(FMBLGICOBDN__EBLAHFFPBDO, FAPENEGBFGK) == 0x0, "FMBLGICOBDN__EBLAHFFPBDO.FAPENEGBFGK offset mismatch");
static_assert(offsetof(FMBLGICOBDN__EBLAHFFPBDO, OEOOKEJAGDD) == 0x4, "FMBLGICOBDN__EBLAHFFPBDO.OEOOKEJAGDD offset mismatch");
static_assert(offsetof(FMBLGICOBDN__EBLAHFFPBDO, GMIEDOBIPGF) == 0x8, "FMBLGICOBDN__EBLAHFFPBDO.GMIEDOBIPGF offset mismatch");
static_assert(offsetof(FMBLGICOBDN__EBLAHFFPBDO, PMJPKNKCKLF) == 0xC, "FMBLGICOBDN__EBLAHFFPBDO.PMJPKNKCKLF offset mismatch");
static_assert(offsetof(FMBLGICOBDN__EBLAHFFPBDO, DEBIMPEAMIN) == 0x10, "FMBLGICOBDN__EBLAHFFPBDO.DEBIMPEAMIN offset mismatch");
static_assert(offsetof(FMBLGICOBDN__EBLAHFFPBDO, BEPBIGNPOGI) == 0x14, "FMBLGICOBDN__EBLAHFFPBDO.BEPBIGNPOGI offset mismatch");
UNITYSDK_DIAG_POP
