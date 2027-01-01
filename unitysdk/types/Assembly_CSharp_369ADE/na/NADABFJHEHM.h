#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NADABFJHEHM_CTOR_OFFSET UNITYSDK_OFFSET(0xCAB7C20)
#define NADABFJHEHM_MNFDJHCGKNE_OFFSET UNITYSDK_OFFSET(0xCAB7C30)
#define NADABFJHEHM_KHCMGMOCHKN_OFFSET UNITYSDK_OFFSET(0xCAB7CB0)

namespace offsets {
struct NADABFJHEHM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64981u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HDCJMGPBJOJ = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAB7C20u;
    static constexpr ::std::uintptr_t kRva_MNFDJHCGKNE = 0xCAB7C30u;
    static constexpr int kSlot_MNFDJHCGKNE = 6;
    static constexpr ::std::uintptr_t kRva_KHCMGMOCHKN = 0xCAB7CB0u;
    static constexpr int kSlot_KHCMGMOCHKN = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NADABFJHEHM_TypeDefinitionIndex = 64981u;
#pragma pack(push, 1)
class NADABFJHEHM : public ::Il2CppObject {
public:
    ::RPG::Client::AnniversaryCollectionPanelData* HDCJMGPBJOJ; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::AnniversaryCollectionPanelData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAB7C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::AnniversaryCollectionPanelData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NADABFJHEHM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AnniversaryCollectionPanelData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NADABFJHEHM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MNFDJHCGKNE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MNFDJHCGKNE { static constexpr ::std::uintptr_t rva = 0xCAB7C30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MNFDJHCGKNE"; using Fn = Fn_MNFDJHCGKNE; };
    ::System::Boolean MNFDJHCGKNE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NADABFJHEHM_MNFDJHCGKNE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NADABFJHEHM_MNFDJHCGKNE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MNFDJHCGKNE() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KHCMGMOCHKN = ::System::Void (*)(void*, ::RPG::Client::AnniversaryCollectionPanelData*, const ::MethodInfo*);
    struct Hook_KHCMGMOCHKN { static constexpr ::std::uintptr_t rva = 0xCAB7CB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KHCMGMOCHKN"; using Fn = Fn_KHCMGMOCHKN; };
    ::System::Void KHCMGMOCHKN(::RPG::Client::AnniversaryCollectionPanelData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NADABFJHEHM_KHCMGMOCHKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AnniversaryCollectionPanelData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NADABFJHEHM_KHCMGMOCHKN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KHCMGMOCHKN(::RPG::Client::AnniversaryCollectionPanelData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NADABFJHEHM) == 0x18, "NADABFJHEHM size mismatch");
static_assert(offsetof(NADABFJHEHM, HDCJMGPBJOJ) == 0x10, "NADABFJHEHM.HDCJMGPBJOJ offset mismatch");
UNITYSDK_DIAG_POP
