#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BABPPJMGDJG_CTOR_OFFSET UNITYSDK_OFFSET(0x176BA010)
#define BABPPJMGDJG_NGPHCMLEIJA_OFFSET UNITYSDK_OFFSET(0x176B9E00)
#define BABPPJMGDJG_EJGGGBLELAC_OFFSET UNITYSDK_OFFSET(0x176B9F90)
#define BABPPJMGDJG_DPFOPKIHKNO_OFFSET UNITYSDK_OFFSET(0x176B9F10)

namespace offsets {
struct BABPPJMGDJG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81527u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176BA010u;
    static constexpr ::std::uintptr_t kRva_NGPHCMLEIJA = 0x176B9E00u;
    static constexpr ::std::uintptr_t kRva_EJGGGBLELAC = 0x176B9F90u;
    static constexpr ::std::uintptr_t kRva_DPFOPKIHKNO = 0x176B9F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BABPPJMGDJG_TypeDefinitionIndex = 81527u;
#pragma pack(push, 1)
class BABPPJMGDJG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176BA010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABPPJMGDJG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABPPJMGDJG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NGPHCMLEIJA = ::EHGLAELHDEE* (*)(::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason, const ::MethodInfo*);
    struct Hook_NGPHCMLEIJA { static constexpr ::std::uintptr_t rva = 0x176B9E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGPHCMLEIJA"; using Fn = Fn_NGPHCMLEIJA; };
    static ::EHGLAELHDEE* NGPHCMLEIJA(::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABPPJMGDJG_NGPHCMLEIJA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EHGLAELHDEE* (*)(::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABPPJMGDJG_NGPHCMLEIJA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EJGGGBLELAC = ::EHGLAELHDEE* (*)(const ::MethodInfo*);
    struct Hook_EJGGGBLELAC { static constexpr ::std::uintptr_t rva = 0x176B9F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJGGGBLELAC"; using Fn = Fn_EJGGGBLELAC; };
    static ::EHGLAELHDEE* EJGGGBLELAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABPPJMGDJG_EJGGGBLELAC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EHGLAELHDEE* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABPPJMGDJG_EJGGGBLELAC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_DPFOPKIHKNO = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_DPFOPKIHKNO { static constexpr ::std::uintptr_t rva = 0x176B9F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPFOPKIHKNO"; using Fn = Fn_DPFOPKIHKNO; };
    static ::System::Void DPFOPKIHKNO(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABPPJMGDJG_DPFOPKIHKNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABPPJMGDJG_DPFOPKIHKNO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BABPPJMGDJG) == 0x10, "BABPPJMGDJG size mismatch");
UNITYSDK_DIAG_POP
