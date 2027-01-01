#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GKLLKNJFFJP_CTOR_OFFSET UNITYSDK_OFFSET(0x17540700)
#define GKLLKNJFFJP_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x17540780)
#define GKLLKNJFFJP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17540920)
#define GKLLKNJFFJP_KAIGECJFNBF_OFFSET UNITYSDK_OFFSET(0x175409B0)
#define GKLLKNJFFJP_KBDCHPCIBOD_OFFSET UNITYSDK_OFFSET(0x17540AB0)
#define GKLLKNJFFJP_KLJEDJLGAOJ_OFFSET UNITYSDK_OFFSET(0x17540BD0)
#define GKLLKNJFFJP_IIFINBAGBDG_OFFSET UNITYSDK_OFFSET(0x175407D0)
#define GKLLKNJFFJP_CCOOGGCHLIF_OFFSET UNITYSDK_OFFSET(0x17540CC0)
#define GKLLKNJFFJP_NKIOHPJEGFH_OFFSET UNITYSDK_OFFSET(0x17540CA0)

namespace offsets {
struct GKLLKNJFFJP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56625u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GKAMLONHMAD = 0x10u;
    static constexpr ::std::size_t kField_FBDPOHAFNMF = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17540700u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x17540780u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17540920u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_KAIGECJFNBF = 0x175409B0u;
    static constexpr ::std::uintptr_t kRva_KBDCHPCIBOD = 0x17540AB0u;
    static constexpr ::std::uintptr_t kRva_KLJEDJLGAOJ = 0x17540BD0u;
    static constexpr ::std::uintptr_t kRva_IIFINBAGBDG = 0x175407D0u;
    static constexpr ::std::uintptr_t kRva_CCOOGGCHLIF = 0x17540CC0u;
    static constexpr ::std::uintptr_t kRva_NKIOHPJEGFH = 0x17540CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GKLLKNJFFJP_TypeDefinitionIndex = 56625u;
#pragma pack(push, 1)
class GKLLKNJFFJP : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::AIVariable*>* GKAMLONHMAD; // 0x10
    ::RPG::GameCore::AIGlobalVarsConfig* FBDPOHAFNMF; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17540700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKLLKNJFFJP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKLLKNJFFJP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x17540780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKLLKNJFFJP_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKLLKNJFFJP_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17540920u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKLLKNJFFJP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKLLKNJFFJP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KAIGECJFNBF = ::System::Boolean (*)(void*, ::System::String*, ::RPG::GameCore::AIVariable*, const ::MethodInfo*);
    struct Hook_KAIGECJFNBF { static constexpr ::std::uintptr_t rva = 0x175409B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAIGECJFNBF"; using Fn = Fn_KAIGECJFNBF; };
    ::System::Boolean KAIGECJFNBF(::System::String* a1, ::RPG::GameCore::AIVariable* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKLLKNJFFJP_KAIGECJFNBF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::RPG::GameCore::AIVariable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKLLKNJFFJP_KAIGECJFNBF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KBDCHPCIBOD = ::RPG::GameCore::AIVariable* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_KBDCHPCIBOD { static constexpr ::std::uintptr_t rva = 0x17540AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBDCHPCIBOD"; using Fn = Fn_KBDCHPCIBOD; };
    ::RPG::GameCore::AIVariable* KBDCHPCIBOD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKLLKNJFFJP_KBDCHPCIBOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AIVariable* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKLLKNJFFJP_KBDCHPCIBOD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KLJEDJLGAOJ = ::RPG::GameCore::ComplexAIStrategy (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*);
    struct Hook_KLJEDJLGAOJ { static constexpr ::std::uintptr_t rva = 0x17540BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLJEDJLGAOJ"; using Fn = Fn_KLJEDJLGAOJ; };
    ::RPG::GameCore::ComplexAIStrategy KLJEDJLGAOJ(::RPG::GameCore::GameEntity* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKLLKNJFFJP_KLJEDJLGAOJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ComplexAIStrategy (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKLLKNJFFJP_KLJEDJLGAOJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IIFINBAGBDG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IIFINBAGBDG { static constexpr ::std::uintptr_t rva = 0x175407D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIFINBAGBDG"; using Fn = Fn_IIFINBAGBDG; };
    ::System::Void IIFINBAGBDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKLLKNJFFJP_IIFINBAGBDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKLLKNJFFJP_IIFINBAGBDG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CCOOGGCHLIF = ::ENEIHJJPNPI* (*)(void*, const ::MethodInfo*);
    struct Hook_CCOOGGCHLIF { static constexpr ::std::uintptr_t rva = 0x17540CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCOOGGCHLIF"; using Fn = Fn_CCOOGGCHLIF; };
    ::ENEIHJJPNPI* CCOOGGCHLIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKLLKNJFFJP_CCOOGGCHLIF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ENEIHJJPNPI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKLLKNJFFJP_CCOOGGCHLIF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NKIOHPJEGFH = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_NKIOHPJEGFH { static constexpr ::std::uintptr_t rva = 0x17540CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKIOHPJEGFH"; using Fn = Fn_NKIOHPJEGFH; };
    ::System::String* NKIOHPJEGFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKLLKNJFFJP_NKIOHPJEGFH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKLLKNJFFJP_NKIOHPJEGFH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GKLLKNJFFJP) == 0x20, "GKLLKNJFFJP size mismatch");
static_assert(offsetof(GKLLKNJFFJP, GKAMLONHMAD) == 0x10, "GKLLKNJFFJP.GKAMLONHMAD offset mismatch");
static_assert(offsetof(GKLLKNJFFJP, FBDPOHAFNMF) == 0x18, "GKLLKNJFFJP.FBDPOHAFNMF offset mismatch");
UNITYSDK_DIAG_POP
