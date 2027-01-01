#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"

#define EDFBKGOLCNM_CTOR_OFFSET UNITYSDK_OFFSET(0x15CFC0D0)
#define EDFBKGOLCNM_LMCEDCHJKFF_OFFSET UNITYSDK_OFFSET(0x15246920)
#define EDFBKGOLCNM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x15246B40)
#define EDFBKGOLCNM_ONMODELARTLOADED_OFFSET UNITYSDK_OFFSET(0x15246C30)
#define EDFBKGOLCNM_ONMODELARTUNLOADED_OFFSET UNITYSDK_OFFSET(0x15247090)
#define EDFBKGOLCNM_EFBBDIPKIBF_OFFSET UNITYSDK_OFFSET(0x15246A10)
#define EDFBKGOLCNM_PGIELCLCMKD_OFFSET UNITYSDK_OFFSET(0x152474F0)

namespace offsets {
struct EDFBKGOLCNM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59656u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JMMOFMIHNMN = 0x18u;
    static constexpr ::std::size_t kField_HPGCEEADNDH = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15CFC0D0u;
    static constexpr ::std::uintptr_t kRva_LMCEDCHJKFF = 0x15246920u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x15246B40u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnModelArtLoaded = 0x15246C30u;
    static constexpr int kSlot_OnModelArtLoaded = 10;
    static constexpr ::std::uintptr_t kRva_OnModelArtUnloaded = 0x15247090u;
    static constexpr int kSlot_OnModelArtUnloaded = 11;
    static constexpr ::std::uintptr_t kRva_EFBBDIPKIBF = 0x15246A10u;
    static constexpr ::std::uintptr_t kRva_PGIELCLCMKD = 0x152474F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EDFBKGOLCNM_TypeDefinitionIndex = 59656u;
#pragma pack(push, 1)
class EDFBKGOLCNM : public ::RPG::GameCore::GameComponentBase {
public:
    ::Il2CppDictionary<::RPG::GameCore::HoyoTag*, ::System::Action*>* JMMOFMIHNMN; // 0x18
    ::Il2CppDictionary<::RPG::GameCore::HoyoTag*, ::System::Action*>* HPGCEEADNDH; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15CFC0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDFBKGOLCNM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDFBKGOLCNM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LMCEDCHJKFF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LMCEDCHJKFF { static constexpr ::std::uintptr_t rva = 0x15246920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMCEDCHJKFF"; using Fn = Fn_LMCEDCHJKFF; };
    ::System::Void LMCEDCHJKFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDFBKGOLCNM_LMCEDCHJKFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDFBKGOLCNM_LMCEDCHJKFF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x15246B40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDFBKGOLCNM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDFBKGOLCNM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnModelArtLoaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelArtLoaded { static constexpr ::std::uintptr_t rva = 0x15246C30u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnModelArtLoaded"; using Fn = Fn_OnModelArtLoaded; };
    ::System::Void OnModelArtLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDFBKGOLCNM_ONMODELARTLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDFBKGOLCNM_ONMODELARTLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelArtLoaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnModelArtUnloaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelArtUnloaded { static constexpr ::std::uintptr_t rva = 0x15247090u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnModelArtUnloaded"; using Fn = Fn_OnModelArtUnloaded; };
    ::System::Void OnModelArtUnloaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDFBKGOLCNM_ONMODELARTUNLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDFBKGOLCNM_ONMODELARTUNLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelArtUnloaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_EFBBDIPKIBF = ::RPG::GameCore::HoyoTag* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_EFBBDIPKIBF { static constexpr ::std::uintptr_t rva = 0x15246A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFBBDIPKIBF"; using Fn = Fn_EFBBDIPKIBF; };
    static ::RPG::GameCore::HoyoTag* EFBBDIPKIBF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDFBKGOLCNM_EFBBDIPKIBF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::HoyoTag* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDFBKGOLCNM_EFBBDIPKIBF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PGIELCLCMKD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PGIELCLCMKD { static constexpr ::std::uintptr_t rva = 0x152474F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGIELCLCMKD"; using Fn = Fn_PGIELCLCMKD; };
    ::System::Void PGIELCLCMKD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDFBKGOLCNM_PGIELCLCMKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDFBKGOLCNM_PGIELCLCMKD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EDFBKGOLCNM) == 0x28, "EDFBKGOLCNM size mismatch");
static_assert(offsetof(EDFBKGOLCNM, JMMOFMIHNMN) == 0x18, "EDFBKGOLCNM.JMMOFMIHNMN offset mismatch");
static_assert(offsetof(EDFBKGOLCNM, HPGCEEADNDH) == 0x20, "EDFBKGOLCNM.HPGCEEADNDH offset mismatch");
UNITYSDK_DIAG_POP
