#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/da/DAOENPMCFON.h"

#define MKKMIGMCPLK_CTOR_OFFSET UNITYSDK_OFFSET(0xC9E8D30)
#define MKKMIGMCPLK_JGBFDBBNLAF_OFFSET UNITYSDK_OFFSET(0xC9E8A50)
#define MKKMIGMCPLK_FMHKLHAKMKO_OFFSET UNITYSDK_OFFSET(0xC9E8CB0)

namespace offsets {
struct MKKMIGMCPLK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77572u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9E8D30u;
    static constexpr ::std::uintptr_t kRva_JGBFDBBNLAF = 0xC9E8A50u;
    static constexpr int kSlot_JGBFDBBNLAF = 11;
    static constexpr ::std::uintptr_t kRva_FMHKLHAKMKO = 0xC9E8CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MKKMIGMCPLK_TypeDefinitionIndex = 77572u;
#pragma pack(push, 1)
class MKKMIGMCPLK : public ::DAOENPMCFON {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9E8D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKKMIGMCPLK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKKMIGMCPLK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JGBFDBBNLAF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JGBFDBBNLAF { static constexpr ::std::uintptr_t rva = 0xC9E8A50u; static constexpr int slot = 11; static constexpr ::std::string_view name = "JGBFDBBNLAF"; using Fn = Fn_JGBFDBBNLAF; };
    ::System::Void JGBFDBBNLAF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKKMIGMCPLK_JGBFDBBNLAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKKMIGMCPLK_JGBFDBBNLAF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JGBFDBBNLAF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_FMHKLHAKMKO = ::RPG::Client::ParkourGame::ParkourSkillConfig_Sprint* (*)(void*, const ::MethodInfo*);
    struct Hook_FMHKLHAKMKO { static constexpr ::std::uintptr_t rva = 0xC9E8CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMHKLHAKMKO"; using Fn = Fn_FMHKLHAKMKO; };
    ::RPG::Client::ParkourGame::ParkourSkillConfig_Sprint* FMHKLHAKMKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKKMIGMCPLK_FMHKLHAKMKO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ParkourGame::ParkourSkillConfig_Sprint* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKKMIGMCPLK_FMHKLHAKMKO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MKKMIGMCPLK) == 0x70, "MKKMIGMCPLK size mismatch");
UNITYSDK_DIAG_POP
