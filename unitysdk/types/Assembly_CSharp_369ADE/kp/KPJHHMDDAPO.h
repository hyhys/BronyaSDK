#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KPJHHMDDAPO_CTOR_OFFSET UNITYSDK_OFFSET(0xC581F60)
#define KPJHHMDDAPO_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC581E70)
#define KPJHHMDDAPO_AIBICDDHMIO_OFFSET UNITYSDK_OFFSET(0xC581FD0)
#define KPJHHMDDAPO_DLIIMCCKHDG_OFFSET UNITYSDK_OFFSET(0xC5821F0)
#define KPJHHMDDAPO_FDDPBDBKEAN_OFFSET UNITYSDK_OFFSET(0xC582250)
#define KPJHHMDDAPO_BIOBBNGDGDF_OFFSET UNITYSDK_OFFSET(0xC582150)
#define KPJHHMDDAPO_EMCBHIAHJOH_OFFSET UNITYSDK_OFFSET(0xC582060)

namespace offsets {
struct KPJHHMDDAPO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74431u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DIDHOFMKIFH = 0x10u;
    static constexpr ::std::size_t kField_FHDKIHEPAHF = 0x18u;
    static constexpr ::std::size_t kField_OAKFDGDMHKE = 0x20u;
    static constexpr ::std::size_t kField_PMOJILOJEPE = 0x28u;
    static constexpr ::std::size_t kField_LHANMKCMPCA = 0x30u;
    static constexpr ::std::size_t kField_DEKOLFNNKCJ = 0x38u;
    static constexpr ::std::size_t kField_NMHICHPNEHN = 0x40u;
    static constexpr ::std::size_t kField_KDODNCFEJFD = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC581F60u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC581E70u;
    static constexpr ::std::uintptr_t kRva_AIBICDDHMIO = 0xC581FD0u;
    static constexpr ::std::uintptr_t kRva_DLIIMCCKHDG = 0xC5821F0u;
    static constexpr ::std::uintptr_t kRva_FDDPBDBKEAN = 0xC582250u;
    static constexpr ::std::uintptr_t kRva_BIOBBNGDGDF = 0xC582150u;
    static constexpr ::std::uintptr_t kRva_EMCBHIAHJOH = 0xC582060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPJHHMDDAPO_TypeDefinitionIndex = 74431u;
#pragma pack(push, 1)
class KPJHHMDDAPO : public ::Il2CppObject {
public:
    ::System::String* DIDHOFMKIFH; // 0x10
    ::System::String* FHDKIHEPAHF; // 0x18
    ::System::String* OAKFDGDMHKE; // 0x20
    ::UnityEngine::Animation* PMOJILOJEPE; // 0x28
    ::System::String* LHANMKCMPCA; // 0x30
    ::System::String* DEKOLFNNKCJ; // 0x38
    ::System::String* NMHICHPNEHN; // 0x40
    ::System::String* KDODNCFEJFD; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC581F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPJHHMDDAPO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPJHHMDDAPO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::KPJHHMDDAPO* (*)(::UnityEngine::Animation*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC581E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::KPJHHMDDAPO* BPLPBPMEODA(::UnityEngine::Animation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPJHHMDDAPO_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KPJHHMDDAPO* (*)(::UnityEngine::Animation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPJHHMDDAPO_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AIBICDDHMIO = ::System::Void (*)(void*, ::RPG::Client::ActionBarItemAction, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AIBICDDHMIO { static constexpr ::std::uintptr_t rva = 0xC581FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIBICDDHMIO"; using Fn = Fn_AIBICDDHMIO; };
    ::System::Void AIBICDDHMIO(::RPG::Client::ActionBarItemAction a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPJHHMDDAPO_AIBICDDHMIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActionBarItemAction, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPJHHMDDAPO_AIBICDDHMIO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DLIIMCCKHDG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DLIIMCCKHDG { static constexpr ::std::uintptr_t rva = 0xC5821F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLIIMCCKHDG"; using Fn = Fn_DLIIMCCKHDG; };
    ::System::Void DLIIMCCKHDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPJHHMDDAPO_DLIIMCCKHDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPJHHMDDAPO_DLIIMCCKHDG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FDDPBDBKEAN = ::System::Void (*)(void*, ::RPG::Client::ActionBarAnimation*, const ::MethodInfo*);
    struct Hook_FDDPBDBKEAN { static constexpr ::std::uintptr_t rva = 0xC582250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDDPBDBKEAN"; using Fn = Fn_FDDPBDBKEAN; };
    ::System::Void FDDPBDBKEAN(::RPG::Client::ActionBarAnimation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPJHHMDDAPO_FDDPBDBKEAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActionBarAnimation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPJHHMDDAPO_FDDPBDBKEAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BIOBBNGDGDF = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BIOBBNGDGDF { static constexpr ::std::uintptr_t rva = 0xC582150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIOBBNGDGDF"; using Fn = Fn_BIOBBNGDGDF; };
    ::System::Void BIOBBNGDGDF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPJHHMDDAPO_BIOBBNGDGDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPJHHMDDAPO_BIOBBNGDGDF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EMCBHIAHJOH = ::System::String* (*)(void*, ::RPG::Client::ActionBarItemAction, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EMCBHIAHJOH { static constexpr ::std::uintptr_t rva = 0xC582060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMCBHIAHJOH"; using Fn = Fn_EMCBHIAHJOH; };
    ::System::String* EMCBHIAHJOH(::RPG::Client::ActionBarItemAction a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPJHHMDDAPO_EMCBHIAHJOH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::Client::ActionBarItemAction, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPJHHMDDAPO_EMCBHIAHJOH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPJHHMDDAPO) == 0x50, "KPJHHMDDAPO size mismatch");
static_assert(offsetof(KPJHHMDDAPO, DIDHOFMKIFH) == 0x10, "KPJHHMDDAPO.DIDHOFMKIFH offset mismatch");
static_assert(offsetof(KPJHHMDDAPO, FHDKIHEPAHF) == 0x18, "KPJHHMDDAPO.FHDKIHEPAHF offset mismatch");
static_assert(offsetof(KPJHHMDDAPO, OAKFDGDMHKE) == 0x20, "KPJHHMDDAPO.OAKFDGDMHKE offset mismatch");
static_assert(offsetof(KPJHHMDDAPO, PMOJILOJEPE) == 0x28, "KPJHHMDDAPO.PMOJILOJEPE offset mismatch");
static_assert(offsetof(KPJHHMDDAPO, LHANMKCMPCA) == 0x30, "KPJHHMDDAPO.LHANMKCMPCA offset mismatch");
static_assert(offsetof(KPJHHMDDAPO, DEKOLFNNKCJ) == 0x38, "KPJHHMDDAPO.DEKOLFNNKCJ offset mismatch");
static_assert(offsetof(KPJHHMDDAPO, NMHICHPNEHN) == 0x40, "KPJHHMDDAPO.NMHICHPNEHN offset mismatch");
static_assert(offsetof(KPJHHMDDAPO, KDODNCFEJFD) == 0x48, "KPJHHMDDAPO.KDODNCFEJFD offset mismatch");
UNITYSDK_DIAG_POP
