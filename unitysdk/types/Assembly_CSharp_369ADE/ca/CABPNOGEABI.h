#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BEMKNPIFMBI.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define CABPNOGEABI_CTOR_OFFSET UNITYSDK_OFFSET(0xD51EB10)
#define CABPNOGEABI_MNAKIEOGPDK_OFFSET UNITYSDK_OFFSET(0xD51EB20)
#define CABPNOGEABI_KGFBNBLEDHJ_OFFSET UNITYSDK_OFFSET(0xD51EB90)

namespace offsets {
struct CABPNOGEABI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56668u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD51EB10u;
    static constexpr ::std::uintptr_t kRva_MNAKIEOGPDK = 0xD51EB20u;
    static constexpr int kSlot_MNAKIEOGPDK = 4;
    static constexpr ::std::uintptr_t kRva_KGFBNBLEDHJ = 0xD51EB90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CABPNOGEABI_TypeDefinitionIndex = 56668u;
#pragma pack(push, 1)
class CABPNOGEABI : public ::BEMKNPIFMBI {
public:
    ::RPG::GameCore::CheckTeamEntityNumberAxis* IGHAHBNLIJA; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::CheckTeamEntityNumberAxis*, ::OONGDLIDJJJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD51EB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::CheckTeamEntityNumberAxis* a1, ::OONGDLIDJJJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CABPNOGEABI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CheckTeamEntityNumberAxis*, ::OONGDLIDJJJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CABPNOGEABI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MNAKIEOGPDK = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_MNAKIEOGPDK { static constexpr ::std::uintptr_t rva = 0xD51EB20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MNAKIEOGPDK"; using Fn = Fn_MNAKIEOGPDK; };
    ::RPG::GameCore::FixPoint MNAKIEOGPDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CABPNOGEABI_MNAKIEOGPDK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CABPNOGEABI_MNAKIEOGPDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_MNAKIEOGPDK() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KGFBNBLEDHJ = ::System::Boolean (*)(void*, ::OONGDLIDJJJ*, const ::MethodInfo*);
    struct Hook_KGFBNBLEDHJ { static constexpr ::std::uintptr_t rva = 0xD51EB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGFBNBLEDHJ"; using Fn = Fn_KGFBNBLEDHJ; };
    ::System::Boolean KGFBNBLEDHJ(::OONGDLIDJJJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CABPNOGEABI_KGFBNBLEDHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OONGDLIDJJJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CABPNOGEABI_KGFBNBLEDHJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CABPNOGEABI) == 0x20, "CABPNOGEABI size mismatch");
static_assert(offsetof(CABPNOGEABI, IGHAHBNLIJA) == 0x18, "CABPNOGEABI.IGHAHBNLIJA offset mismatch");
UNITYSDK_DIAG_POP
