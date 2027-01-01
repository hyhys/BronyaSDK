#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/da/DAOENPMCFON.h"

#define BKIILDECPFK_CTOR_OFFSET UNITYSDK_OFFSET(0xC832400)
#define BKIILDECPFK_JGBFDBBNLAF_OFFSET UNITYSDK_OFFSET(0xC832130)
#define BKIILDECPFK_LOOKHHBPEPA_OFFSET UNITYSDK_OFFSET(0xC8323C0)
#define BKIILDECPFK_FMHKLHAKMKO_OFFSET UNITYSDK_OFFSET(0xC832340)

namespace offsets {
struct BKIILDECPFK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77575u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC832400u;
    static constexpr ::std::uintptr_t kRva_JGBFDBBNLAF = 0xC832130u;
    static constexpr int kSlot_JGBFDBBNLAF = 11;
    static constexpr ::std::uintptr_t kRva_LOOKHHBPEPA = 0xC8323C0u;
    static constexpr int kSlot_LOOKHHBPEPA = 16;
    static constexpr ::std::uintptr_t kRva_FMHKLHAKMKO = 0xC832340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BKIILDECPFK_TypeDefinitionIndex = 77575u;
#pragma pack(push, 1)
class BKIILDECPFK : public ::DAOENPMCFON {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC832400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKIILDECPFK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKIILDECPFK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JGBFDBBNLAF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JGBFDBBNLAF { static constexpr ::std::uintptr_t rva = 0xC832130u; static constexpr int slot = 11; static constexpr ::std::string_view name = "JGBFDBBNLAF"; using Fn = Fn_JGBFDBBNLAF; };
    ::System::Void JGBFDBBNLAF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKIILDECPFK_JGBFDBBNLAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKIILDECPFK_JGBFDBBNLAF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JGBFDBBNLAF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_LOOKHHBPEPA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LOOKHHBPEPA { static constexpr ::std::uintptr_t rva = 0xC8323C0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "LOOKHHBPEPA"; using Fn = Fn_LOOKHHBPEPA; };
    ::System::Boolean LOOKHHBPEPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKIILDECPFK_LOOKHHBPEPA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKIILDECPFK_LOOKHHBPEPA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LOOKHHBPEPA() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_FMHKLHAKMKO = ::RPG::Client::ParkourGame::ParkourSkillConfig_Fireworks* (*)(void*, const ::MethodInfo*);
    struct Hook_FMHKLHAKMKO { static constexpr ::std::uintptr_t rva = 0xC832340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMHKLHAKMKO"; using Fn = Fn_FMHKLHAKMKO; };
    ::RPG::Client::ParkourGame::ParkourSkillConfig_Fireworks* FMHKLHAKMKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKIILDECPFK_FMHKLHAKMKO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ParkourGame::ParkourSkillConfig_Fireworks* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKIILDECPFK_FMHKLHAKMKO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BKIILDECPFK) == 0x70, "BKIILDECPFK size mismatch");
UNITYSDK_DIAG_POP
