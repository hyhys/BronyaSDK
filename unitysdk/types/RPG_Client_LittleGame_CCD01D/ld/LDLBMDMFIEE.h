#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/no/NOOHPODHIAA.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define LDLBMDMFIEE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E909770)
#define LDLBMDMFIEE_ONALLOC_OFFSET UNITYSDK_OFFSET(0x1E909480)
#define LDLBMDMFIEE_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E909580)
#define LDLBMDMFIEE_FBNDHBBKGCJ_OFFSET UNITYSDK_OFFSET(0x1E9096D0)

namespace offsets {
struct LDLBMDMFIEE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45174u;
    static constexpr ::std::size_t kSize = 0x400u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KNEONECEFKK = 0x338u;
    static constexpr ::std::size_t kField_NCIHCMEFKMP = 0x340u;
    static constexpr ::std::size_t kField_HMGBOLNBDGA = 0x348u;
    static constexpr ::std::size_t kField_KFFFAJEEKGI = 0x34Cu;
    static constexpr ::std::size_t kField_ALAGENDAJLE = 0x380u;
    static constexpr ::std::size_t kField_GPGIEFKLNKA = 0x3B4u;
    static constexpr ::std::size_t kField_MHPMADJGBJB = 0x3B8u;
    static constexpr ::std::size_t kField_BNAPGMEKLHB = 0x3BCu;
    static constexpr ::std::size_t kField_IHLODLNFJKK = 0x3BDu;
    static constexpr ::std::size_t kField_KEJAHHOADEC = 0x3C0u;
    static constexpr ::std::size_t kField_NGKIHMLBGLE = 0x3CCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E909770u;
    static constexpr ::std::uintptr_t kRva_OnAlloc = 0x1E909480u;
    static constexpr int kSlot_OnAlloc = 8;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E909580u;
    static constexpr int kSlot_Clear = 7;
    static constexpr ::std::uintptr_t kRva_FBNDHBBKGCJ = 0x1E9096D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDLBMDMFIEE_TypeDefinitionIndex = 45174u;
#pragma pack(push, 1)
class LDLBMDMFIEE : public ::NOOHPODHIAA {
public:
    ::Il2CppObject* KNEONECEFKK; // 0x338
    ::Il2CppObject* NCIHCMEFKMP; // 0x340
    ::System::Int32 HMGBOLNBDGA; // 0x348
    ::std::uint8_t KFFFAJEEKGI[0x34]; // 0x34C (opaque: System.Nullable<UnityEngine.RaycastHit>)
    ::std::uint8_t ALAGENDAJLE[0x34]; // 0x380 (opaque: System.Nullable<UnityEngine.RaycastHit>)
    ::System::Single GPGIEFKLNKA; // 0x3B4
    ::System::Single MHPMADJGBJB; // 0x3B8
    ::System::Boolean BNAPGMEKLHB; // 0x3BC
    ::System::Boolean IHLODLNFJKK; // 0x3BD
    ::std::uint8_t _pad_0x3BE[0x2];
    ::UnityEngine::Vector3 KEJAHHOADEC; // 0x3C0
    ::std::uint8_t NGKIHMLBGLE[0x34]; // 0x3CC (opaque: System.Nullable<UnityEngine.RaycastHit>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E909770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDLBMDMFIEE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDLBMDMFIEE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAlloc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAlloc { static constexpr ::std::uintptr_t rva = 0x1E909480u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnAlloc"; using Fn = Fn_OnAlloc; };
    ::System::Void OnAlloc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDLBMDMFIEE_ONALLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDLBMDMFIEE_ONALLOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAlloc() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E909580u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDLBMDMFIEE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDLBMDMFIEE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_FBNDHBBKGCJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FBNDHBBKGCJ { static constexpr ::std::uintptr_t rva = 0x1E9096D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBNDHBBKGCJ"; using Fn = Fn_FBNDHBBKGCJ; };
    ::System::Void FBNDHBBKGCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDLBMDMFIEE_FBNDHBBKGCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDLBMDMFIEE_FBNDHBBKGCJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDLBMDMFIEE) == 0x400, "LDLBMDMFIEE size mismatch");
static_assert(offsetof(LDLBMDMFIEE, KNEONECEFKK) == 0x338, "LDLBMDMFIEE.KNEONECEFKK offset mismatch");
static_assert(offsetof(LDLBMDMFIEE, NCIHCMEFKMP) == 0x340, "LDLBMDMFIEE.NCIHCMEFKMP offset mismatch");
static_assert(offsetof(LDLBMDMFIEE, HMGBOLNBDGA) == 0x348, "LDLBMDMFIEE.HMGBOLNBDGA offset mismatch");
static_assert(offsetof(LDLBMDMFIEE, KFFFAJEEKGI) == 0x34C, "LDLBMDMFIEE.KFFFAJEEKGI offset mismatch");
static_assert(offsetof(LDLBMDMFIEE, ALAGENDAJLE) == 0x380, "LDLBMDMFIEE.ALAGENDAJLE offset mismatch");
static_assert(offsetof(LDLBMDMFIEE, GPGIEFKLNKA) == 0x3B4, "LDLBMDMFIEE.GPGIEFKLNKA offset mismatch");
static_assert(offsetof(LDLBMDMFIEE, MHPMADJGBJB) == 0x3B8, "LDLBMDMFIEE.MHPMADJGBJB offset mismatch");
static_assert(offsetof(LDLBMDMFIEE, BNAPGMEKLHB) == 0x3BC, "LDLBMDMFIEE.BNAPGMEKLHB offset mismatch");
static_assert(offsetof(LDLBMDMFIEE, IHLODLNFJKK) == 0x3BD, "LDLBMDMFIEE.IHLODLNFJKK offset mismatch");
static_assert(offsetof(LDLBMDMFIEE, KEJAHHOADEC) == 0x3C0, "LDLBMDMFIEE.KEJAHHOADEC offset mismatch");
static_assert(offsetof(LDLBMDMFIEE, NGKIHMLBGLE) == 0x3CC, "LDLBMDMFIEE.NGKIHMLBGLE offset mismatch");
UNITYSDK_DIAG_POP
