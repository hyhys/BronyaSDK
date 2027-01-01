#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/da/DAOENPMCFON.h"

#define ALFDEEKMAMI_CTOR_OFFSET UNITYSDK_OFFSET(0x16D49D30)
#define ALFDEEKMAMI_JGBFDBBNLAF_OFFSET UNITYSDK_OFFSET(0x16D49B30)
#define ALFDEEKMAMI_FMHKLHAKMKO_OFFSET UNITYSDK_OFFSET(0x16D49CB0)

namespace offsets {
struct ALFDEEKMAMI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77574u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D49D30u;
    static constexpr ::std::uintptr_t kRva_JGBFDBBNLAF = 0x16D49B30u;
    static constexpr int kSlot_JGBFDBBNLAF = 11;
    static constexpr ::std::uintptr_t kRva_FMHKLHAKMKO = 0x16D49CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ALFDEEKMAMI_TypeDefinitionIndex = 77574u;
#pragma pack(push, 1)
class ALFDEEKMAMI : public ::DAOENPMCFON {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D49D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALFDEEKMAMI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALFDEEKMAMI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JGBFDBBNLAF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JGBFDBBNLAF { static constexpr ::std::uintptr_t rva = 0x16D49B30u; static constexpr int slot = 11; static constexpr ::std::string_view name = "JGBFDBBNLAF"; using Fn = Fn_JGBFDBBNLAF; };
    ::System::Void JGBFDBBNLAF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALFDEEKMAMI_JGBFDBBNLAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALFDEEKMAMI_JGBFDBBNLAF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JGBFDBBNLAF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_FMHKLHAKMKO = ::RPG::Client::ParkourGame::ParkourSkillConfig_SuperStar* (*)(void*, const ::MethodInfo*);
    struct Hook_FMHKLHAKMKO { static constexpr ::std::uintptr_t rva = 0x16D49CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMHKLHAKMKO"; using Fn = Fn_FMHKLHAKMKO; };
    ::RPG::Client::ParkourGame::ParkourSkillConfig_SuperStar* FMHKLHAKMKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALFDEEKMAMI_FMHKLHAKMKO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ParkourGame::ParkourSkillConfig_SuperStar* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALFDEEKMAMI_FMHKLHAKMKO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ALFDEEKMAMI) == 0x70, "ALFDEEKMAMI size mismatch");
UNITYSDK_DIAG_POP
