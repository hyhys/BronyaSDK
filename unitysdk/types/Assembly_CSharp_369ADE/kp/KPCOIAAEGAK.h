#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gj/GJPBCNIIEOB__Mode.h"

#define KPCOIAAEGAK_CTOR_OFFSET UNITYSDK_OFFSET(0xC51B140)
#define KPCOIAAEGAK_LNGKNPJIOML_OFFSET UNITYSDK_OFFSET(0xC51A960)
#define KPCOIAAEGAK_DCPBJLDPPOK_OFFSET UNITYSDK_OFFSET(0xC51A9C0)
#define KPCOIAAEGAK_EHBMOJAFBFK_OFFSET UNITYSDK_OFFSET(0xC51AA10)
#define KPCOIAAEGAK_NHHLONPGPIE_OFFSET UNITYSDK_OFFSET(0xC51ACB0)
#define KPCOIAAEGAK_OOHOMCKJOHI_OFFSET UNITYSDK_OFFSET(0xC51AD30)
#define KPCOIAAEGAK_LCGFJOGHOLL_OFFSET UNITYSDK_OFFSET(0xC51B090)
#define KPCOIAAEGAK_DFJMNDPDMOI_OFFSET UNITYSDK_OFFSET(0xC51B0F0)

namespace offsets {
struct KPCOIAAEGAK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74430u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KPFKDKLCFKG = 0x10u;
    static constexpr ::std::size_t kField_PKIGHMIMJLF = 0x18u;
    static constexpr ::std::size_t kField_EEGFGAEOMCO = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC51B140u;
    static constexpr ::std::uintptr_t kRva_LNGKNPJIOML = 0xC51A960u;
    static constexpr ::std::uintptr_t kRva_DCPBJLDPPOK = 0xC51A9C0u;
    static constexpr ::std::uintptr_t kRva_EHBMOJAFBFK = 0xC51AA10u;
    static constexpr ::std::uintptr_t kRva_NHHLONPGPIE = 0xC51ACB0u;
    static constexpr ::std::uintptr_t kRva_OOHOMCKJOHI = 0xC51AD30u;
    static constexpr ::std::uintptr_t kRva_LCGFJOGHOLL = 0xC51B090u;
    static constexpr ::std::uintptr_t kRva_DFJMNDPDMOI = 0xC51B0F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPCOIAAEGAK_TypeDefinitionIndex = 74430u;
#pragma pack(push, 1)
class KPCOIAAEGAK : public ::Il2CppObject {
public:
    ::GEDMHFPPBHN* KPFKDKLCFKG; // 0x10
    ::MADHNHEMBOJ* PKIGHMIMJLF; // 0x18
    ::GJPBCNIIEOB__Mode EEGFGAEOMCO; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC51B140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPCOIAAEGAK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPCOIAAEGAK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LNGKNPJIOML = ::System::Void (*)(void*, ::MADHNHEMBOJ*, ::GEDMHFPPBHN*, const ::MethodInfo*);
    struct Hook_LNGKNPJIOML { static constexpr ::std::uintptr_t rva = 0xC51A960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNGKNPJIOML"; using Fn = Fn_LNGKNPJIOML; };
    ::System::Void LNGKNPJIOML(::MADHNHEMBOJ* a1, ::GEDMHFPPBHN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPCOIAAEGAK_LNGKNPJIOML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MADHNHEMBOJ*, ::GEDMHFPPBHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPCOIAAEGAK_LNGKNPJIOML_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DCPBJLDPPOK = ::System::Void (*)(void*, ::GJPBCNIIEOB__Mode, const ::MethodInfo*);
    struct Hook_DCPBJLDPPOK { static constexpr ::std::uintptr_t rva = 0xC51A9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCPBJLDPPOK"; using Fn = Fn_DCPBJLDPPOK; };
    ::System::Void DCPBJLDPPOK(::GJPBCNIIEOB__Mode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPCOIAAEGAK_DCPBJLDPPOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GJPBCNIIEOB__Mode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPCOIAAEGAK_DCPBJLDPPOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EHBMOJAFBFK = ::NFGNOOMMMEK* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EHBMOJAFBFK { static constexpr ::std::uintptr_t rva = 0xC51AA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHBMOJAFBFK"; using Fn = Fn_EHBMOJAFBFK; };
    ::NFGNOOMMMEK* EHBMOJAFBFK(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPCOIAAEGAK_EHBMOJAFBFK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NFGNOOMMMEK* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPCOIAAEGAK_EHBMOJAFBFK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NHHLONPGPIE = ::NFGNOOMMMEK* (*)(void*, ::Il2CppList<::AOIAGGGHHBD*>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NHHLONPGPIE { static constexpr ::std::uintptr_t rva = 0xC51ACB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHHLONPGPIE"; using Fn = Fn_NHHLONPGPIE; };
    ::NFGNOOMMMEK* NHHLONPGPIE(::Il2CppList<::AOIAGGGHHBD*>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPCOIAAEGAK_NHHLONPGPIE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NFGNOOMMMEK* (*)(void*, ::Il2CppList<::AOIAGGGHHBD*>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPCOIAAEGAK_NHHLONPGPIE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OOHOMCKJOHI = ::Il2CppList<::EFANNBCFAOD*>* (*)(void*, ::Il2CppList<::AOIAGGGHHBD*>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OOHOMCKJOHI { static constexpr ::std::uintptr_t rva = 0xC51AD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOHOMCKJOHI"; using Fn = Fn_OOHOMCKJOHI; };
    ::Il2CppList<::EFANNBCFAOD*>* OOHOMCKJOHI(::Il2CppList<::AOIAGGGHHBD*>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPCOIAAEGAK_OOHOMCKJOHI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::EFANNBCFAOD*>* (*)(void*, ::Il2CppList<::AOIAGGGHHBD*>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPCOIAAEGAK_OOHOMCKJOHI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LCGFJOGHOLL = ::System::Boolean (*)(void*, ::RPG::GameCore::ActionBarUIStatus, const ::MethodInfo*);
    struct Hook_LCGFJOGHOLL { static constexpr ::std::uintptr_t rva = 0xC51B090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCGFJOGHOLL"; using Fn = Fn_LCGFJOGHOLL; };
    ::System::Boolean LCGFJOGHOLL(::RPG::GameCore::ActionBarUIStatus a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPCOIAAEGAK_LCGFJOGHOLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ActionBarUIStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPCOIAAEGAK_LCGFJOGHOLL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DFJMNDPDMOI = ::System::Boolean (*)(void*, ::RPG::GameCore::ActionBarUIStatus, const ::MethodInfo*);
    struct Hook_DFJMNDPDMOI { static constexpr ::std::uintptr_t rva = 0xC51B0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFJMNDPDMOI"; using Fn = Fn_DFJMNDPDMOI; };
    ::System::Boolean DFJMNDPDMOI(::RPG::GameCore::ActionBarUIStatus a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPCOIAAEGAK_DFJMNDPDMOI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ActionBarUIStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPCOIAAEGAK_DFJMNDPDMOI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPCOIAAEGAK) == 0x28, "KPCOIAAEGAK size mismatch");
static_assert(offsetof(KPCOIAAEGAK, KPFKDKLCFKG) == 0x10, "KPCOIAAEGAK.KPFKDKLCFKG offset mismatch");
static_assert(offsetof(KPCOIAAEGAK, PKIGHMIMJLF) == 0x18, "KPCOIAAEGAK.PKIGHMIMJLF offset mismatch");
static_assert(offsetof(KPCOIAAEGAK, EEGFGAEOMCO) == 0x20, "KPCOIAAEGAK.EEGFGAEOMCO offset mismatch");
UNITYSDK_DIAG_POP
