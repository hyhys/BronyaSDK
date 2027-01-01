#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FEMCEHKMPGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAA0B10)
#define FEMCEHKMPGE_DOAMIOCDLIN_OFFSET UNITYSDK_OFFSET(0x1EAA0B20)
#define FEMCEHKMPGE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1EAA0B70)
#define FEMCEHKMPGE_EXECUTE_OFFSET UNITYSDK_OFFSET(0x1EAA0D50)
#define FEMCEHKMPGE_CLEANUP_OFFSET UNITYSDK_OFFSET(0x1EAA1BC0)
#define FEMCEHKMPGE_TEARDOWN_OFFSET UNITYSDK_OFFSET(0x1EAA1C00)
#define FEMCEHKMPGE_DKFBHIADJBD_OFFSET UNITYSDK_OFFSET(0x1EAA1C50)
#define FEMCEHKMPGE_BODPPOINENP_OFFSET UNITYSDK_OFFSET(0x1EAA1CC0)
#define FEMCEHKMPGE_LLONJNCDCKC_OFFSET UNITYSDK_OFFSET(0x1EAA1D70)
#define FEMCEHKMPGE_CCJNBGMDPOG_OFFSET UNITYSDK_OFFSET(0x1EAA1DE0)
#define FEMCEHKMPGE_PHMHPMHOIFJ_OFFSET UNITYSDK_OFFSET(0x1EAA1560)
#define FEMCEHKMPGE_BDJOOABKBLA_OFFSET UNITYSDK_OFFSET(0x1EAA1120)
#define FEMCEHKMPGE_LEEEIGHBJOM_OFFSET UNITYSDK_OFFSET(0x1EAA15B0)

