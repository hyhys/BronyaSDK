#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define APOGNPMEHDK_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED02A10)
#define APOGNPMEHDK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED029B0)
#define APOGNPMEHDK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ED02A50)

namespace offsets {
struct APOGNPMEHDK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10489u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AEIGKENAOJO = 0x18u;
    static constexpr ::std::size_t kField_NLDPAJFCHIL = 0x20u;
    static constexpr ::std::size_t kField_NNODOGJBAJM = 0x28u;
    static constexpr ::std::size_t kField_BCBNHCLDDFH = 0x30u;
    static constexpr ::std::size_t kField_FMLGGKAFMKC = 0x38u;
    static constexpr ::std::size_t kField_GCENKLGDENI = 0x40u;
    static constexpr ::std::size_t kField_NGLHBNHGFOF = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ED02A10u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ED029B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1ED02A50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APOGNPMEHDK_TypeDefinitionIndex = 10489u;
#pragma pack(push, 1)
class APOGNPMEHDK : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* AEIGKENAOJO; // 0x18
    ::Il2CppArray<::System::String*>* NLDPAJFCHIL; // 0x20
    ::System::String* NNODOGJBAJM; // 0x28
    ::Il2CppArray<::System::String*>* BCBNHCLDDFH; // 0x30
    ::RPG::GameCore::DynamicFloat* FMLGGKAFMKC; // 0x38
    ::System::String* GCENKLGDENI; // 0x40
    ::System::String* NGLHBNHGFOF; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ED02A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APOGNPMEHDK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APOGNPMEHDK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::APOGNPMEHDK**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ED029B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::APOGNPMEHDK** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APOGNPMEHDK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::APOGNPMEHDK**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APOGNPMEHDK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::APOGNPMEHDK*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1ED02A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::APOGNPMEHDK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APOGNPMEHDK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::APOGNPMEHDK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APOGNPMEHDK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APOGNPMEHDK) == 0x50, "APOGNPMEHDK size mismatch");
static_assert(offsetof(APOGNPMEHDK, AEIGKENAOJO) == 0x18, "APOGNPMEHDK.AEIGKENAOJO offset mismatch");
static_assert(offsetof(APOGNPMEHDK, NLDPAJFCHIL) == 0x20, "APOGNPMEHDK.NLDPAJFCHIL offset mismatch");
static_assert(offsetof(APOGNPMEHDK, NNODOGJBAJM) == 0x28, "APOGNPMEHDK.NNODOGJBAJM offset mismatch");
static_assert(offsetof(APOGNPMEHDK, BCBNHCLDDFH) == 0x30, "APOGNPMEHDK.BCBNHCLDDFH offset mismatch");
static_assert(offsetof(APOGNPMEHDK, FMLGGKAFMKC) == 0x38, "APOGNPMEHDK.FMLGGKAFMKC offset mismatch");
static_assert(offsetof(APOGNPMEHDK, GCENKLGDENI) == 0x40, "APOGNPMEHDK.GCENKLGDENI offset mismatch");
static_assert(offsetof(APOGNPMEHDK, NGLHBNHGFOF) == 0x48, "APOGNPMEHDK.NGLHBNHGFOF offset mismatch");
UNITYSDK_DIAG_POP
