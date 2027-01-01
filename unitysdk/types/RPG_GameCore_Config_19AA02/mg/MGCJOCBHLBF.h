#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateRinCaseBoardAvatarType.h"

#define MGCJOCBHLBF_CTOR_OFFSET UNITYSDK_OFFSET(0x1F1F8710)
#define MGCJOCBHLBF_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F1F8440)

namespace offsets {
struct MGCJOCBHLBF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11994u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MNMGEPNEJDO = 0x10u;
    static constexpr ::std::size_t kField_JFOOFHLOJAO = 0x18u;
    static constexpr ::std::size_t kField_PPMFCIIEGJF = 0x20u;
    static constexpr ::std::size_t kField_HLBMOIKELLN = 0x28u;
    static constexpr ::std::size_t kField_JKIMMLOIJKJ = 0x30u;
    static constexpr ::std::size_t kField_AMOILJKCNOI = 0x38u;
    static constexpr ::std::size_t kField_GMCBNNKJAGJ = 0x40u;
    static constexpr ::std::size_t kField_HOPKBCJIOCD = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F1F8710u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F1F8440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MGCJOCBHLBF_TypeDefinitionIndex = 11994u;
#pragma pack(push, 1)
class MGCJOCBHLBF : public ::Il2CppObject {
public:
    ::System::String* MNMGEPNEJDO; // 0x10
    ::System::String* JFOOFHLOJAO; // 0x18
    ::System::String* PPMFCIIEGJF; // 0x20
    ::System::String* HLBMOIKELLN; // 0x28
    ::System::String* JKIMMLOIJKJ; // 0x30
    ::System::String* AMOILJKCNOI; // 0x38
    ::System::UInt32 GMCBNNKJAGJ; // 0x40
    ::RPG::GameCore::FateRinCaseBoardAvatarType HOPKBCJIOCD; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F1F8710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGCJOCBHLBF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGCJOCBHLBF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::MGCJOCBHLBF**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F1F8440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::MGCJOCBHLBF** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGCJOCBHLBF_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MGCJOCBHLBF**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGCJOCBHLBF_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MGCJOCBHLBF) == 0x48, "MGCJOCBHLBF size mismatch");
static_assert(offsetof(MGCJOCBHLBF, MNMGEPNEJDO) == 0x10, "MGCJOCBHLBF.MNMGEPNEJDO offset mismatch");
static_assert(offsetof(MGCJOCBHLBF, JFOOFHLOJAO) == 0x18, "MGCJOCBHLBF.JFOOFHLOJAO offset mismatch");
static_assert(offsetof(MGCJOCBHLBF, PPMFCIIEGJF) == 0x20, "MGCJOCBHLBF.PPMFCIIEGJF offset mismatch");
static_assert(offsetof(MGCJOCBHLBF, HLBMOIKELLN) == 0x28, "MGCJOCBHLBF.HLBMOIKELLN offset mismatch");
static_assert(offsetof(MGCJOCBHLBF, JKIMMLOIJKJ) == 0x30, "MGCJOCBHLBF.JKIMMLOIJKJ offset mismatch");
static_assert(offsetof(MGCJOCBHLBF, AMOILJKCNOI) == 0x38, "MGCJOCBHLBF.AMOILJKCNOI offset mismatch");
static_assert(offsetof(MGCJOCBHLBF, GMCBNNKJAGJ) == 0x40, "MGCJOCBHLBF.GMCBNNKJAGJ offset mismatch");
static_assert(offsetof(MGCJOCBHLBF, HOPKBCJIOCD) == 0x44, "MGCJOCBHLBF.HOPKBCJIOCD offset mismatch");
UNITYSDK_DIAG_POP
