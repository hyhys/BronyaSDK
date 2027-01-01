#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kn/KNFCEJEJINK.h"

#define FHCLGHONOFK_CTOR_OFFSET UNITYSDK_OFFSET(0x171C2400)
#define FHCLGHONOFK_MGFLFCHMGPA_OFFSET UNITYSDK_OFFSET(0x171C2410)
#define FHCLGHONOFK_OBOJEIPJBBJ_OFFSET UNITYSDK_OFFSET(0x171C2480)
#define FHCLGHONOFK_DMLEMLJPLPB_OFFSET UNITYSDK_OFFSET(0x171C29B0)
#define FHCLGHONOFK_BOFGKFBPIOD_OFFSET UNITYSDK_OFFSET(0x171C27A0)

namespace offsets {
struct FHCLGHONOFK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82877u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MKKLHFCCCNF = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171C2400u;
    static constexpr ::std::uintptr_t kRva_MGFLFCHMGPA = 0x171C2410u;
    static constexpr int kSlot_MGFLFCHMGPA = 7;
    static constexpr ::std::uintptr_t kRva_OBOJEIPJBBJ = 0x171C2480u;
    static constexpr ::std::uintptr_t kRva_DMLEMLJPLPB = 0x171C29B0u;
    static constexpr ::std::uintptr_t kRva_BOFGKFBPIOD = 0x171C27A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FHCLGHONOFK_TypeDefinitionIndex = 82877u;
#pragma pack(push, 1)
class FHCLGHONOFK : public ::KNFCEJEJINK {
public:
    ::KJHMMJGOAAF* MKKLHFCCCNF; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KJHMMJGOAAF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171C2400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KJHMMJGOAAF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHCLGHONOFK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KJHMMJGOAAF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHCLGHONOFK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MGFLFCHMGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGFLFCHMGPA { static constexpr ::std::uintptr_t rva = 0x171C2410u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MGFLFCHMGPA"; using Fn = Fn_MGFLFCHMGPA; };
    ::System::Void MGFLFCHMGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHCLGHONOFK_MGFLFCHMGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHCLGHONOFK_MGFLFCHMGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGFLFCHMGPA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OBOJEIPJBBJ = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*, const ::MethodInfo*);
    struct Hook_OBOJEIPJBBJ { static constexpr ::std::uintptr_t rva = 0x171C2480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBOJEIPJBBJ"; using Fn = Fn_OBOJEIPJBBJ; };
    ::System::Void OBOJEIPJBBJ(::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHCLGHONOFK_OBOJEIPJBBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHCLGHONOFK_OBOJEIPJBBJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DMLEMLJPLPB = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_DMLEMLJPLPB { static constexpr ::std::uintptr_t rva = 0x171C29B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMLEMLJPLPB"; using Fn = Fn_DMLEMLJPLPB; };
    ::System::String* DMLEMLJPLPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHCLGHONOFK_DMLEMLJPLPB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHCLGHONOFK_DMLEMLJPLPB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BOFGKFBPIOD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BOFGKFBPIOD { static constexpr ::std::uintptr_t rva = 0x171C27A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOFGKFBPIOD"; using Fn = Fn_BOFGKFBPIOD; };
    ::System::Void BOFGKFBPIOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHCLGHONOFK_BOFGKFBPIOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHCLGHONOFK_BOFGKFBPIOD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FHCLGHONOFK) == 0x20, "FHCLGHONOFK size mismatch");
static_assert(offsetof(FHCLGHONOFK, MKKLHFCCCNF) == 0x18, "FHCLGHONOFK.MKKLHFCCCNF offset mismatch");
UNITYSDK_DIAG_POP
