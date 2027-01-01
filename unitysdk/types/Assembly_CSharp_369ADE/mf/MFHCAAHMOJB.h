#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/aj/AJHHFMBOCEN.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define MFHCAAHMOJB_CTOR_OFFSET UNITYSDK_OFFSET(0xC9304A0)
#define MFHCAAHMOJB_IJCBBCDMMBC_OFFSET UNITYSDK_OFFSET(0xC930100)
#define MFHCAAHMOJB_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC9302D0)
#define MFHCAAHMOJB_BPLPBPMEODA_OFFSET_2 UNITYSDK_OFFSET(0xC930210)
#define MFHCAAHMOJB_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0xC930380)

namespace offsets {
struct MFHCAAHMOJB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82493u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FOIJHDEGJMM = 0x20u;
    static constexpr ::std::size_t kField_BLALBPMLDNL = 0x28u;
    static constexpr ::std::size_t kField_HEAPCMDMANF = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9304A0u;
    static constexpr ::std::uintptr_t kRva_IJCBBCDMMBC = 0xC930100u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC9302D0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA_2 = 0xC930210u;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0xC930380u;
    static constexpr int kSlot_OnExecute = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MFHCAAHMOJB_TypeDefinitionIndex = 82493u;
#pragma pack(push, 1)
class MFHCAAHMOJB : public ::AJHHFMBOCEN {
public:
    ::RPG::Client::LittleGame::CakeRace::CakeRaceCatMonoView* FOIJHDEGJMM; // 0x20
    ::System::String* BLALBPMLDNL; // 0x28
    ::RPG::Client::TextID HEAPCMDMANF; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9304A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFHCAAHMOJB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFHCAAHMOJB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IJCBBCDMMBC = ::MFHCAAHMOJB* (*)(::AGCPAMNLCGN*, ::System::String*, const ::MethodInfo*);
    struct Hook_IJCBBCDMMBC { static constexpr ::std::uintptr_t rva = 0xC930100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJCBBCDMMBC"; using Fn = Fn_IJCBBCDMMBC; };
    static ::MFHCAAHMOJB* IJCBBCDMMBC(::AGCPAMNLCGN* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFHCAAHMOJB_IJCBBCDMMBC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MFHCAAHMOJB* (*)(::AGCPAMNLCGN*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFHCAAHMOJB_IJCBBCDMMBC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::MFHCAAHMOJB* (*)(::RPG::Client::LittleGame::CakeRace::CakeRaceCatMonoView*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC9302D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::MFHCAAHMOJB* BPLPBPMEODA(::RPG::Client::LittleGame::CakeRace::CakeRaceCatMonoView* a1, ::RPG::Client::TextID a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFHCAAHMOJB_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MFHCAAHMOJB* (*)(::RPG::Client::LittleGame::CakeRace::CakeRaceCatMonoView*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFHCAAHMOJB_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BPLPBPMEODA_2 = ::MFHCAAHMOJB* (*)(::RPG::Client::LittleGame::CakeRace::CakeRaceCatMonoView*, ::System::String*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA_2 { static constexpr ::std::uintptr_t rva = 0xC930210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA_2; };
    static ::MFHCAAHMOJB* BPLPBPMEODA_2(::RPG::Client::LittleGame::CakeRace::CakeRaceCatMonoView* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFHCAAHMOJB_BPLPBPMEODA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MFHCAAHMOJB* (*)(::RPG::Client::LittleGame::CakeRace::CakeRaceCatMonoView*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFHCAAHMOJB_BPLPBPMEODA_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0xC930380u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFHCAAHMOJB_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFHCAAHMOJB_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MFHCAAHMOJB) == 0x40, "MFHCAAHMOJB size mismatch");
static_assert(offsetof(MFHCAAHMOJB, FOIJHDEGJMM) == 0x20, "MFHCAAHMOJB.FOIJHDEGJMM offset mismatch");
static_assert(offsetof(MFHCAAHMOJB, BLALBPMLDNL) == 0x28, "MFHCAAHMOJB.BLALBPMLDNL offset mismatch");
static_assert(offsetof(MFHCAAHMOJB, HEAPCMDMANF) == 0x30, "MFHCAAHMOJB.HEAPCMDMANF offset mismatch");
UNITYSDK_DIAG_POP
