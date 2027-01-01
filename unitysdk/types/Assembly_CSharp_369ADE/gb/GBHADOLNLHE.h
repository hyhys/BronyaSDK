#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GBHADOLNLHE_CTOR_OFFSET UNITYSDK_OFFSET(0x173C8800)
#define GBHADOLNLHE_BMKFDHBBOMN_OFFSET UNITYSDK_OFFSET(0x173C8670)
#define GBHADOLNLHE_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x173C8780)
#define GBHADOLNLHE_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x173C8810)
#define GBHADOLNLHE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x173C88E0)
#define GBHADOLNLHE_CCMFGEEFNME_OFFSET UNITYSDK_OFFSET(0x173C8920)
#define GBHADOLNLHE_GDOCHFMJCNG_OFFSET UNITYSDK_OFFSET(0x173C8AA0)
#define GBHADOLNLHE_JBACGEKGGCI_OFFSET UNITYSDK_OFFSET(0x173C8C20)
#define GBHADOLNLHE_CCALFPOIOMO_OFFSET UNITYSDK_OFFSET(0x173C9180)
#define GBHADOLNLHE_EDLCGNBKEOG_OFFSET UNITYSDK_OFFSET(0x173C8EF0)
#define GBHADOLNLHE_LNJFJBPLJPN_OFFSET UNITYSDK_OFFSET(0x173C91F0)
#define GBHADOLNLHE_CKHGAECGJDC_OFFSET UNITYSDK_OFFSET(0x173C94A0)

namespace offsets {
struct GBHADOLNLHE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82407u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_GLBKFKJJPGO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173C8800u;
    static constexpr ::std::uintptr_t kRva_BMKFDHBBOMN = 0x173C8670u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x173C8780u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x173C8810u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x173C88E0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_CCMFGEEFNME = 0x173C8920u;
    static constexpr ::std::uintptr_t kRva_GDOCHFMJCNG = 0x173C8AA0u;
    static constexpr ::std::uintptr_t kRva_JBACGEKGGCI = 0x173C8C20u;
    static constexpr ::std::uintptr_t kRva_CCALFPOIOMO = 0x173C9180u;
    static constexpr ::std::uintptr_t kRva_EDLCGNBKEOG = 0x173C8EF0u;
    static constexpr ::std::uintptr_t kRva_LNJFJBPLJPN = 0x173C91F0u;
    static constexpr ::std::uintptr_t kRva_CKHGAECGJDC = 0x173C94A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GBHADOLNLHE_TypeDefinitionIndex = 82407u;
#pragma pack(push, 1)
class GBHADOLNLHE : public ::Il2CppObject {
public:
    ::JBACCAGFHON* PDENFEFCAGN; // 0x10
    ::RPG::Client::LittleGame::CakeRace::CakeRaceReplayData* GLBKFKJJPGO; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JBACCAGFHON*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173C8800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JBACCAGFHON* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBHADOLNLHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBACCAGFHON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBHADOLNLHE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BMKFDHBBOMN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BMKFDHBBOMN { static constexpr ::std::uintptr_t rva = 0x173C8670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMKFDHBBOMN"; using Fn = Fn_BMKFDHBBOMN; };
    ::System::Boolean BMKFDHBBOMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBHADOLNLHE_BMKFDHBBOMN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBHADOLNLHE_BMKFDHBBOMN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::GBHADOLNLHE* (*)(::JBACCAGFHON*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x173C8780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::GBHADOLNLHE* BPLPBPMEODA(::JBACCAGFHON* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBHADOLNLHE_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GBHADOLNLHE* (*)(::JBACCAGFHON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBHADOLNLHE_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x173C8810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBHADOLNLHE_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBHADOLNLHE_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x173C88E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBHADOLNLHE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBHADOLNLHE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CCMFGEEFNME = ::System::Void (*)(void*, ::HCFLAPPBPOP*, const ::MethodInfo*);
    struct Hook_CCMFGEEFNME { static constexpr ::std::uintptr_t rva = 0x173C8920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCMFGEEFNME"; using Fn = Fn_CCMFGEEFNME; };
    ::System::Void CCMFGEEFNME(::HCFLAPPBPOP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBHADOLNLHE_CCMFGEEFNME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HCFLAPPBPOP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBHADOLNLHE_CCMFGEEFNME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GDOCHFMJCNG = ::System::Void (*)(void*, ::ICKLANINJDB*, const ::MethodInfo*);
    struct Hook_GDOCHFMJCNG { static constexpr ::std::uintptr_t rva = 0x173C8AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDOCHFMJCNG"; using Fn = Fn_GDOCHFMJCNG; };
    ::System::Void GDOCHFMJCNG(::ICKLANINJDB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBHADOLNLHE_GDOCHFMJCNG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ICKLANINJDB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBHADOLNLHE_GDOCHFMJCNG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JBACGEKGGCI = ::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_JBACGEKGGCI { static constexpr ::std::uintptr_t rva = 0x173C8C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBACGEKGGCI"; using Fn = Fn_JBACGEKGGCI; };
    ::Il2CppObject* JBACGEKGGCI(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBHADOLNLHE_JBACGEKGGCI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBHADOLNLHE_JBACGEKGGCI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CCALFPOIOMO = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_CCALFPOIOMO { static constexpr ::std::uintptr_t rva = 0x173C9180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCALFPOIOMO"; using Fn = Fn_CCALFPOIOMO; };
    static ::System::String* CCALFPOIOMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBHADOLNLHE_CCALFPOIOMO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBHADOLNLHE_CCALFPOIOMO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_EDLCGNBKEOG = ::RPG::Client::LittleGame::CakeRace::CakeRaceReplayData* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_EDLCGNBKEOG { static constexpr ::std::uintptr_t rva = 0x173C8EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDLCGNBKEOG"; using Fn = Fn_EDLCGNBKEOG; };
    ::RPG::Client::LittleGame::CakeRace::CakeRaceReplayData* EDLCGNBKEOG(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBHADOLNLHE_EDLCGNBKEOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::CakeRace::CakeRaceReplayData* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBHADOLNLHE_EDLCGNBKEOG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LNJFJBPLJPN = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LNJFJBPLJPN { static constexpr ::std::uintptr_t rva = 0x173C91F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNJFJBPLJPN"; using Fn = Fn_LNJFJBPLJPN; };
    ::System::Void LNJFJBPLJPN(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBHADOLNLHE_LNJFJBPLJPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBHADOLNLHE_LNJFJBPLJPN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CKHGAECGJDC = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_CKHGAECGJDC { static constexpr ::std::uintptr_t rva = 0x173C94A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKHGAECGJDC"; using Fn = Fn_CKHGAECGJDC; };
    ::System::Void CKHGAECGJDC(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBHADOLNLHE_CKHGAECGJDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBHADOLNLHE_CKHGAECGJDC_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GBHADOLNLHE) == 0x20, "GBHADOLNLHE size mismatch");
static_assert(offsetof(GBHADOLNLHE, PDENFEFCAGN) == 0x10, "GBHADOLNLHE.PDENFEFCAGN offset mismatch");
static_assert(offsetof(GBHADOLNLHE, GLBKFKJJPGO) == 0x18, "GBHADOLNLHE.GLBKFKJJPGO offset mismatch");
UNITYSDK_DIAG_POP
