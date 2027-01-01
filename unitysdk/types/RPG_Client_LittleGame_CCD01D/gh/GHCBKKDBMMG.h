#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimLightningStateType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define GHCBKKDBMMG_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAD68C0)
#define GHCBKKDBMMG_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EAD6670)
#define GHCBKKDBMMG_ONALLOC_OFFSET UNITYSDK_OFFSET(0x1EAD6740)
#define GHCBKKDBMMG_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x1EAD6820)

namespace offsets {
struct GHCBKKDBMMG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45158u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HGOJNFKDIMA = 0x10u;
    static constexpr ::std::size_t kField_IDOGNEJAOHB = 0x20u;
    static constexpr ::std::size_t kField_NIKBDNEFPLM = 0x28u;
    static constexpr ::std::size_t kField_NGMNLMKOIID = 0x30u;
    static constexpr ::std::size_t kField_FGMLGJOFAMA = 0x38u;
    static constexpr ::std::size_t kField_LEPNPMEIMGA = 0x44u;
    static constexpr ::std::size_t kField_IPPAHGAPEPM = 0x48u;
    static constexpr ::std::size_t kField_HEKLONIAHBM = 0x4Cu;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x58u;
    static constexpr ::std::size_t kField_GAINHDAKKBE = 0x5Cu;
    static constexpr ::std::size_t kField_IPKICAFDKEP = 0x5Du;
    static constexpr ::std::size_t kField_EOMJELHBDHN = 0x60u;
    static constexpr ::std::size_t kField_CBFDCMECCEJ = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAD68C0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EAD6670u;
    static constexpr int kSlot_Clear = 6;
    static constexpr ::std::uintptr_t kRva_OnAlloc = 0x1EAD6740u;
    static constexpr int kSlot_OnAlloc = 4;
    static constexpr ::std::uintptr_t kRva_OnRecycle = 0x1EAD6820u;
    static constexpr int kSlot_OnRecycle = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GHCBKKDBMMG_TypeDefinitionIndex = 45158u;
#pragma pack(push, 1)
class GHCBKKDBMMG : public ::Il2CppObject {
public:
    ::std::uint8_t HGOJNFKDIMA[0x10]; // 0x10 (opaque: RPG.GCFreeClosure.ClosureEvent<HIOEAKHGILF, RPG.GameCore.FiveDimLightningStateType>)
    ::Il2CppObject* IDOGNEJAOHB; // 0x20
    ::System::String* NIKBDNEFPLM; // 0x28
    ::Il2CppObject* NGMNLMKOIID; // 0x30
    ::UnityEngine::Vector3 FGMLGJOFAMA; // 0x38
    ::System::Single LEPNPMEIMGA; // 0x44
    ::System::Single IPPAHGAPEPM; // 0x48
    ::UnityEngine::Vector3 HEKLONIAHBM; // 0x4C
    ::RPG::GameCore::FiveDimLightningStateType MEPFOEEGBEA; // 0x58
    ::System::Boolean GAINHDAKKBE; // 0x5C
    ::System::Boolean IPKICAFDKEP; // 0x5D
    ::std::uint8_t _pad_0x5E[0x2];
    ::UnityEngine::Vector3 EOMJELHBDHN; // 0x60
    ::System::Single CBFDCMECCEJ; // 0x6C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAD68C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHCBKKDBMMG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHCBKKDBMMG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EAD6670u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHCBKKDBMMG_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHCBKKDBMMG_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnAlloc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAlloc { static constexpr ::std::uintptr_t rva = 0x1EAD6740u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnAlloc"; using Fn = Fn_OnAlloc; };
    ::System::Void OnAlloc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHCBKKDBMMG_ONALLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHCBKKDBMMG_ONALLOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAlloc() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnRecycle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRecycle { static constexpr ::std::uintptr_t rva = 0x1EAD6820u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnRecycle"; using Fn = Fn_OnRecycle; };
    ::System::Void OnRecycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHCBKKDBMMG_ONRECYCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHCBKKDBMMG_ONRECYCLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRecycle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GHCBKKDBMMG) == 0x70, "GHCBKKDBMMG size mismatch");
static_assert(offsetof(GHCBKKDBMMG, HGOJNFKDIMA) == 0x10, "GHCBKKDBMMG.HGOJNFKDIMA offset mismatch");
static_assert(offsetof(GHCBKKDBMMG, IDOGNEJAOHB) == 0x20, "GHCBKKDBMMG.IDOGNEJAOHB offset mismatch");
static_assert(offsetof(GHCBKKDBMMG, NIKBDNEFPLM) == 0x28, "GHCBKKDBMMG.NIKBDNEFPLM offset mismatch");
static_assert(offsetof(GHCBKKDBMMG, NGMNLMKOIID) == 0x30, "GHCBKKDBMMG.NGMNLMKOIID offset mismatch");
static_assert(offsetof(GHCBKKDBMMG, FGMLGJOFAMA) == 0x38, "GHCBKKDBMMG.FGMLGJOFAMA offset mismatch");
static_assert(offsetof(GHCBKKDBMMG, LEPNPMEIMGA) == 0x44, "GHCBKKDBMMG.LEPNPMEIMGA offset mismatch");
static_assert(offsetof(GHCBKKDBMMG, IPPAHGAPEPM) == 0x48, "GHCBKKDBMMG.IPPAHGAPEPM offset mismatch");
static_assert(offsetof(GHCBKKDBMMG, HEKLONIAHBM) == 0x4C, "GHCBKKDBMMG.HEKLONIAHBM offset mismatch");
static_assert(offsetof(GHCBKKDBMMG, MEPFOEEGBEA) == 0x58, "GHCBKKDBMMG.MEPFOEEGBEA offset mismatch");
static_assert(offsetof(GHCBKKDBMMG, GAINHDAKKBE) == 0x5C, "GHCBKKDBMMG.GAINHDAKKBE offset mismatch");
static_assert(offsetof(GHCBKKDBMMG, IPKICAFDKEP) == 0x5D, "GHCBKKDBMMG.IPKICAFDKEP offset mismatch");
static_assert(offsetof(GHCBKKDBMMG, EOMJELHBDHN) == 0x60, "GHCBKKDBMMG.EOMJELHBDHN offset mismatch");
static_assert(offsetof(GHCBKKDBMMG, CBFDCMECCEJ) == 0x6C, "GHCBKKDBMMG.CBFDCMECCEJ offset mismatch");
UNITYSDK_DIAG_POP
