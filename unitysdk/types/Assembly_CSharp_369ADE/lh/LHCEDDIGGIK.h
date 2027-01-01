#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hg/HGMMFJHJECA.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateContentParamType.h"

#define LHCEDDIGGIK_CTOR_OFFSET UNITYSDK_OFFSET(0xC69D670)
#define LHCEDDIGGIK_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0xC69D680)
#define LHCEDDIGGIK_NCGEIJFFHFH_OFFSET UNITYSDK_OFFSET(0xC69D6E0)
#define LHCEDDIGGIK_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC69D730)

namespace offsets {
struct LHCEDDIGGIK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66774u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_COKDGBEABHP = 0x10u;
    static constexpr ::std::size_t kField_KECDAFAFJFA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC69D670u;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB = 0xC69D680u;
    static constexpr int kSlot_KFGJEKJHIMB = 6;
    static constexpr ::std::uintptr_t kRva_NCGEIJFFHFH = 0xC69D6E0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xC69D730u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LHCEDDIGGIK_TypeDefinitionIndex = 66774u;
#pragma pack(push, 1)
class LHCEDDIGGIK : public ::HGMMFJHJECA {
public:
    ::DJMFLECOALG* COKDGBEABHP; // 0x10
    ::RPG::GameCore::FateContentParamType KECDAFAFJFA; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::FateContentParamType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC69D670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::FateContentParamType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHCEDDIGGIK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FateContentParamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHCEDDIGGIK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KFGJEKJHIMB = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB { static constexpr ::std::uintptr_t rva = 0xC69D680u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB; };
    ::System::Double KFGJEKJHIMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHCEDDIGGIK_KFGJEKJHIMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHCEDDIGGIK_KFGJEKJHIMB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Double CallVirtual_KFGJEKJHIMB() {
        return ::unitysdk::invoke_virtual<::System::Double>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_NCGEIJFFHFH = ::System::Void (*)(void*, ::DJMFLECOALG*, const ::MethodInfo*);
    struct Hook_NCGEIJFFHFH { static constexpr ::std::uintptr_t rva = 0xC69D6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCGEIJFFHFH"; using Fn = Fn_NCGEIJFFHFH; };
    ::System::Void NCGEIJFFHFH(::DJMFLECOALG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHCEDDIGGIK_NCGEIJFFHFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DJMFLECOALG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHCEDDIGGIK_NCGEIJFFHFH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xC69D730u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHCEDDIGGIK_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHCEDDIGGIK_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LHCEDDIGGIK) == 0x20, "LHCEDDIGGIK size mismatch");
static_assert(offsetof(LHCEDDIGGIK, COKDGBEABHP) == 0x10, "LHCEDDIGGIK.COKDGBEABHP offset mismatch");
static_assert(offsetof(LHCEDDIGGIK, KECDAFAFJFA) == 0x18, "LHCEDDIGGIK.KECDAFAFJFA offset mismatch");
UNITYSDK_DIAG_POP
