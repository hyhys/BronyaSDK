#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define OLHPNPEHEON_CTOR_OFFSET UNITYSDK_OFFSET(0xD002BD0)
#define OLHPNPEHEON_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD002A90)
#define OLHPNPEHEON_ADPDGGAFEHC_OFFSET UNITYSDK_OFFSET(0xD003340)
#define OLHPNPEHEON_KJGABLPOFKD_OFFSET UNITYSDK_OFFSET(0xD0034F0)
#define OLHPNPEHEON_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0xD002C60)
#define OLHPNPEHEON_HGONPBCKOGM_OFFSET UNITYSDK_OFFSET(0xD003750)

namespace offsets {
struct OLHPNPEHEON_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68217u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IAFNNMFIMOI = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD002BD0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD002A90u;
    static constexpr ::std::uintptr_t kRva_ADPDGGAFEHC = 0xD003340u;
    static constexpr ::std::uintptr_t kRva_KJGABLPOFKD = 0xD0034F0u;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0xD002C60u;
    static constexpr ::std::uintptr_t kRva_HGONPBCKOGM = 0xD003750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OLHPNPEHEON_TypeDefinitionIndex = 68217u;
#pragma pack(push, 1)
class OLHPNPEHEON : public ::Il2CppObject {
public:
    using PEKPCDNHCHA = ::OLHPNPEHEON__PEKPCDNHCHA;
    using CHEKLEDMHEO = ::OLHPNPEHEON__CHEKLEDMHEO;
    using NCGOBDFAIKK = ::OLHPNPEHEON__NCGOBDFAIKK;
    using LNFOEBGJFJA = ::OLHPNPEHEON__LNFOEBGJFJA;
    ::Il2CppDictionary<::System::UInt32, ::OLHPNPEHEON__PEKPCDNHCHA*>* IAFNNMFIMOI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD002BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLHPNPEHEON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLHPNPEHEON_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::OLHPNPEHEON* (*)(::Il2CppObject*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD002A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::OLHPNPEHEON* BPLPBPMEODA(::Il2CppObject* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLHPNPEHEON_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OLHPNPEHEON* (*)(::Il2CppObject*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLHPNPEHEON_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ADPDGGAFEHC = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ADPDGGAFEHC { static constexpr ::std::uintptr_t rva = 0xD003340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADPDGGAFEHC"; using Fn = Fn_ADPDGGAFEHC; };
    ::System::String* ADPDGGAFEHC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLHPNPEHEON_ADPDGGAFEHC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLHPNPEHEON_ADPDGGAFEHC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KJGABLPOFKD = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::FixPoint*, ::RPG::GameCore::ModifyCalcOpType*, const ::MethodInfo*);
    struct Hook_KJGABLPOFKD { static constexpr ::std::uintptr_t rva = 0xD0034F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJGABLPOFKD"; using Fn = Fn_KJGABLPOFKD; };
    ::System::Void KJGABLPOFKD(::System::UInt32 a1, ::RPG::GameCore::FixPoint* a2, ::RPG::GameCore::ModifyCalcOpType* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLHPNPEHEON_KJGABLPOFKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::FixPoint*, ::RPG::GameCore::ModifyCalcOpType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLHPNPEHEON_KJGABLPOFKD_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, ::Il2CppObject*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0xD002C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(::Il2CppObject* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLHPNPEHEON_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLHPNPEHEON_DIOEAJEHHND_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HGONPBCKOGM = ::OLHPNPEHEON__PEKPCDNHCHA* (*)(void*, ::RPG::GameCore::ModifyCalcOpType, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_HGONPBCKOGM { static constexpr ::std::uintptr_t rva = 0xD003750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGONPBCKOGM"; using Fn = Fn_HGONPBCKOGM; };
    ::OLHPNPEHEON__PEKPCDNHCHA* HGONPBCKOGM(::RPG::GameCore::ModifyCalcOpType a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLHPNPEHEON_HGONPBCKOGM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OLHPNPEHEON__PEKPCDNHCHA* (*)(void*, ::RPG::GameCore::ModifyCalcOpType, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLHPNPEHEON_HGONPBCKOGM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OLHPNPEHEON) == 0x18, "OLHPNPEHEON size mismatch");
static_assert(offsetof(OLHPNPEHEON, IAFNNMFIMOI) == 0x10, "OLHPNPEHEON.IAFNNMFIMOI offset mismatch");
UNITYSDK_DIAG_POP
