#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bl/BLLEONBDOMJ.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRaceProperty.h"

#define EJONAJLENKI_CTOR_OFFSET UNITYSDK_OFFSET(0x16EFF0B0)
#define EJONAJLENKI_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x16EFE9C0)
#define EJONAJLENKI_GAILDDCMCHP_OFFSET UNITYSDK_OFFSET(0x16EFEAC0)
#define EJONAJLENKI_APINEOJPFFG_OFFSET UNITYSDK_OFFSET(0x16EFED70)
#define EJONAJLENKI_IMIGNGADBHI_OFFSET UNITYSDK_OFFSET(0x16EFEF40)

namespace offsets {
struct EJONAJLENKI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82313u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NOIGFGJJDLB = 0x28u;
    static constexpr ::std::size_t kField_AIKAPJELHNK = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16EFF0B0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x16EFE9C0u;
    static constexpr ::std::uintptr_t kRva_GAILDDCMCHP = 0x16EFEAC0u;
    static constexpr int kSlot_GAILDDCMCHP = 4;
    static constexpr ::std::uintptr_t kRva_APINEOJPFFG = 0x16EFED70u;
    static constexpr ::std::uintptr_t kRva_IMIGNGADBHI = 0x16EFEF40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EJONAJLENKI_TypeDefinitionIndex = 82313u;
#pragma pack(push, 1)
class EJONAJLENKI : public ::BLLEONBDOMJ {
public:
    ::RPG::GameCore::CakeRaceProperty NOIGFGJJDLB; // 0x28
    ::System::Int32 AIKAPJELHNK; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16EFF0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJONAJLENKI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJONAJLENKI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::EJONAJLENKI* (*)(::AGCPAMNLCGN*, ::System::UInt64, ::RPG::GameCore::CakeRaceProperty, ::System::Int32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x16EFE9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::EJONAJLENKI* BPLPBPMEODA(::AGCPAMNLCGN* a1, ::System::UInt64 a2, ::RPG::GameCore::CakeRaceProperty a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJONAJLENKI_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EJONAJLENKI* (*)(::AGCPAMNLCGN*, ::System::UInt64, ::RPG::GameCore::CakeRaceProperty, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJONAJLENKI_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GAILDDCMCHP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GAILDDCMCHP { static constexpr ::std::uintptr_t rva = 0x16EFEAC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GAILDDCMCHP"; using Fn = Fn_GAILDDCMCHP; };
    ::System::Void GAILDDCMCHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJONAJLENKI_GAILDDCMCHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJONAJLENKI_GAILDDCMCHP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GAILDDCMCHP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_APINEOJPFFG = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_APINEOJPFFG { static constexpr ::std::uintptr_t rva = 0x16EFED70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APINEOJPFFG"; using Fn = Fn_APINEOJPFFG; };
    ::System::Void APINEOJPFFG(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJONAJLENKI_APINEOJPFFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJONAJLENKI_APINEOJPFFG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IMIGNGADBHI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IMIGNGADBHI { static constexpr ::std::uintptr_t rva = 0x16EFEF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMIGNGADBHI"; using Fn = Fn_IMIGNGADBHI; };
    ::System::Void IMIGNGADBHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJONAJLENKI_IMIGNGADBHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJONAJLENKI_IMIGNGADBHI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EJONAJLENKI) == 0x30, "EJONAJLENKI size mismatch");
static_assert(offsetof(EJONAJLENKI, NOIGFGJJDLB) == 0x28, "EJONAJLENKI.NOIGFGJJDLB offset mismatch");
static_assert(offsetof(EJONAJLENKI, AIKAPJELHNK) == 0x2C, "EJONAJLENKI.AIKAPJELHNK offset mismatch");
UNITYSDK_DIAG_POP