namespace offsets {
struct FEMCEHKMPGE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44154u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x10u;
    static constexpr ::std::size_t kField_BEGAIPBODKB = 0x18u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x20u;
    static constexpr ::std::size_t kField_PJJIDEMDPAP = 0x28u;
    static constexpr ::std::size_t kField_IACHHFMCKMC = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAA0B10u;
    static constexpr ::std::uintptr_t kRva_DOAMIOCDLIN = 0x1EAA0B20u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x1EAA0B70u;
    static constexpr int kSlot_Initialize = 5;
    static constexpr ::std::uintptr_t kRva_Execute = 0x1EAA0D50u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_Cleanup = 0x1EAA1BC0u;
    static constexpr int kSlot_Cleanup = 7;
    static constexpr ::std::uintptr_t kRva_TearDown = 0x1EAA1C00u;
    static constexpr int kSlot_TearDown = 6;
    static constexpr ::std::uintptr_t kRva_DKFBHIADJBD = 0x1EAA1C50u;
    static constexpr ::std::uintptr_t kRva_BODPPOINENP = 0x1EAA1CC0u;
    static constexpr ::std::uintptr_t kRva_LLONJNCDCKC = 0x1EAA1D70u;
    static constexpr ::std::uintptr_t kRva_CCJNBGMDPOG = 0x1EAA1DE0u;
    static constexpr ::std::uintptr_t kRva_PHMHPMHOIFJ = 0x1EAA1560u;
    static constexpr ::std::uintptr_t kRva_BDJOOABKBLA = 0x1EAA1120u;
    static constexpr ::std::uintptr_t kRva_LEEEIGHBJOM = 0x1EAA15B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FEMCEHKMPGE_TypeDefinitionIndex = 44154u;
#pragma pack(push, 1)
class FEMCEHKMPGE : public ::Il2CppObject {
public:
    ::FDPALAEIHPB* FKINCGODJEP; // 0x10
    ::GFFKKABHPGA* BEGAIPBODKB; // 0x18
    ::JPMKMMMGNJN* PDENFEFCAGN; // 0x20
    ::ILILKFMOKEB* PJJIDEMDPAP; // 0x28
    ::HIJCLHOPOHK* IACHHFMCKMC; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FDPALAEIHPB*, ::JPMKMMMGNJN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAA0B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDPALAEIHPB* a1, ::JPMKMMMGNJN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEMCEHKMPGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, ::JPMKMMMGNJN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEMCEHKMPGE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DOAMIOCDLIN = ::System::Void (*)(void*, ::GFFKKABHPGA*, const ::MethodInfo*);
    struct Hook_DOAMIOCDLIN { static constexpr ::std::uintptr_t rva = 0x1EAA0B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOAMIOCDLIN"; using Fn = Fn_DOAMIOCDLIN; };
    ::System::Void DOAMIOCDLIN(::GFFKKABHPGA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEMCEHKMPGE_DOAMIOCDLIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GFFKKABHPGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEMCEHKMPGE_DOAMIOCDLIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x1EAA0B70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEMCEHKMPGE_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEMCEHKMPGE_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x1EAA0D50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEMCEHKMPGE_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEMCEHKMPGE_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Cleanup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Cleanup { static constexpr ::std::uintptr_t rva = 0x1EAA1BC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Cleanup"; using Fn = Fn_Cleanup; };
    ::System::Void Cleanup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEMCEHKMPGE_CLEANUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEMCEHKMPGE_CLEANUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Cleanup() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0x1EAA1C00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEMCEHKMPGE_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEMCEHKMPGE_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_DKFBHIADJBD = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DKFBHIADJBD { static constexpr ::std::uintptr_t rva = 0x1EAA1C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKFBHIADJBD"; using Fn = Fn_DKFBHIADJBD; };
    ::System::Void DKFBHIADJBD(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEMCEHKMPGE_DKFBHIADJBD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEMCEHKMPGE_DKFBHIADJBD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BODPPOINENP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BODPPOINENP { static constexpr ::std::uintptr_t rva = 0x1EAA1CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BODPPOINENP"; using Fn = Fn_BODPPOINENP; };
    ::System::Void BODPPOINENP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEMCEHKMPGE_BODPPOINENP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEMCEHKMPGE_BODPPOINENP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LLONJNCDCKC = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LLONJNCDCKC { static constexpr ::std::uintptr_t rva = 0x1EAA1D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLONJNCDCKC"; using Fn = Fn_LLONJNCDCKC; };
    ::System::Void LLONJNCDCKC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEMCEHKMPGE_LLONJNCDCKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEMCEHKMPGE_LLONJNCDCKC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CCJNBGMDPOG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CCJNBGMDPOG { static constexpr ::std::uintptr_t rva = 0x1EAA1DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCJNBGMDPOG"; using Fn = Fn_CCJNBGMDPOG; };
    ::System::Boolean CCJNBGMDPOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEMCEHKMPGE_CCJNBGMDPOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEMCEHKMPGE_CCJNBGMDPOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PHMHPMHOIFJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PHMHPMHOIFJ { static constexpr ::std::uintptr_t rva = 0x1EAA1560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHMHPMHOIFJ"; using Fn = Fn_PHMHPMHOIFJ; };
    ::System::Boolean PHMHPMHOIFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEMCEHKMPGE_PHMHPMHOIFJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEMCEHKMPGE_PHMHPMHOIFJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BDJOOABKBLA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_BDJOOABKBLA { static constexpr ::std::uintptr_t rva = 0x1EAA1120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDJOOABKBLA"; using Fn = Fn_BDJOOABKBLA; };
    ::System::Void BDJOOABKBLA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEMCEHKMPGE_BDJOOABKBLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEMCEHKMPGE_BDJOOABKBLA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LEEEIGHBJOM = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LEEEIGHBJOM { static constexpr ::std::uintptr_t rva = 0x1EAA15B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEEEIGHBJOM"; using Fn = Fn_LEEEIGHBJOM; };
    ::System::Void LEEEIGHBJOM(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEMCEHKMPGE_LEEEIGHBJOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEMCEHKMPGE_LEEEIGHBJOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FEMCEHKMPGE) == 0x38, "FEMCEHKMPGE size mismatch");
static_assert(offsetof(FEMCEHKMPGE, FKINCGODJEP) == 0x10, "FEMCEHKMPGE.FKINCGODJEP offset mismatch");
static_assert(offsetof(FEMCEHKMPGE, BEGAIPBODKB) == 0x18, "FEMCEHKMPGE.BEGAIPBODKB offset mismatch");
static_assert(offsetof(FEMCEHKMPGE, PDENFEFCAGN) == 0x20, "FEMCEHKMPGE.PDENFEFCAGN offset mismatch");
static_assert(offsetof(FEMCEHKMPGE, PJJIDEMDPAP) == 0x28, "FEMCEHKMPGE.PJJIDEMDPAP offset mismatch");
static_assert(offsetof(FEMCEHKMPGE, IACHHFMCKMC) == 0x30, "FEMCEHKMPGE.IACHHFMCKMC offset mismatch");
UNITYSDK_DIAG_POP
