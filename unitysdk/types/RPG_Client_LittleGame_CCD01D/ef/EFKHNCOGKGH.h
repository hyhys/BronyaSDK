#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/no/NOOHPODHIAA.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define EFKHNCOGKGH_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA7EA30)
#define EFKHNCOGKGH_ONALLOC_OFFSET UNITYSDK_OFFSET(0x1EA7E480)
#define EFKHNCOGKGH_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EA7E5A0)
#define EFKHNCOGKGH_MLJLMOFIJFL_OFFSET UNITYSDK_OFFSET(0x1EA7E680)

namespace offsets {
struct EFKHNCOGKGH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45173u;
    static constexpr ::std::size_t kSize = 0x360u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NCIHCMEFKMP = 0x338u;
    static constexpr ::std::size_t kField_NILFBBGIHGI = 0x340u;
    static constexpr ::std::size_t kField_OCPOPEDLBBI = 0x348u;
    static constexpr ::std::size_t kField_FKDDHNAOOHJ = 0x349u;
    static constexpr ::std::size_t kField_MFALMACPJPJ = 0x34Cu;
    static constexpr ::std::size_t kField_GPGIEFKLNKA = 0x350u;
    static constexpr ::std::size_t kField_KEJAHHOADEC = 0x354u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA7EA30u;
    static constexpr ::std::uintptr_t kRva_OnAlloc = 0x1EA7E480u;
    static constexpr int kSlot_OnAlloc = 8;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EA7E5A0u;
    static constexpr int kSlot_Clear = 7;
    static constexpr ::std::uintptr_t kRva_MLJLMOFIJFL = 0x1EA7E680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EFKHNCOGKGH_TypeDefinitionIndex = 45173u;
#pragma pack(push, 1)
class EFKHNCOGKGH : public ::NOOHPODHIAA {
public:
    ::Il2CppObject* NCIHCMEFKMP; // 0x338
    ::Il2CppObject* NILFBBGIHGI; // 0x340
    ::System::Boolean OCPOPEDLBBI; // 0x348
    ::System::Boolean FKDDHNAOOHJ; // 0x349
    ::std::uint8_t _pad_0x34A[0x2];
    ::System::Single MFALMACPJPJ; // 0x34C
    ::System::Single GPGIEFKLNKA; // 0x350
    ::UnityEngine::Vector3 KEJAHHOADEC; // 0x354
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA7EA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFKHNCOGKGH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFKHNCOGKGH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAlloc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAlloc { static constexpr ::std::uintptr_t rva = 0x1EA7E480u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnAlloc"; using Fn = Fn_OnAlloc; };
    ::System::Void OnAlloc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFKHNCOGKGH_ONALLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFKHNCOGKGH_ONALLOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAlloc() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EA7E5A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFKHNCOGKGH_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFKHNCOGKGH_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MLJLMOFIJFL = ::System::Void (*)(void*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook_MLJLMOFIJFL { static constexpr ::std::uintptr_t rva = 0x1EA7E680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLJLMOFIJFL"; using Fn = Fn_MLJLMOFIJFL; };
    ::System::Void MLJLMOFIJFL(::PEEDLCHFAFL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFKHNCOGKGH_MLJLMOFIJFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFKHNCOGKGH_MLJLMOFIJFL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EFKHNCOGKGH) == 0x360, "EFKHNCOGKGH size mismatch");
static_assert(offsetof(EFKHNCOGKGH, NCIHCMEFKMP) == 0x338, "EFKHNCOGKGH.NCIHCMEFKMP offset mismatch");
static_assert(offsetof(EFKHNCOGKGH, NILFBBGIHGI) == 0x340, "EFKHNCOGKGH.NILFBBGIHGI offset mismatch");
static_assert(offsetof(EFKHNCOGKGH, OCPOPEDLBBI) == 0x348, "EFKHNCOGKGH.OCPOPEDLBBI offset mismatch");
static_assert(offsetof(EFKHNCOGKGH, FKDDHNAOOHJ) == 0x349, "EFKHNCOGKGH.FKDDHNAOOHJ offset mismatch");
static_assert(offsetof(EFKHNCOGKGH, MFALMACPJPJ) == 0x34C, "EFKHNCOGKGH.MFALMACPJPJ offset mismatch");
static_assert(offsetof(EFKHNCOGKGH, GPGIEFKLNKA) == 0x350, "EFKHNCOGKGH.GPGIEFKLNKA offset mismatch");
static_assert(offsetof(EFKHNCOGKGH, KEJAHHOADEC) == 0x354, "EFKHNCOGKGH.KEJAHHOADEC offset mismatch");
UNITYSDK_DIAG_POP
