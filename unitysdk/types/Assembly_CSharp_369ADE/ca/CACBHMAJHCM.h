#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CACBHMAJHCM_CTOR_OFFSET UNITYSDK_OFFSET(0xD51F5B0)
#define CACBHMAJHCM_DEDGFBDIDFD_OFFSET UNITYSDK_OFFSET(0xD51F730)
#define CACBHMAJHCM_GDDKOCBILEK_OFFSET UNITYSDK_OFFSET(0xD51F900)
#define CACBHMAJHCM_OBOJEIPJBBJ_OFFSET UNITYSDK_OFFSET(0xD51F780)
#define CACBHMAJHCM_IEAJLOOMBIM_OFFSET UNITYSDK_OFFSET(0xD51F950)
#define CACBHMAJHCM_LJKGGBEJLNF_OFFSET UNITYSDK_OFFSET(0xD51FA40)

namespace offsets {
struct CACBHMAJHCM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88149u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HBNDEFMLJKM = 0x10u;
    static constexpr ::std::size_t kField_MECENCBELPB = 0x18u;
    static constexpr ::std::size_t kField_OOBELGDLFNK = 0x20u;
    static constexpr ::std::size_t kField_MPFFGNPIDOA = 0x28u;
    static constexpr ::std::size_t kField_BKKLDDENBLI = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD51F5B0u;
    static constexpr ::std::uintptr_t kRva_DEDGFBDIDFD = 0xD51F730u;
    static constexpr int kSlot_DEDGFBDIDFD = 4;
    static constexpr ::std::uintptr_t kRva_GDDKOCBILEK = 0xD51F900u;
    static constexpr int kSlot_GDDKOCBILEK = 5;
    static constexpr ::std::uintptr_t kRva_OBOJEIPJBBJ = 0xD51F780u;
    static constexpr ::std::uintptr_t kRva_IEAJLOOMBIM = 0xD51F950u;
    static constexpr ::std::uintptr_t kRva_LJKGGBEJLNF = 0xD51FA40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CACBHMAJHCM_TypeDefinitionIndex = 88149u;
#pragma pack(push, 1)
class CACBHMAJHCM : public ::Il2CppObject {
public:
    using u_u_c = ::CACBHMAJHCM__u_u_c;
    ::ADGMCJELBGJ* HBNDEFMLJKM; // 0x10
    ::MPOGFOECKJL* MECENCBELPB; // 0x18
    ::ABEMIPAABAN* OOBELGDLFNK; // 0x20
    ::BICOIIAPJKC* MPFFGNPIDOA; // 0x28
    ::KOEGEMBOPCN* BKKLDDENBLI; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MPOGFOECKJL*, ::ADGMCJELBGJ*, ::ABEMIPAABAN*, ::BICOIIAPJKC*, ::KOEGEMBOPCN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD51F5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MPOGFOECKJL* a1, ::ADGMCJELBGJ* a2, ::ABEMIPAABAN* a3, ::BICOIIAPJKC* a4, ::KOEGEMBOPCN* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CACBHMAJHCM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MPOGFOECKJL*, ::ADGMCJELBGJ*, ::ABEMIPAABAN*, ::BICOIIAPJKC*, ::KOEGEMBOPCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CACBHMAJHCM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_DEDGFBDIDFD = ::DPJAMOFEKIB* (*)(void*, const ::MethodInfo*);
    struct Hook_DEDGFBDIDFD { static constexpr ::std::uintptr_t rva = 0xD51F730u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DEDGFBDIDFD"; using Fn = Fn_DEDGFBDIDFD; };
    ::DPJAMOFEKIB* DEDGFBDIDFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CACBHMAJHCM_DEDGFBDIDFD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DPJAMOFEKIB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CACBHMAJHCM_DEDGFBDIDFD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::DPJAMOFEKIB* CallVirtual_DEDGFBDIDFD() {
        return ::unitysdk::invoke_virtual<::DPJAMOFEKIB*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GDDKOCBILEK = ::DPJAMOFEKIB* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GDDKOCBILEK { static constexpr ::std::uintptr_t rva = 0xD51F900u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GDDKOCBILEK"; using Fn = Fn_GDDKOCBILEK; };
    ::DPJAMOFEKIB* GDDKOCBILEK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CACBHMAJHCM_GDDKOCBILEK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DPJAMOFEKIB* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CACBHMAJHCM_GDDKOCBILEK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::DPJAMOFEKIB* CallVirtual_GDDKOCBILEK(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::DPJAMOFEKIB*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_OBOJEIPJBBJ = ::DPJAMOFEKIB* (*)(void*, ::RPG::Client::ActivityBangboo::BangbooPostBrowseMode, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OBOJEIPJBBJ { static constexpr ::std::uintptr_t rva = 0xD51F780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBOJEIPJBBJ"; using Fn = Fn_OBOJEIPJBBJ; };
    ::DPJAMOFEKIB* OBOJEIPJBBJ(::RPG::Client::ActivityBangboo::BangbooPostBrowseMode a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CACBHMAJHCM_OBOJEIPJBBJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DPJAMOFEKIB* (*)(void*, ::RPG::Client::ActivityBangboo::BangbooPostBrowseMode, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CACBHMAJHCM_OBOJEIPJBBJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IEAJLOOMBIM = ::KPLKBOJIIGP* (*)(void*, ::RPG::Client::ActivityBangboo::BangbooPostBrowseMode, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IEAJLOOMBIM { static constexpr ::std::uintptr_t rva = 0xD51F950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEAJLOOMBIM"; using Fn = Fn_IEAJLOOMBIM; };
    ::KPLKBOJIIGP* IEAJLOOMBIM(::RPG::Client::ActivityBangboo::BangbooPostBrowseMode a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CACBHMAJHCM_IEAJLOOMBIM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KPLKBOJIIGP* (*)(void*, ::RPG::Client::ActivityBangboo::BangbooPostBrowseMode, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CACBHMAJHCM_IEAJLOOMBIM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LJKGGBEJLNF = ::Il2CppList<::KPLKBOJIIGP*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LJKGGBEJLNF { static constexpr ::std::uintptr_t rva = 0xD51FA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJKGGBEJLNF"; using Fn = Fn_LJKGGBEJLNF; };
    ::Il2CppList<::KPLKBOJIIGP*>* LJKGGBEJLNF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CACBHMAJHCM_LJKGGBEJLNF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::KPLKBOJIIGP*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CACBHMAJHCM_LJKGGBEJLNF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CACBHMAJHCM) == 0x38, "CACBHMAJHCM size mismatch");
static_assert(offsetof(CACBHMAJHCM, HBNDEFMLJKM) == 0x10, "CACBHMAJHCM.HBNDEFMLJKM offset mismatch");
static_assert(offsetof(CACBHMAJHCM, MECENCBELPB) == 0x18, "CACBHMAJHCM.MECENCBELPB offset mismatch");
static_assert(offsetof(CACBHMAJHCM, OOBELGDLFNK) == 0x20, "CACBHMAJHCM.OOBELGDLFNK offset mismatch");
static_assert(offsetof(CACBHMAJHCM, MPFFGNPIDOA) == 0x28, "CACBHMAJHCM.MPFFGNPIDOA offset mismatch");
static_assert(offsetof(CACBHMAJHCM, BKKLDDENBLI) == 0x30, "CACBHMAJHCM.BKKLDDENBLI offset mismatch");
UNITYSDK_DIAG_POP
