#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/no/NOOHPODHIAA.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define DNELLGPEAED_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA62D90)
#define DNELLGPEAED_ONALLOC_OFFSET UNITYSDK_OFFSET(0x1EA62660)
#define DNELLGPEAED_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EA62780)
#define DNELLGPEAED_FBNDHBBKGCJ_OFFSET UNITYSDK_OFFSET(0x1EA62930)
#define DNELLGPEAED_MLJLMOFIJFL_OFFSET UNITYSDK_OFFSET(0x1EA629E0)

namespace offsets {
struct DNELLGPEAED_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45182u;
    static constexpr ::std::size_t kSize = 0x410u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NILFBBGIHGI = 0x338u;
    static constexpr ::std::size_t kField_NCIHCMEFKMP = 0x340u;
    static constexpr ::std::size_t kField_KNEONECEFKK = 0x348u;
    static constexpr ::std::size_t kField_IHLODLNFJKK = 0x350u;
    static constexpr ::std::size_t kField_LHGOBGNNGFC = 0x351u;
    static constexpr ::std::size_t kField_BNAPGMEKLHB = 0x352u;
    static constexpr ::std::size_t kField_IDNCONEOKKD = 0x354u;
    static constexpr ::std::size_t kField_KFFFAJEEKGI = 0x358u;
    static constexpr ::std::size_t kField_MHPMADJGBJB = 0x38Cu;
    static constexpr ::std::size_t kField_NMPMMIAKFMO = 0x390u;
    static constexpr ::std::size_t kField_HMGBOLNBDGA = 0x394u;
    static constexpr ::std::size_t kField_NGKIHMLBGLE = 0x398u;
    static constexpr ::std::size_t kField_KEJAHHOADEC = 0x3CCu;
    static constexpr ::std::size_t kField_ALAGENDAJLE = 0x3D8u;
    static constexpr ::std::size_t kField_GPGIEFKLNKA = 0x40Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA62D90u;
    static constexpr ::std::uintptr_t kRva_OnAlloc = 0x1EA62660u;
    static constexpr int kSlot_OnAlloc = 8;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EA62780u;
    static constexpr int kSlot_Clear = 7;
    static constexpr ::std::uintptr_t kRva_FBNDHBBKGCJ = 0x1EA62930u;
    static constexpr ::std::uintptr_t kRva_MLJLMOFIJFL = 0x1EA629E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DNELLGPEAED_TypeDefinitionIndex = 45182u;
#pragma pack(push, 1)
class DNELLGPEAED : public ::NOOHPODHIAA {
public:
    ::Il2CppObject* NILFBBGIHGI; // 0x338
    ::Il2CppObject* NCIHCMEFKMP; // 0x340
    ::Il2CppObject* KNEONECEFKK; // 0x348
    ::System::Boolean IHLODLNFJKK; // 0x350
    ::System::Boolean LHGOBGNNGFC; // 0x351
    ::System::Boolean BNAPGMEKLHB; // 0x352
    ::std::uint8_t _pad_0x353[0x1];
    ::System::Single IDNCONEOKKD; // 0x354
    ::std::uint8_t KFFFAJEEKGI[0x34]; // 0x358 (opaque: System.Nullable<UnityEngine.RaycastHit>)
    ::System::Single MHPMADJGBJB; // 0x38C
    ::System::Single NMPMMIAKFMO; // 0x390
    ::System::Int32 HMGBOLNBDGA; // 0x394
    ::std::uint8_t NGKIHMLBGLE[0x34]; // 0x398 (opaque: System.Nullable<UnityEngine.RaycastHit>)
    ::UnityEngine::Vector3 KEJAHHOADEC; // 0x3CC
    ::std::uint8_t ALAGENDAJLE[0x34]; // 0x3D8 (opaque: System.Nullable<UnityEngine.RaycastHit>)
    ::System::Single GPGIEFKLNKA; // 0x40C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA62D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNELLGPEAED_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNELLGPEAED_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAlloc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAlloc { static constexpr ::std::uintptr_t rva = 0x1EA62660u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnAlloc"; using Fn = Fn_OnAlloc; };
    ::System::Void OnAlloc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNELLGPEAED_ONALLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNELLGPEAED_ONALLOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAlloc() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EA62780u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNELLGPEAED_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNELLGPEAED_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_FBNDHBBKGCJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FBNDHBBKGCJ { static constexpr ::std::uintptr_t rva = 0x1EA62930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBNDHBBKGCJ"; using Fn = Fn_FBNDHBBKGCJ; };
    ::System::Void FBNDHBBKGCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNELLGPEAED_FBNDHBBKGCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNELLGPEAED_FBNDHBBKGCJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MLJLMOFIJFL = ::System::Void (*)(void*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook_MLJLMOFIJFL { static constexpr ::std::uintptr_t rva = 0x1EA629E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLJLMOFIJFL"; using Fn = Fn_MLJLMOFIJFL; };
    ::System::Void MLJLMOFIJFL(::PEEDLCHFAFL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNELLGPEAED_MLJLMOFIJFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNELLGPEAED_MLJLMOFIJFL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DNELLGPEAED) == 0x410, "DNELLGPEAED size mismatch");
static_assert(offsetof(DNELLGPEAED, NILFBBGIHGI) == 0x338, "DNELLGPEAED.NILFBBGIHGI offset mismatch");
static_assert(offsetof(DNELLGPEAED, NCIHCMEFKMP) == 0x340, "DNELLGPEAED.NCIHCMEFKMP offset mismatch");
static_assert(offsetof(DNELLGPEAED, KNEONECEFKK) == 0x348, "DNELLGPEAED.KNEONECEFKK offset mismatch");
static_assert(offsetof(DNELLGPEAED, IHLODLNFJKK) == 0x350, "DNELLGPEAED.IHLODLNFJKK offset mismatch");
static_assert(offsetof(DNELLGPEAED, LHGOBGNNGFC) == 0x351, "DNELLGPEAED.LHGOBGNNGFC offset mismatch");
static_assert(offsetof(DNELLGPEAED, BNAPGMEKLHB) == 0x352, "DNELLGPEAED.BNAPGMEKLHB offset mismatch");
static_assert(offsetof(DNELLGPEAED, IDNCONEOKKD) == 0x354, "DNELLGPEAED.IDNCONEOKKD offset mismatch");
static_assert(offsetof(DNELLGPEAED, KFFFAJEEKGI) == 0x358, "DNELLGPEAED.KFFFAJEEKGI offset mismatch");
static_assert(offsetof(DNELLGPEAED, MHPMADJGBJB) == 0x38C, "DNELLGPEAED.MHPMADJGBJB offset mismatch");
static_assert(offsetof(DNELLGPEAED, NMPMMIAKFMO) == 0x390, "DNELLGPEAED.NMPMMIAKFMO offset mismatch");
static_assert(offsetof(DNELLGPEAED, HMGBOLNBDGA) == 0x394, "DNELLGPEAED.HMGBOLNBDGA offset mismatch");
static_assert(offsetof(DNELLGPEAED, NGKIHMLBGLE) == 0x398, "DNELLGPEAED.NGKIHMLBGLE offset mismatch");
static_assert(offsetof(DNELLGPEAED, KEJAHHOADEC) == 0x3CC, "DNELLGPEAED.KEJAHHOADEC offset mismatch");
static_assert(offsetof(DNELLGPEAED, ALAGENDAJLE) == 0x3D8, "DNELLGPEAED.ALAGENDAJLE offset mismatch");
static_assert(offsetof(DNELLGPEAED, GPGIEFKLNKA) == 0x40C, "DNELLGPEAED.GPGIEFKLNKA offset mismatch");
UNITYSDK_DIAG_POP
